// FUN_0c889868 @ 0xc889868  (thumb)

void FUN_0c889868(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r8;
  
  uVar1 = FUN_0c689664();
  *(uint *)(unaff_r4 + 8) = unaff_r8 | 1;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  func_0x0c4c7d80();
  uVar1 = *(undefined4 *)(unaff_r5 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r5 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  return;
}


