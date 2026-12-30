// FUN_0c1a570c @ 0xc1a570c  (thumb)

int FUN_0c1a570c(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  iVar1 = FUN_0c194908(unaff_r7 + 4);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0c194888(unaff_r7 + 4,*(int *)(unaff_r5 + 0x40) + 0x260), iVar1 == 0)) &&
     (iVar1 = FUN_0c194ad8(unaff_r7 + 4,unaff_r7 + 0x10), iVar1 == 0)) {
    (**(code **)(*(int *)(unaff_r5 + 0x40) + 0x1c))(unaff_r9 + 0x38,0x30);
    FUN_0c1996f0(unaff_r7 + 0x10,0x20);
  }
  FUN_0c194808(unaff_r7 + 4);
  return iVar1;
}


