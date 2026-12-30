// FUN_0c47adfc @ 0xc47adfc  (thumb)

void FUN_0c47adfc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = iRam201113d8;
  if ((0x14 < iRam201113d8) || (iVar6 = iRam201113d8 + -1, iVar6 < 0)) {
    return;
  }
  if (iRam201113d8 <= iVar6) goto LAB_0c47aed2;
  do {
    iVar2 = *(int *)(iRam20111450 + -0xc);
    iVar3 = iVar6;
    iVar5 = iRam20111450;
    if ((iRam20111450 != 0x2011144c) && (iVar8 = *(int *)(iRam20111450 + 4), iVar2 <= iVar6)) {
      do {
        iVar5 = iVar8;
        iVar3 = iVar2;
        if (iVar5 == 0x2011144c) break;
        iVar2 = *(int *)(iVar5 + -0xc) + iVar3;
        iVar8 = *(int *)(iVar5 + 4);
      } while (iVar2 <= iVar6);
      if (iVar6 < iVar3) goto LAB_0c47aed2;
      iVar2 = *(int *)(iVar5 + -0xc);
      iVar3 = iVar6 - iVar3;
    }
    iVar8 = *(int *)(iVar5 + -4);
    puVar7 = (undefined4 *)(iVar8 + -0x3c);
    if (iVar5 + -8 == iVar8) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar3;
      if (iVar3 != 0) {
        iVar9 = 0;
        iVar8 = *(int *)(iVar8 + 4);
        do {
          puVar7 = (undefined4 *)(iVar8 + -0x3c);
          iVar9 = iVar9 + 1;
          iVar4 = iVar9;
          if (iVar5 + -8 == iVar8) break;
          iVar4 = iVar3;
          iVar8 = *(int *)(iVar8 + 4);
        } while (iVar9 != iVar3);
      }
    }
    if (iVar4 == iVar2) goto LAB_0c47aed2;
    FUN_0c130d20(6,0x2cba3c08,0x2cba2854,0x2cd22c5c,puVar7[1],*puVar7,iVar6);
    FUN_0c479828(puVar7);
    while( true ) {
      iVar6 = iVar6 + -1;
      if (iVar1 <= iVar6) {
        return;
      }
      if (iVar6 == -1) {
        return;
      }
      if (iVar6 < iRam201113d8) break;
LAB_0c47aed2:
      FUN_0c130d20(6,0x2cba3c30,0x2cba2854,0x2cd22c5c,iVar6);
    }
  } while( true );
}


