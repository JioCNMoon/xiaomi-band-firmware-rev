// FUN_0c260802 @ 0xc260802  (thumb)

undefined4
FUN_0c260802(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r4;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  
  *param_4 = param_1;
  param_4[1] = param_2;
  func_0x0c4c8980(unaff_r7 + 0x28,0,param_3,param_4 + 2);
  FUN_0c23f74c();
  *(undefined1 *)(unaff_r9 + 0xdb0) = 0x1b;
  *unaff_r8 = (byte)(((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f) >> 0x1f);
  return 0x61;
}


