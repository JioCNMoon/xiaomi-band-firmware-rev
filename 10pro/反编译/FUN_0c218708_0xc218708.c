// FUN_0c218708 @ 0xc218708  (thumb)

undefined4 FUN_0c218708(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  
  pbVar7 = *(byte **)(param_2 * 4 + 0x2ccea034);
  pbVar11 = pbVar7 + *(ushort *)(param_2 * 2 + 0x2cce9fd0);
  if (pbVar7 < pbVar11) {
    bVar1 = false;
    iVar5 = 0;
    do {
      while( true ) {
        pbVar10 = pbVar7 + 1;
        uVar9 = (uint)*pbVar7;
        if (0x3f < uVar9) break;
        iVar3 = iVar5 + 1 + (uint)(*pbVar7 >> 3);
        if (bVar1) {
          iVar2 = *param_1;
          iVar4 = param_1[1];
          iVar8 = iVar2 + 1;
          iVar6 = param_1[2];
          if ((iVar4 <= iVar8) && (iVar12 = iVar2 + 2, iVar4 < iVar12)) {
            iVar2 = (iVar4 * 3) / 2;
            if (iVar2 < iVar12) {
              iVar2 = iVar12;
            }
            iVar6 = (*(code *)param_1[4])(param_1[3],iVar6,iVar2 << 2);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar2;
            param_1[2] = iVar6;
            iVar2 = *param_1;
            iVar8 = iVar2 + 1;
          }
          *param_1 = iVar8;
          *(int *)(iVar6 + iVar2 * 4) = iVar5;
          iVar5 = *param_1;
          *param_1 = iVar5 + 1;
          iVar6 = (uVar9 & 7) + 1 + iVar3;
          *(int *)(param_1[2] + iVar5 * 4) = iVar3;
        }
        else {
          iVar6 = (uVar9 & 7) + 1 + iVar3;
          iVar5 = iVar3;
LAB_0c218744:
          iVar4 = *param_1;
          iVar8 = param_1[1];
          iVar2 = iVar4 + 1;
          iVar3 = param_1[2];
          if ((iVar8 <= iVar2) && (iVar12 = iVar4 + 2, iVar8 < iVar12)) {
            iVar2 = (iVar8 * 3) / 2;
            if (iVar2 < iVar12) {
              iVar2 = iVar12;
            }
            iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar2 << 2);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            iVar4 = *param_1;
            param_1[1] = iVar2;
            param_1[2] = iVar3;
            iVar2 = iVar4 + 1;
          }
          *param_1 = iVar2;
          *(int *)(iVar3 + iVar4 * 4) = iVar5;
          iVar5 = *param_1;
          bVar1 = false;
          *param_1 = iVar5 + 1;
          *(int *)(param_1[2] + iVar5 * 4) = iVar6;
        }
        pbVar7 = pbVar10;
        iVar5 = iVar6;
        if (pbVar11 <= pbVar10) {
          return 0;
        }
      }
      if (uVar9 < 0x80) {
        if (uVar9 < 0x60) {
          iVar6 = iVar5 + 1 + ((uint)pbVar7[1] | (uVar9 - 0x40) * 0x100);
          pbVar10 = pbVar7 + 2;
        }
        else {
          iVar6 = iVar5 + 1 +
                  ((*(ushort *)(pbVar7 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar7 + 1) >> 8) |
                  (uVar9 - 0x60) * 0x10000);
          pbVar10 = pbVar7 + 3;
        }
      }
      else {
        iVar6 = iVar5 + -0x7f + uVar9;
      }
      if (bVar1) goto LAB_0c218744;
      bVar1 = true;
      pbVar7 = pbVar10;
      iVar5 = iVar6;
    } while (pbVar10 < pbVar11);
  }
  return 0;
}


