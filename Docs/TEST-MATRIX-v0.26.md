# TSRE GenX v0.26 Test Matrix

Opened 4 December 2026 from the published v0.25 release. This matrix records
fresh v0.26 verification.

| Check | Status |
| --- | --- |
| Version identity across CMake, vcpkg, application and Windows resources | PASS, static check |
| First operator MSVC Release configure, build and working-pack promotion | PASS, operator log |
| Working-pack version and executable SHA-256 | PASS, product version 0.26.0.0 and build/pack hashes match |
| Desktop shortcut target and working directory | PASS, retargeted and verified |

## Registered track, road and interactive transforms

| Check | Status |
| --- | --- |
| Focused probes | PASS, all six on existing MinGW binaries. Route-section policy, Control Panel attention, pickup alignment, terrain-track math, TrackDB format and route-save transaction. The probe executables were absent in the existing MSVC editor-only build. |
| MSVC Release configure and compile | PASS in the final clean Release verification. |
| Write TDB off, direct transforms | PASS, operator live acceptance on 15 December 2026. |
| Undo of a protected pose | PASS, operator live acceptance on 15 December 2026. |
| Allowed transforms | PASS, operator live acceptance on 15 December 2026. |

## Crossing links after vector cuts

| Check | Status |
| --- | --- |
| Cut outside the crossing links | PASS on a disposable route copy in the existing v0.26 editor. After save and reload, the crossing drew and could be selected. Both links remained attached and the road link distance was rebased. |
| Cut through a crossing link | Reproduced link loss on the copy. After save, the road link was an EmptyItem and no vector referred to it. The track link and world object remained. The model was still visible immediately after saving. |

## Crossing warning before a Z cut

| Check | Status |
| --- | --- |
| Static and existing regression probes | PASS. Confirmed the warning precedes the undo snapshot and compared the crossing-link station to both previously tested cut intervals. Three existing MinGW probes passed. MSVC probe executables were absent. |
| MSVC Release configure and compile | PASS in the final clean Release verification. |
| Cut with a crossing link | PASS, operator live acceptance on 15 December 2026. |
| Cut away from the crossing and add with Z | PASS, operator live acceptance on 15 December 2026. |

## Dense PolyVeg bakes

| Check | Status |
| --- | --- |
| Baseline | Four existing MinGW Release probes passed before rebuilding. These binaries predate the change. |
| Recovery script dry run | Passed with UTF-16LE world data. The base name, -p2 and -p10 matched three references and six assets. Invalid suffixes -p1, -p03 and -pZ were ignored. |
| Rebuilt MinGW Release probes, 15 December 2026 | PASS 4/4 through CTest. Patch baker, replacement, manifest and save cleanup passed. The mixed DDS case produced 60,000, 60,000 and 8 vertices, reset material indices and rejected oversized output. Configure log not reviewed. |
| Required editor and Open Rails acceptance | PASS, operator live acceptance on 15 December 2026. |
| Required cleanup and rollback | PASS, operator live acceptance on 15 December 2026. |

15 December 2026 — MinGW Release focused CTest passed 13/13. Six forest probes and seven track, editor and route-save probes passed. The working pack still contains the 5 December MSVC editor. Live checks and both clean release suites remain pending.

## Pre-release cleanup

| Check | Status |
| --- | --- |
| Existing MinGW Release probes | PASS 13/13 on the pre-cleanup build. |
| Operator MinGW build and TST | PASS. Configure, editor build and promotion succeeded. Build and pack SHA-256 match. |
| Rebuilt manifest probe | PASS on 15 December 2026. The MinGW CTest run confirmed that discard retains the published shape and descriptor and restores the unwritten tile and its manifest entry. |
| Bake with Stick Target on | PASS, operator live acceptance on 15 December 2026. |
| Bake placement failure | PASS, operator live acceptance on 15 December 2026. |
| Partial route save | PASS, operator live acceptance on 15 December 2026. |
| Crossing and signal controls | PASS, operator live acceptance on 15 December 2026. |

## Final release verification

| Lane | Result | Executable SHA-256 |
| --- | --- | --- |
| MinGW Release | Clean configure and build passed. 38 tests passed with one optional ACE corpus skip. | 2782DB4F32D3D723FF72F6BF26ACB791F707C82736A9609C86652F728A2E0E0E |
| MSVC Release | Clean configure and build passed. 38 tests passed with one optional ACE corpus skip. | 85475114FC92172247388DF13A5A10D7C09E93F49C73A3424A4A53A16F5D4B6F |

The operator reported the live release checks passed on 15 December 2026.