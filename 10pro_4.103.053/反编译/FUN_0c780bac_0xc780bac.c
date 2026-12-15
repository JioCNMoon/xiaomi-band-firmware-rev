// FUN_0c780bac @ 0xc780bac  (thumb)

undefined4 FUN_0c780bac(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if ((param_1 == 0) || (0xa3 < param_2 + param_3)) {
    return 0;
  }
  if (param_3 != 0) {
    iVar8 = 0;
    param_3 = param_3 * 5;
    do {
      if (param_2 < 0xa3) {
LAB_0c780bf0:
        do {
          iVar3 = param_2 * 0x14 + 0x2010e8a8;
          uVar5 = param_2;
          do {
            piVar1 = (int *)(iVar3 + 8);
            iVar3 = iVar3 + 0x14;
            if (*piVar1 == *(int *)(param_1 + 8 + iVar8 * 4)) {
              puVar7 = (undefined4 *)(param_1 + iVar8 * 4);
              iVar3 = uVar5 * 0x14;
              uVar2 = puVar7[1];
              uVar4 = puVar7[2];
              uVar6 = puVar7[3];
              *(undefined4 *)(iVar3 + 0x2010e8a8) = *puVar7;
              *(undefined4 *)(iVar3 + 0x2010e8ac) = uVar2;
              *(undefined4 *)(iVar3 + 0x2010e8b0) = uVar4;
              *(undefined4 *)(iVar3 + 0x2010e8b4) = uVar6;
              iVar8 = iVar8 + 5;
              *(undefined4 *)(iVar3 + 0x2010e8b8) = puVar7[4];
              if (iVar8 == param_3) {
                return 1;
              }
              goto LAB_0c780bf0;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 0xa3);
          iVar8 = iVar8 + 5;
          if (iVar8 == param_3) {
            return 1;
          }
        } while( true );
      }
      iVar8 = iVar8 + 5;
    } while (iVar8 != param_3);
  }
  return 1;
}


