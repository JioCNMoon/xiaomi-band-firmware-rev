// FUN_0c323098 @ 0xc323098  (thumb)

void FUN_0c323098(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam0000001d;
  if ((uRam0000000d & 0xf000000) != 0x3000000) {
    iVar6 = 0;
    iVar5 = *(int *)(iRam0000001d + 0xc);
    iVar3 = *(int *)*piRam200d4eac;
    do {
      iVar4 = iVar3;
      if (iVar4 == 0) goto LAB_0c323116;
      iVar6 = *(int *)(iVar4 + -4);
      iVar2 = FUN_0c31690c(iVar1,iVar4 + 4);
      iVar3 = iVar6;
    } while (iVar2 == 0);
    if ((iVar5 != 0) && (*(short *)(iVar5 + 2) != 0)) {
      FUN_0c322f88(iVar4,iVar5 + 7,*(short *)(iVar5 + 2) + 1);
    }
LAB_0c323116:
    FUN_0c070790(iVar5);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar3 = FUN_0c321418(iVar6,0xd);
    if (iVar3 != 0) {
      return;
    }
  }
  FUN_0c46a6f2(*piRam200d4eac + 0x20,0xd);
  FUN_0c070790(iVar1);
  FUN_0c070790(5);
  FUN_0c320e48(0);
  return;
}


