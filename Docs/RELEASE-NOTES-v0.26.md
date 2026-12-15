# TSRE GenX v0.26 - PolyVeg Baking and Route Editing

TSRE GenX is a 64-bit Windows route editor for Microsoft Train Simulator and
Open Rails routes, with Qt 6/CMake, terrain and map tools, Dynamic Track,
PolyVeg, Activity Builder and Consist Builder.

> **Version v0.26.** MinGW and MSVC Release each passed 38 automated tests. Both skipped the optional ACE corpus test. Live acceptance passed.

## Major Updates Since v0.25

### PolyVeg baking

- **Dense vegetation in Open Rails.** Bake splits dense blocks into shapes
  with at most 60,000 vertices. Plant placement and density are preserved.
  Replant and rebake affected areas, using a pre-bake backup where available.
- **Placement and recovery.** Bake preserves the calculated position and
  rotation with Stick Target enabled. After a partial save, discard keeps
  bakes for world tiles already written and rolls back the unwritten bakes.

### Route editing and recovery

- **Write TDB protection.** Position and rotation edits to registered track,
  road and interactive objects respect the database write setting. This also
  covers both signal offsets and Undo of protected transforms.
- **Crossing warning.** Z asks for confirmation before a cut that can disconnect
  a level crossing.


## Installation

The binary asset is **`tsre-scomod-v0.26.zip`** with its `.sha256` companion.
The binary package uses MinGW 13.1 and its matching Qt 6 runtime.

1. Download the binary ZIP and matching checksum from the v0.26 release.
   GitHub's automatic source archives are not the runnable Windows package.
2. Verify the ZIP against its SHA-256 companion.
3. Extract the **complete archive** to a permanent writable location.
4. Run **`AddShortcutDesktop.cmd`** from the extracted folder.
5. Launch through the generated **TSRE GenX** shortcut. Move the shortcut only
   after creating it, and keep the extracted application folder intact.
6. Keep the executable, matched runtime libraries, plugins, assets and documents
   together. Do not mix compiler runtimes or copy only a new executable into an old pack.

Back up routes before terrain conforming, water processing, route-wide saves,
Forest replacement, DYNATRAX conversion or PolyVeg baking. Test substantial work on a copy first.
Production DXT1 conversion deliberately retains no TERRTEX backup: use a separate
final upload copy and retain your editable route separately.

## Requirements and Limitations

- 64-bit Windows 10 version 1809 or later, or Windows 11. Windows 7 and Qt5/qmake
  builds are unsupported.
- Existing MSTS/Open Rails route content; SCO LIDEX derivatives for mapped PolyVeg.
- Source builds use Qt 6.11.1 with MinGW 13.1 or MSVC v143.
- Wire discovery is bounded to 512 supports and 256 tiles per run, with an
  8,192-span registry. It cannot infer the intended path among nearby parallel lines.
- glTF preview is a bounded base-colour/rest-pose preview, not full simulator
  PBR, animation or intersecting-transparency parity.
- Pack for Distro permanently deletes selected files without backups/Undo;
  its title does not mean ZIP creation. Copy To adds catalog resources, not world
  placements. External editors do not honor the internal operation locks. Abrupt
  process failure can leave unreferenced resources or safe partial terrain updates.

## Source and Documentation

The **v0.26** tag identifies the source for the matching release package. `tsre-scomod-wip` remains the maintained public source branch.
`TEST-MATRIX-v0.26.md` records build hashes, tests and manual coverage. Verify the
binary ZIP with its matching SHA-256 companion before extraction.

The package includes Pack for Distro and Static Object Copy To guides, plus
terrain, TERRTEX, seasonal painting, PolyVeg, Water Tools,
Dynamic Track, Grade Helper, Path Editor/Full Map and SNAP Pole/Wire guides.
`scoWorkList.txt` contains the same grouped feature summary without release history.
The optional SCOsnapPole model example remains a separate route-content download.

## Acknowledgments

Piotr Gadecki (GokuMK) created TSRE5 and its core route, terrain, texture,
activity, consist, file and rendering systems. His later TSRE5vc work provided
independent Qt 6 and compressed-texture references.

Eric Olesen (eric-from-trainsim) sustained the TSRE 8.006 line that directly
precedes GenX and provided its principal compatibility and source/API reference.

Peter Gronbaek Andersen produced an independent Qt 6/CMake port whose build,
dependency, deployment and DDS work supplied important reviewed references.

Wayne Campbell and Pete Willard are thanked for their MSTS/ORST exporter code,
which was used as a reference.

## License

TSRE GenX is distributed under the GNU General Public License version 3 or later.
Third-party components retain their own licenses; see `LICENSE.md` and
`THIRD-PARTY-NOTICES.txt`.
