// FUN_0c99da84 @ 0xc99da84  (thumb)

void FUN_0c99da84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  *(int *)(unaff_r7 + 0x10) = param_3 + param_4;
  if (-1 < param_2 << 0x1f) {
    func_0x0ca010e8();
    *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 1;
  }
  FUN_0c99d6b0();
  func_0x0ca010e8();
  iVar1 = FUN_0c99c544();
  if ((*(int *)(unaff_r4 + 0x528) != iVar1) &&
     (*(int *)(unaff_r4 + 0x528) = iVar1, (int)((uint)*(byte *)(unaff_r4 + 0x524) << 0x1d) < 0)) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c9e0aac(unaff_r7 + 0x14);
  }
  return;
}


