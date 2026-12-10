# lumix-gh5s-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix GH5S** (`GH5S_V25.bin`, v2.52 (0x0252)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **GH5S** ("MC571" (rev 0x0252)) |
| **Firmware File** | `GH5S_V25.bin` (80.09 MB, v2.52 (0x0252)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 47 (9 plain/sparse [flg=2], 38 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/fts/zip/GH5S_V25.zip |

## Usage

```bash
node open-camera-firmware.mjs info GH5S_V25.bin
node open-camera-firmware.mjs unpack GH5S_V25.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
