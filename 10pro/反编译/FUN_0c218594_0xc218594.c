// FUN_0c218594 @ 0xc218594  (thumb)

undefined4 FUN_0c218594(int *param_1,uint param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  
  pbVar11 = (byte *)0x2ccec9d0;
  uVar6 = 0xfa;
  uVar10 = 0;
  do {
    uVar8 = uVar6 >> 5;
    uVar6 = uVar6 & 0x1f;
    if (uVar8 == 7) {
      uVar8 = (uint)pbVar11[1];
      if (0x7f < uVar8) {
        if (uVar8 < 0xc0) {
          pbVar1 = pbVar11 + 2;
          pbVar11 = pbVar11 + 3;
          uVar8 = ((uint)*pbVar1 | (uVar8 - 0x80) * 0x100) + 0x87;
        }
        else {
          puVar2 = (ushort *)(pbVar11 + 2);
          pbVar11 = pbVar11 + 4;
          uVar8 = ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8) | (uVar8 - 0xc0) * 0x10000) + 0x4087
          ;
        }
        goto LAB_0c2185b8;
      }
      pbVar11 = pbVar11 + 2;
      uVar8 = uVar8 + uVar10 + 8;
      if (uVar6 != 0x1f) goto LAB_0c2185c0;
LAB_0c218646:
      if ((param_2 & 6) != 0) {
        if ((param_2 & 6) == 6) {
LAB_0c2185c8:
          iVar3 = *param_1;
          iVar5 = param_1[1];
          iVar7 = iVar3 + 1;
          iVar4 = param_1[2];
          if ((iVar5 <= iVar7) && (iVar12 = iVar3 + 2, iVar5 < iVar12)) {
            iVar3 = (iVar5 * 3) / 2;
            if (iVar3 < iVar12) {
              iVar3 = iVar12;
            }
            iVar4 = (*(code *)param_1[4])(param_1[3],iVar4,iVar3 << 2);
            if (iVar4 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar3;
            param_1[2] = iVar4;
            iVar3 = *param_1;
            iVar7 = iVar3 + 1;
          }
          *param_1 = iVar7;
          *(uint *)(iVar4 + iVar3 * 4) = uVar10;
          iVar4 = *param_1;
          *param_1 = iVar4 + 1;
          *(uint *)(param_1[2] + iVar4 * 4) = uVar8;
        }
        else {
          for (uVar10 = uVar10 - ((int)(param_2 << 0x1d) >> 0x1f); uVar10 < uVar8;
              uVar10 = uVar10 + 2) {
            iVar7 = *param_1;
            iVar5 = param_1[1];
            iVar3 = iVar7 + 1;
            iVar4 = param_1[2];
            iVar12 = iVar7 + 2;
            if ((iVar5 <= iVar3) && (iVar9 = (iVar5 * 3) / 2, iVar5 < iVar12)) {
              if (iVar9 < iVar12) {
                iVar9 = iVar12;
              }
              iVar4 = (*(code *)param_1[4])(param_1[3],iVar4,iVar9 << 2);
              if (iVar4 == 0) {
                return 0xffffffff;
              }
              iVar7 = *param_1;
              param_1[1] = iVar9;
              iVar3 = iVar7 + 1;
              param_1[2] = iVar4;
            }
            *param_1 = iVar3;
            *(uint *)(iVar4 + iVar7 * 4) = uVar10;
            iVar4 = *param_1;
            *param_1 = iVar4 + 1;
            *(uint *)(param_1[2] + iVar4 * 4) = uVar10 + 1;
          }
        }
      }
    }
    else {
      pbVar11 = pbVar11 + 1;
LAB_0c2185b8:
      uVar8 = uVar8 + uVar10 + 1;
      if (uVar6 == 0x1f) goto LAB_0c218646;
LAB_0c2185c0:
      if ((int)((param_2 >> uVar6) << 0x1f) < 0) goto LAB_0c2185c8;
    }
    uVar10 = uVar8;
    if ((byte *)0x2cced89d < pbVar11) {
      return 0;
    }
    uVar6 = (uint)*pbVar11;
  } while( true );
}


