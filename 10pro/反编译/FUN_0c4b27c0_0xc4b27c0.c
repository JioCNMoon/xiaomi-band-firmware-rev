// FUN_0c4b27c0 @ 0xc4b27c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b27c0(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  func_0x0c4c80a0();
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r8 + 4),*(undefined4 *)(unaff_r6 + 4),0xe);
  uRam20113594 = FUN_0c99f480();
  uVar1 = FUN_0c408514();
  *(undefined4 *)(unaff_r6 + 8) = uVar1;
  FUN_0c408560(uVar1,*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r5 + 0x3c),
               *(undefined4 *)(unaff_r5 + 0x40));
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r6 + 8),*(undefined4 *)(unaff_r8 + 4),0xe);
  uVar1 = FUN_0c408c60(*(undefined4 *)(unaff_r6 + 8));
  FUN_0c99f4cc(uRam20113594,uVar1);
  isArray(*(undefined4 *)(unaff_r6 + 8),*_FUN_0c4b28c0);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7,2);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = FUN_0c408514();
  *(undefined4 *)(unaff_r6 + 0xc) = uVar1;
  FUN_0c408560(uVar1,*(undefined4 *)(unaff_r5 + 0x54),*(undefined4 *)(unaff_r5 + 0x58),
               *(undefined4 *)(unaff_r5 + 0x5c));
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8),0xe);
  uVar1 = FUN_0c408c60(*(undefined4 *)(unaff_r6 + 0xc));
  FUN_0c99f4cc(uRam20113594,uVar1);
  isArray(*(undefined4 *)(unaff_r6 + 0xc),*_FUN_0c4b28c0 ^ 1);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7,3);
  func_0x0c4c91b0(uVar1,4);
  FUN_0c9a7288();
  return;
}


