# TSRE GenX v0.25 Test Matrix

Opened 1 December 2026 from the published v0.24 release. This matrix records
fresh v0.25 verification.

| Check | Status |
| --- | --- |
| Version identity across CMake, vcpkg, application and Windows resources | PASS, static check |
| First operator MSVC Release configure, clean build and working-pack promotion | PASS, build and promoted executable hashes match |
| Working-pack version smoke test | PASS, TSRE GenX v0.25 |
| Desktop shortcut target and working directory | PASS, verified v0.25 working pack |

MSVC Release build and working-pack executable SHA-256

`44CDFE91BD064C34BB3707FCEA8DF8764ADF03622BA3382A8480E9D691AC5831`

This opening check covered the application build, version smoke test, and
shortcut. The full Release test suites have not run for v0.25.

## Turntable activation

| Check | Status |
| --- | --- |
| MSVC Release configure, application build and turntable probe build | Pending operator build |
| Turntable configuration probe | PASS, rebuilt MSVC Release probe. Cases cover radial geometry at different diameters, fractional angles, an explicit rotation limit, and preservation of an existing entry. |
| 42 m table | Pending. On a saved route copy, open Activate Turntable, check the diameter and pivot, activate, then rotate and align the bridge in Open Rails. |
| Operational 27 m table | Pending. Use the animated Open Rails example, check diameter 27 m and Z offset 13.4 m independently, then activate and check bridge operation in Open Rails. |
| Partial rotation and custom setup | Pending. Configure a table with an authored limit and another whose model needs manual values. Confirm the selected animation, offsets, diameter and explicit MaxAngle in the output and verify movement in Open Rails. Cancel and confirm no file changes. |
| Existing entries and transfers | Pending. Reactivate a configured turntable and confirm the entry stays byte-for-byte intact. Confirm the existing Activate Transfer path still works on a saved route copy. |

## Jump completion sound

| Check | Status |
| --- | --- |
| MSVC Release configure and editor rebuild | Pending operator build |
| Jump to an uncached destination | Pending. Jump far enough to show the progress overlay. Let it run for more than one second. Verify the completion chirp plays once, after the overlay closes and the destination view first appears. |
| Jump without the overlay | Pending. Jump within the same tile and to a prepared location. Verify one chirp after the destination view appears. Repeat from the Control Panel using tile coordinates, latitude and longitude, and a marker. |
| Interrupted jumps and sound settings | Pending. Try a second jump during loading and verify it does not queue an extra chirp. Verify route startup does not play a jump chirp and that disabling editor sounds still silences it. |

## F7 database mode control

| Check | Status |
| --- | --- |
| Route-section policy, TrackDB format and route-save transaction probes | PASS, 3/3 through MSVC Release CTest. These probes do not exercise the F7 control. |
| MSVC Release configure and editor rebuild | Pending operator build |
| F7 cycle and Ctrl+Q | Pending. On a writable local route, click through neutral AutoTDB ON, amber AutoTDB OFF, red WriteTDB OFF, and back to neutral. Check that Ctrl+Q toggles only automatic additions while writing is enabled. |
| MSVC application compile retry | Pending. The prior attempt reported C2248. F7 and route save now share a public Boolean query that delegates to the protected pending-data check. |
| Pending database changes | Pending. With AutoTDB off, make an explicit database edit. Verify F7 blocks WriteTDB OFF until the pending TrackDB, RoadDB or track-section changes are saved. Confirm a scenery-only save works while writes are off. |
| Track-section conflict inspection | Pending. Open a route with a track-section conflict for inspection and verify F7 cannot re-enable database writing. |

## Write TDB edit protection

| Check | Status |
| --- | --- |
| MSVC Release probes | PASS, 4/4 through CTest before and after the operator build. Route-save transaction, route-section policy, TrackDB format and Control Panel attention. The existing binaries do not exercise the new editor guards. |
| MSVC Release editor compile | PASS. Operator reported completion. Verified rebuilt Route, RouteEditorGLWidget and TDB object files and linked TSRE5.exe. The captured configure log ends during dependency detection, so configure success is not independently confirmed from that log. |
| Writes off, commands and pending state | Operator confirmed attempts to grab or affect track and road database objects are blocked. Remaining cases on a disposable route copy. Try Z on connected and unconnected track, placement of an interactive, deletion of connected track, a mixed scenery/track group delete, platform properties, Flex, item repair and a database-backed undo. Confirm the blocked edits leave world objects and pending database state unchanged. |
| Writes off, save and reload | Pending. Hash the .tdb, .rdb, .tit, .rit and route tsection.dat before opening the route copy, recording any missing files. After the blocked commands, save a scenery change and reload. Confirm the scenery persists and all five hashes or file absences match. |
| Manual Z with AutoTDB off | Pending. Enable Write TDB and turn AutoTDB off. Place track, confirm it stays unregistered, press Z to register it, then save and reload. Verify the registration persists. Press Z to remove the registration and confirm undo restores it. |
| Startup rebuild with writes off | Pending on a disposable route copy. With the unsafe rebuild option set and Write TDB off, verify opening the route leaves the original database files intact. |
| Write protection buzzer | Pending on the rebuilt editor. With Write TDB off and editor sounds on, try Z on track and road, delete connected road or a road interactive, and change a platform property. Confirm the error buzzer plays and no database changes are queued. Repeat with editor sounds off. Confirm ordinary dialogs still play their usual sound when sounds are enabled. |
| Audio change build | PASS. Operator MSVC Release configure, compile and test-pack promotion completed. Build and pack SHA-256 match. Final dual-lane release verification is pending. |

## Final Release verification

| Lane | Result | Executable SHA-256 |
| --- | --- | --- |
| MinGW Release | Configure and build passed. 39 CTest passes, one optional ACE corpus skip. | `78A29351DE453E0E773119C76B177564CA63B5A1171ABDD76D966BC7F64EBD86` |
| MSVC Release | Configure and build passed. 39 CTest passes, one optional ACE corpus skip. | `75B48B27EC9FDC366C6919D56B556970DBA256EFAC177F3D1A69B3EF9D2586BB` |

Operator acceptance on 4 December 2026 confirmed the remaining release
checks passed, including the scenery save and reload comparison, manual Z
persistence, and Open Rails turntable validation. The entries above
retain the original test procedures and earlier checkpoints.
