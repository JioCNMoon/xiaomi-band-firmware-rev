// FUN_0c70e134 @ 0xc70e134  (thumb)

undefined4 FUN_0c70e134(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar2 = FUN_0c70d48c();
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r4 + 0xc);
    if (iVar2 == 0) {
      iVar2 = 0x2cc205e4;
    }
    *(int *)(unaff_r4 + 0xc) = iVar2;
    uVar1 = 0;
  }
  else {
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) - unaff_r6;
    uVar1 = 1;
    *(undefined4 *)(unaff_r5 + 4) = *(undefined4 *)(unaff_r4 + 4);
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
  }
  return uVar1;
}


