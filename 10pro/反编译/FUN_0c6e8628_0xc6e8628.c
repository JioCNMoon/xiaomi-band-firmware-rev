// FUN_0c6e8628 @ 0xc6e8628  (thumb)

void FUN_0c6e8628(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (iRam2013725c < 0x20) {
    return;
  }
  iVar6 = 0;
  iVar5 = 0x20136ff8;
  iVar8 = 0;
  iVar4 = iRam20136ff8 - param_1;
  iVar2 = iRam20136ffc - param_2;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar7 = 1;
  iVar3 = iRam20137000 - param_3;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar3 = iVar4 + iVar2 + iVar3;
  iVar4 = iVar3;
  do {
    iVar2 = *(int *)(iVar5 + 0xc) - param_1;
    iVar9 = *(int *)(iVar5 + 0x10) - param_2;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar10 = *(int *)(iVar5 + 0x14) - param_3;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar10 = iVar2 + iVar9 + iVar10;
    if (iVar3 < iVar10) {
      iVar3 = iVar10;
      iVar8 = iVar7;
    }
    if (iVar10 < iVar4) {
      iVar6 = iVar7;
    }
    iVar7 = iVar7 + 1;
    if (iVar10 < iVar4) {
      iVar4 = iVar10;
    }
    iVar5 = iVar5 + 0xc;
  } while (iRam2013725c != iVar7);
  if (iVar6 < iVar8) {
    FUN_0c6e85e4(iVar8);
    iVar8 = iVar6;
  }
  else {
    FUN_0c6e85e4(iVar6);
  }
  if ((iVar8 < iRam2013725c) && (iVar8 != -1)) {
    puVar1 = (undefined4 *)(iVar8 * 0xc + 0x20136ff8);
    while( true ) {
      iVar8 = iVar8 + 1;
      if (iRam2013725c == iVar8) break;
      *puVar1 = puVar1[3];
      puVar1[1] = puVar1[4];
      puVar1[2] = puVar1[5];
      puVar1 = puVar1 + 3;
    }
    iRam2013725c = iRam2013725c + -1;
  }
  return;
}


