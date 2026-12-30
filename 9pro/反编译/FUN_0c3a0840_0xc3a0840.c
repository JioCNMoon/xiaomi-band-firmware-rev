// FUN_0c3a0840 @ 0xc3a0840  (thumb)

undefined4 FUN_0c3a0840(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  
  uVar1 = FUN_0c3a0778(*(undefined4 *)(unaff_r4 + 0x14));
  *unaff_r8 = uVar1;
  uVar2 = *unaff_r6;
  FUN_0c0783be();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  return 1;
}


