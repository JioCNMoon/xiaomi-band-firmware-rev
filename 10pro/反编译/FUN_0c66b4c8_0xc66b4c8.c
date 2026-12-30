// FUN_0c66b4c8 @ 0xc66b4c8  (thumb)

void FUN_0c66b4c8(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 4 + 0x200e0a60) = param_2;
  *(undefined1 *)(param_1 + 0x200e0a7c) = 1;
  if (1 < param_1) {
    uRam200e0aa2 = (ushort)(1 << (param_1 & 0xff)) | uRam200e0aa2;
  }
  return;
}


