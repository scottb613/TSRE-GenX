# TSRE GenX v0.24 - Route Editing and Recovery Fixes

TSRE GenX is a 64-bit Windows route editor for Microsoft Train Simulator and
Open Rails routes, with Qt 6/CMake, terrain and map tools, Dynamic Track,
PolyVeg, Activity Builder and Consist Builder.

> **Version v0.24.** Both supported Windows Release builds passed all 39 automated tests.

## Major Updates Since v0.23

### Route editing and recovery

- **WriteTDB.** Selecting track for painting or Auto Place respects WriteTDB
  being off. Ctrl+Q and the Control Panel use the same AutoTDB toggle.
- **Track grades.** Track Properties and Grade Helper accept and display
  percentage grades to 0.001%, including the Grade Helper step.
- **42 m turntables.** Detection checks authored angles against the radial
  geometry, including unevenly spaced and fractional angles. Reactivating
  an existing table keeps its configured rotation limit.
- **Route-save recovery.** Recovery validates the manifest and required backups
  before restoring files. If recovery data is missing or invalid, GenX stops
  and reports where it retained the backups.

### Maps and consists

- **Google satellite imagery.** Leave the URL blank to use the built-in URL.
  GenX sends the separately entered API key as a single query parameter.
- **Missing consist stock.** Selecting an orange placeholder shows the original
  file and folder names in copyable fields while keeping the chosen replacement.

## Installation

The binary asset is **`tsre-scomod-v0.24.zip`** with its `.sha256` companion.
The binary package uses the MSVC v143 build and its matching runtime.

1. Download the binary ZIP and matching checksum from the v0.24 release.
   GitHub's automatic source archives are not the runnable Windows package.
2. Verify the ZIP against its SHA-256 companion.
3. Extract the **complete archive** to a permanent writable location.
4. Run **`AddShortcutDesktop.cmd`** from the extracted folder.
5. Launch through the generated **TSRE GenX** shortcut. Move the shortcut only
   after creating it, and keep the extracted application folder intact.
6. If the Microsoft Visual C++ runtime is unavailable, run the included
   `vc_redist.x64.exe` installer before starting the editor.
7. Keep the executable, matched runtime libraries, plugins, assets and documents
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

The **v0.24** tag identifies the source for the matching release package. `tsre-scomod-wip` remains the maintained public source branch.
`TEST-MATRIX-v0.24.md` records build hashes, tests and manual coverage. Verify the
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
