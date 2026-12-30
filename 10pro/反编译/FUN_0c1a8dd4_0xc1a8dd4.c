// FUN_0c1a8dd4 @ 0xc1a8dd4  (thumb)

undefined4 FUN_0c1a8dd4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c1970e8();
  if (iVar1 == 0) {
    uVar2 = 0;
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
  }
  else {
    *(int *)(unaff_r7 + 0x14) = iVar1;
    FUN_0c1a39a0();
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  }
  return uVar2;
}


