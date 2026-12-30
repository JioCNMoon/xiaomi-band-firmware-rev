// FUN_0c99da90 @ 0xc99da90  (thumb)

void FUN_0c99da90(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c99d6b0(param_1,unaff_r7 + 0xc);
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


