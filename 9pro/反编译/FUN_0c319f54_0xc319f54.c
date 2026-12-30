// FUN_0c319f54 @ 0xc319f54  (thumb)

void FUN_0c319f54(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  *param_1 = (char)*(undefined2 *)(unaff_r4 + 0x76);
  uVar1 = *(ushort *)(unaff_r4 + 0x72);
  param_1[3] = param_3;
  param_1[2] = (byte)(((uVar1 ^ 8) << 0x1c) >> 0x1f);
  param_1[5] = (char)((uint)unaff_r6 >> 8);
  param_1[4] = (char)unaff_r6;
  FUN_0c317004(param_1 + 6,param_2,*(undefined2 *)(unaff_r7 + 6));
  FUN_0c426e28(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r9 + 0x26),
               *(undefined2 *)(unaff_r4 + 0x74));
  if (unaff_r6 == 0) {
    FUN_0c319dc4();
  }
  else if (unaff_r6 != unaff_r5) {
    FUN_0c3191c6();
  }
  return;
}


