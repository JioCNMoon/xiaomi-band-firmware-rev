// FUN_0c27665c @ 0xc27665c  (thumb)

undefined4 FUN_0c27665c(int *param_1,undefined4 param_2)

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
  uint uVar12;
  char *pcVar13;
  int iVar14;
  
  iVar3 = func_0x0c5975d8(param_2);
  uVar12 = 0;
  pcVar13 = (char *)0x2cd8e858;
  while( true ) {
    while (iVar4 = FUN_0ca4edf8(pcVar13,0x2c), iVar4 == 0) {
      iVar4 = func_0x0c5975d8(pcVar13);
      if ((iVar3 == iVar4) &&
         (iVar5 = FUN_0ca4ed90(pcVar13,param_2,iVar3), iVar4 = iVar3, iVar5 == 0))
      goto LAB_0c2766d0;
      pcVar13 = pcVar13 + iVar4 + 1;
      uVar12 = uVar12 + 1;
      if (*pcVar13 == '\0') {
        return 0xfffffffe;
      }
    }
    if ((iVar3 == iVar4 - (int)pcVar13) && (iVar5 = FUN_0ca4ed90(pcVar13,param_2,iVar3), iVar5 == 0)
       ) break;
    pcVar13 = pcVar13 + (iVar4 - (int)pcVar13) + 1;
  }
LAB_0c2766d0:
  if ((int)uVar12 < 0x1e) {
    uVar12 = 1 << (uVar12 & 0xff);
  }
  else {
    uVar12 = *(uint *)((uVar12 - 0x1e) * 4 + 0x2cd8af68);
  }
  pbVar11 = (byte *)0x2cd8d988;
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
        goto LAB_0c275188;
      }
      pbVar11 = pbVar11 + 2;
      uVar8 = uVar8 + uVar10 + 8;
      if (uVar6 != 0x1f) goto LAB_0c275190;
LAB_0c275216:
      if ((uVar12 & 6) != 0) {
        if ((uVar12 & 6) == 6) {
LAB_0c275198:
          iVar4 = *param_1;
          iVar5 = param_1[1];
          iVar7 = iVar4 + 1;
          iVar3 = param_1[2];
          if ((iVar5 <= iVar7) && (iVar14 = iVar4 + 2, iVar5 < iVar14)) {
            iVar4 = (iVar5 * 3) / 2;
            if (iVar4 < iVar14) {
              iVar4 = iVar14;
            }
            iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar4 << 2);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar4;
            param_1[2] = iVar3;
            iVar4 = *param_1;
            iVar7 = iVar4 + 1;
          }
          *param_1 = iVar7;
          *(uint *)(iVar3 + iVar4 * 4) = uVar10;
          iVar3 = *param_1;
          *param_1 = iVar3 + 1;
          *(uint *)(param_1[2] + iVar3 * 4) = uVar8;
        }
        else {
          for (uVar10 = uVar10 - ((int)(uVar12 << 0x1d) >> 0x1f); uVar10 < uVar8;
              uVar10 = uVar10 + 2) {
            iVar7 = *param_1;
            iVar5 = param_1[1];
            iVar4 = iVar7 + 1;
            iVar3 = param_1[2];
            iVar14 = iVar7 + 2;
            if ((iVar5 <= iVar4) && (iVar9 = (iVar5 * 3) / 2, iVar5 < iVar14)) {
              if (iVar9 < iVar14) {
                iVar9 = iVar14;
              }
              iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar9 << 2);
              if (iVar3 == 0) {
                return 0xffffffff;
              }
              iVar7 = *param_1;
              param_1[1] = iVar9;
              iVar4 = iVar7 + 1;
              param_1[2] = iVar3;
            }
            *param_1 = iVar4;
            *(uint *)(iVar3 + iVar7 * 4) = uVar10;
            iVar3 = *param_1;
            *param_1 = iVar3 + 1;
            *(uint *)(param_1[2] + iVar3 * 4) = uVar10 + 1;
          }
        }
      }
    }
    else {
      pbVar11 = pbVar11 + 1;
LAB_0c275188:
      uVar8 = uVar8 + uVar10 + 1;
      if (uVar6 == 0x1f) goto LAB_0c275216;
LAB_0c275190:
      if ((int)((uVar12 >> uVar6) << 0x1f) < 0) goto LAB_0c275198;
    }
    uVar10 = uVar8;
    if ((byte *)0x2cd8e855 < pbVar11) {
      return 0;
    }
    uVar6 = (uint)*pbVar11;
  } while( true );
}


