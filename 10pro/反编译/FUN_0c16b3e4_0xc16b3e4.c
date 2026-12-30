// FUN_0c16b3e4 @ 0xc16b3e4  (thumb)

void FUN_0c16b3e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c4c83c0(0x42,0x2ccce5da,0x2ccda2c3,param_1,param_4);
  FUN_0c16da18(0,param_1);
  if (param_1 == 0) {
    if (((int)((uint)bRam200fe3bc << 0x1e) < 0) || (cRam200fe3fd != '\0')) goto LAB_0c16b428;
LAB_0c16b40c:
    FUN_0c16b0e0(param_1);
  }
  else if (-1 < (int)((uint)bRam200fe3bc << 0x1e)) goto LAB_0c16b40c;
  if (param_1 == 1) {
    FUN_0c16befa(uRam200fe3f5,uRam200fe3f0,0);
  }
LAB_0c16b428:
  *(undefined1 *)(param_1 * 0x1c + 0x200fe3c5) = 0;
  return;
}


