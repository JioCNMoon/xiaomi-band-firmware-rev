// FUN_0c22384c @ 0xc22384c  (thumb)

void FUN_0c22384c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + -0x20);
  iVar4 = param_1 + -0x20;
  iVar3 = *(int *)(iVar2 + 0x60);
  if (iVar3 != iVar4) {
    iVar1 = iVar3;
    iVar2 = *(int *)(iVar3 + 0x250);
    while( true ) {
      if (iVar4 == iVar2) {
        *(undefined4 *)(iVar1 + 0x250) = *(undefined4 *)(param_1 + 0x230);
        cardBag(iVar4);
        return;
      }
      if (iVar2 == 0) break;
      iVar3 = *(int *)(iVar2 + 0x250);
      iVar1 = iVar2;
      iVar2 = iVar3;
    }
    param_1 = FUN_0c124180(0x2cb3eb28,0xfa,0,iVar3,param_4);
  }
  iVar3 = *(int *)(param_1 + 0x230);
  *(int *)(iVar2 + 0x60) = iVar3;
  if ((iVar3 == 0) && ((*(uint *)(iVar2 + 0x5c) & 3) != 0)) {
    FUN_0c21b940(iVar2);
  }
  cardBag(iVar4);
  return;
}


