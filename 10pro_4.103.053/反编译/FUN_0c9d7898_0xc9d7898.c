// FUN_0c9d7898 @ 0xc9d7898  (thumb)

void FUN_0c9d7898(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0cbbadf0(0x42,0x2ce173f8,0x2ce23ac3,param_1,param_4);
  FUN_0c9d9f60(0,param_1);
  if (param_1 == 0) {
    if (((int)((uint)bRam20127324 << 0x1e) < 0) || (cRam20127365 != '\0')) goto LAB_0c9d78dc;
LAB_0c9d78c0:
    FUN_0c9d7594(param_1);
  }
  else if (-1 < (int)((uint)bRam20127324 << 0x1e)) goto LAB_0c9d78c0;
  if (param_1 == 1) {
    FUN_0c9d83ae(uRam2012735d,uRam20127358,0);
  }
LAB_0c9d78dc:
  *(undefined1 *)(param_1 * 0x1c + 0x2012732d) = 0;
  return;
}


