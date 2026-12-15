// FUN_0c9d782c @ 0xc9d782c  (thumb)

undefined4 FUN_0c9d782c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0cbbadf0(0x42,0x2ce173f8,0x2ce23ae8,param_1,param_4);
  *(undefined1 *)(param_1 * 0x1c + 0x2012732d) = 1;
  if (param_1 == 1) {
    FUN_0c9d83ae(uRam2012735d,uRam20127358,1);
  }
  FUN_0c9d94b0(0,param_1,*(byte *)(param_1 * 0x1c + 0x20127340) & 1);
  if (param_1 == 0) {
    if ((int)((uint)bRam20127324 << 0x1e) < 0) {
      return 0;
    }
    if (cRam20127365 != '\0') {
      return 0;
    }
  }
  else if ((int)((uint)bRam20127324 << 0x1e) < 0) {
    return 0;
  }
  FUN_0c9d74a4(param_1);
  return 0;
}


