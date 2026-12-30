// FUN_0c16b378 @ 0xc16b378  (thumb)

undefined4 FUN_0c16b378(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c4c83c0(0x42,0x2ccce5da,0x2ccda2e8,param_1,param_4);
  *(undefined1 *)(param_1 * 0x1c + 0x200fe3c5) = 1;
  if (param_1 == 1) {
    FUN_0c16befa(uRam200fe3f5,uRam200fe3f0,1);
  }
  z8I(0,param_1,*(byte *)(param_1 * 0x1c + 0x200fe3d8) & 1);
  if (param_1 == 0) {
    if ((int)((uint)bRam200fe3bc << 0x1e) < 0) {
      return 0;
    }
    if (cRam200fe3fd != '\0') {
      return 0;
    }
  }
  else if ((int)((uint)bRam200fe3bc << 0x1e) < 0) {
    return 0;
  }
  FUN_0c16aff0(param_1);
  return 0;
}


