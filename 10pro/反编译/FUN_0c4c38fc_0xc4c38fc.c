// FUN_0c4c38fc @ 0xc4c38fc  (thumb)

void FUN_0c4c38fc(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  iVar1 = FUN_0c4cd81c();
  if ((iVar1 == 0) || ((iVar1 = FUN_0c4c6c74(), iVar1 != 1 && (iVar1 = FUN_0c4c6c74(), iVar1 != 3)))
     ) {
    iVar1 = 2;
  }
  *(int *)(unaff_r7 + 0x14) = iVar1;
  FUN_0c130d20(6,0x2cbb2aac,0x2cb7aa24,0x2cd275e4);
  FUN_0c4c37e8(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c4c6c88();
  return;
}


