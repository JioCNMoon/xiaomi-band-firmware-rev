// bes_nand_bread @ 0xc01d934  (thumb)

void bes_nand_bread(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                   int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  char *pcVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  int iVar14;
  int *piVar15;
  int iStack_2c;
  
  psVar11 = *(short **)(param_1 + 0x18);
  iStack_2c = *(int *)(param_1 + 0x24) * param_7;
  iVar1 = param_7 * psVar11[param_6];
  if ((param_8 != 1) && (iStack_2c / param_8 <= iVar1)) {
    iVar1 = iStack_2c / param_8;
  }
  if (param_9 == 0) {
    iStack_2c = iStack_2c - iVar1;
    psVar10 = psVar11 + param_5;
    piVar15 = param_3 + iVar1;
  }
  else {
    param_6 = 0;
    param_5 = 0;
    psVar10 = psVar11;
    piVar15 = param_3;
  }
  iVar1 = param_7 * *psVar10;
  psVar10 = (short *)(param_2 + iVar1 * 2);
  if (iVar1 < 1) goto LAB_0c01da10;
  iVar2 = (int)param_3 << 0x1d;
  if (iVar1 - 1U < 6) {
    iVar2 = 0;
    piVar7 = param_3;
LAB_0c01d9d6:
    *piVar7 = 0;
    if ((((iVar1 - (iVar2 + 1) != 0 && iVar2 + 1 <= iVar1) &&
         (piVar7[1] = 0, iVar1 - (iVar2 + 2) != 0 && iVar2 + 2 <= iVar1)) &&
        (piVar7[2] = 0, iVar1 - (iVar2 + 3) != 0 && iVar2 + 3 <= iVar1)) &&
       (piVar7[3] = 0, iVar1 - (iVar2 + 4) != 0 && iVar2 + 4 <= iVar1)) {
      piVar7[4] = 0;
      if (iVar2 + 5 < iVar1) {
        piVar7[5] = 0;
      }
    }
  }
  else {
    piVar7 = param_3;
    if (iVar2 < 0) {
      *param_3 = 0;
      piVar7 = param_3 + 1;
    }
    uVar5 = 0;
    uVar12 = iVar1 + (iVar2 >> 0x1f);
    piVar3 = param_3 + -(iVar2 >> 0x1f);
    do {
      uVar5 = uVar5 + 1;
      piVar3[0] = 0;
      piVar3[1] = 0;
      piVar3 = piVar3 + 2;
    } while (uVar12 >> 1 != uVar5);
    uVar5 = uVar12 & 0xfffffffe;
    iVar2 = (iVar2 < 0) + uVar5;
    piVar7 = piVar7 + uVar5;
    if (uVar5 != uVar12) goto LAB_0c01d9d6;
  }
  param_3 = param_3 + iVar1;
LAB_0c01da10:
  if (param_5 < param_6) {
    psVar13 = (short *)(param_4 + param_5 * 2 + -2);
    psVar11 = psVar11 + param_5;
    pcVar9 = (char *)(param_5 + 0x3c02a0cf);
    do {
      psVar13 = psVar13 + 1;
      pcVar9 = pcVar9 + 1;
      sVar4 = *psVar11;
      iVar2 = (int)*psVar13 + *pcVar9 * 0x40;
      psVar11 = psVar11 + 1;
      iVar14 = param_7 * sVar4;
      iVar6 = param_7 * *psVar11;
      iVar1 = iVar14;
      piVar7 = param_3;
      psVar8 = psVar10;
      if (iVar2 < 0x8000) {
        if (iVar2 + 0x8000 < 0 == SCARRY4(iVar2,0x8000)) {
          uVar5 = 0x10 - (iVar2 * 0x10000 >> 0x1a);
          if (0x1f < (int)uVar5) goto LAB_0c01db10;
          sVar4 = (short)(((int)(short)iVar2 & 0x3ffU) << 4);
          sVar4 = (short)((int)sVar4 *
                          (int)(short)((short)((int)sVar4 *
                                               (int)(short)((short)(sVar4 * 0x27dc >> 0xf) + 0x39e3)
                                              >> 0xf) + 0x5914) >> 0xf) + 0x3fff;
          if ((int)uVar5 < 0) {
            if (uVar5 == 0xffffffff) {
              iVar2 = 1;
            }
            else {
              sVar4 = 0x4000;
              iVar2 = 2;
            }
            goto LAB_0c01da5c;
          }
        }
        else {
LAB_0c01db10:
          uVar5 = 0;
          sVar4 = 0;
        }
        do {
          iVar1 = iVar1 + 1;
          *piVar7 = (int)*psVar8 * (int)sVar4 >> (uVar5 & 0xff);
          piVar7 = piVar7 + 1;
          psVar8 = psVar8 + 1;
        } while (iVar6 - iVar1 != 0 && iVar1 <= iVar6);
      }
      else {
        iVar2 = 2;
        sVar4 = 0x4000;
LAB_0c01da5c:
        do {
          iVar1 = iVar1 + 1;
          *piVar7 = (int)*psVar8 * (int)sVar4 << iVar2;
          piVar7 = piVar7 + 1;
          psVar8 = psVar8 + 1;
        } while (iVar6 - iVar1 != 0 && iVar1 <= iVar6);
      }
      iVar1 = (iVar6 - iVar14) * 4;
      if (iVar6 <= iVar14) {
        iVar1 = 4;
      }
      iVar2 = (iVar6 - iVar14) * 2;
      if (iVar6 <= iVar14) {
        iVar2 = 2;
      }
      param_3 = (int *)((int)param_3 + iVar1);
      psVar10 = (short *)((int)psVar10 + iVar2);
    } while (pcVar9 != (char *)(param_6 + 0x3c02a0cf));
  }
  (*(code *)0x27674d)(piVar15,0,iStack_2c << 2);
  return;
}


