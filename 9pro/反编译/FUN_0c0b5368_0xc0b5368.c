// FUN_0c0b5368 @ 0xc0b5368  (thumb)

int FUN_0c0b5368(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short *psStack_30;
  
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = *(int *)(param_2 + 4) + param_3 * 0x10;
  iVar4 = *(int *)(iVar8 + 4);
  psStack_30 = (short *)(*(int *)(iVar8 + 0xc) + iVar4 * param_4 * 2);
  do {
    if (iVar4 == iVar9) {
      return iVar7 + 0x8000 >> 0x10;
    }
    uVar1 = 0x10000;
    piVar6 = *(int **)(*(int *)(param_2 + 0x10) + *(int *)(*(int *)(iVar8 + 8) + iVar9 * 4) * 4);
    for (uVar10 = 0; uVar10 < *(ushort *)(param_2 + 8); uVar10 = uVar10 + 1) {
      iVar11 = *piVar6;
      iVar2 = piVar6[1];
      if ((((iVar11 <= iVar2) && (iVar3 = piVar6[2], iVar2 <= iVar3)) &&
          ((-1 < iVar11 || (iVar3 < 1)))) &&
         ((iVar2 != 0 &&
          (iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x2e0) + 8) + uVar10 * 4), iVar2 != iVar5)))
         ) {
        if ((iVar5 <= iVar11) || (iVar3 <= iVar5)) {
          uVar1 = 0;
          break;
        }
        if (iVar5 < iVar2) {
          iVar2 = iVar2 - iVar11;
          iVar5 = iVar5 - iVar11;
        }
        else {
          iVar2 = iVar3 - iVar2;
          iVar5 = iVar3 - iVar5;
        }
        uVar1 = FUN_0c0b52e8(uVar1,iVar5,iVar2);
      }
      piVar6 = piVar6 + 3;
    }
    iVar9 = iVar9 + 1;
    iVar2 = FUN_0c0b50c8(uVar1,(int)*psStack_30 << 0x10);
    iVar7 = iVar7 + iVar2;
    psStack_30 = psStack_30 + 1;
  } while( true );
}


