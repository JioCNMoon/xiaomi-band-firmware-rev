// FUN_0c1d7bbe @ 0xc1d7bbe  (thumb)

undefined4 FUN_0c1d7bbe(void)

{
  undefined4 uVar1;
  int iVar2;
  short unaff_r5;
  int unaff_r7;
  short unaff_r8;
  
  iVar2 = FUN_0c1d7a9a();
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    *(short *)(unaff_r7 + 0x18) = unaff_r8 - unaff_r5;
    uVar1 = FUN_0c474580(unaff_r7 + 0x18);
  }
  return uVar1;
}


