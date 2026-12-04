// TSRE GenX. Licensed under GNU GPL v3 or later. See LICENSE.md.
#ifndef ORTSTURNTABLECONFIG_H
#define ORTSTURNTABLECONFIG_H

#include "TrackShape.h"
#include <QByteArray>
#include <QString>
#include <QVector>
#include <optional>

namespace OrtsTurntableConfig {
// Returns zero unless the straight bridge paths share a midpoint and length.
double radialBridgeDiameter(const TrackShape::SectionIdx *paths, const QVector<double> &lengths);
struct Entry {
    enum class Kind { Turntable, Transfer };
    Kind kind = Kind::Turntable;
    QString worldFile;
    unsigned int uid = 0;
    int shapeIndex = 0;
    QString animation;
    double x = 0, y = 0, z = 0, diameter = 0;
    double length = 0;
    std::optional<double> maxAngle;
};
// Existing entries are never replaced, including custom rotation limits.
bool append(const QByteArray &original, const Entry &entry, QByteArray &result,
            bool &alreadyPresent, QString &error);
bool activate(const QString &routeDirectory, const Entry &entry,
              bool &alreadyPresent, QString &error);
}
#endif
