// FUN_0c2ff848 @ 0xc2ff848  (thumb)

undefined4 FUN_0c2ff848(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = FUN_0c2e920c();
  while( true ) {
    if (iVar1 == 0) {
      return 7;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    if (unaff_r5 == iVar2) break;
    iVar1 = FUN_0c2e922c(*(undefined4 *)(unaff_r6 + 0x20),iVar1);
  }
  if (in_r3 == 0) {
    return 7;
  }
  uVar3 = FUN_0c2fd230();
  return uVar3;
}


