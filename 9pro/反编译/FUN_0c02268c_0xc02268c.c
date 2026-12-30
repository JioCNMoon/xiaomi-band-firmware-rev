// FUN_0c02268c @ 0xc02268c  (thumb)

void FUN_0c02268c(undefined4 *param_1,short *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar8 = (int *)*param_1;
  iVar3 = param_3 >> 1;
  if (param_3 < 1) {
    if (param_4 != 2) {
      *param_2 = (short)(*piVar8 + (piVar8[1] >> 1) >> 1);
      goto LAB_0c02272e;
    }
    sVar6 = (short)((uint)((*piVar8 + (piVar8[1] >> 1)) * 0x4000) >> 0x10);
    *param_2 = sVar6;
    uVar5 = 1;
LAB_0c02292c:
    piVar8 = (int *)param_1[1];
  }
  else {
    iVar14 = 0;
    iVar4 = 0;
    piVar12 = piVar8 + -1;
    iVar7 = 0;
    do {
      iVar13 = iVar7;
      piVar12 = piVar12 + 1;
      iVar9 = *piVar12;
      if (iVar14 < iVar9) {
        iVar14 = iVar9;
      }
      iVar7 = iVar13 + 1;
      if (iVar9 <= iVar4) {
        iVar4 = iVar9;
      }
    } while (param_3 != iVar7);
    iVar7 = -iVar4;
    if (-iVar4 < iVar14) {
      iVar7 = iVar14;
    }
    if (param_4 == 2) {
      iVar4 = 0;
      iVar14 = 0;
      iVar9 = 0;
      piVar12 = (int *)(param_1[1] + -4);
      do {
        piVar12 = piVar12 + 1;
        iVar10 = *piVar12;
        if (iVar14 < iVar10) {
          iVar14 = iVar10;
        }
        if (iVar10 <= iVar4) {
          iVar4 = iVar10;
        }
        bVar15 = iVar9 != iVar13;
        iVar9 = iVar9 + 1;
      } while (bVar15);
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      if (iVar7 < iVar14) {
        iVar7 = iVar14;
      }
      if (iVar7 + iVar4 < 0 != SBORROW4(iVar7,-iVar4)) {
        iVar7 = -iVar4;
      }
      uVar5 = (0x15U - LZCOUNT(iVar7) & ~((int)(0x15U - LZCOUNT(iVar7)) >> 0x1f)) + 1;
    }
    else {
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      uVar5 = 0x15U - LZCOUNT(iVar7) & ~((int)(0x15U - LZCOUNT(iVar7)) >> 0x1f);
    }
    if (param_3 < 4) {
      sVar6 = (short)((*piVar8 + (piVar8[1] >> 1) >> 1) >> (uVar5 & 0xff));
      *param_2 = sVar6;
      if (param_4 != 2) goto LAB_0c02272e;
      goto LAB_0c02292c;
    }
    psVar11 = param_2;
    piVar12 = piVar8;
    do {
      piVar1 = piVar12 + 1;
      piVar2 = piVar12 + 3;
      piVar12 = piVar12 + 2;
      psVar11 = psVar11 + 1;
      *psVar11 = (short)((*piVar12 + (*piVar1 + *piVar2 >> 1) >> 1) >> (uVar5 & 0xff));
    } while (param_2 + iVar3 + -1 != psVar11);
    *param_2 = (short)((*piVar8 + (piVar8[1] >> 1) >> 1) >> (uVar5 & 0xff));
    if (param_4 != 2) goto LAB_0c02272e;
    piVar8 = (int *)param_1[1];
    piVar12 = piVar8;
    psVar11 = param_2;
    do {
      piVar1 = piVar12 + 1;
      piVar2 = piVar12 + 3;
      piVar12 = piVar12 + 2;
      psVar11 = psVar11 + 1;
      *psVar11 = (short)((*piVar12 + (*piVar2 + *piVar1 >> 1) >> 1) >> (uVar5 & 0xff)) + *psVar11;
    } while (param_2 + iVar3 + -1 != psVar11);
    sVar6 = *param_2;
  }
  *param_2 = (short)((*piVar8 + (piVar8[1] >> 1) >> 1) >> (uVar5 & 0xff)) + sVar6;
LAB_0c02272e:
  FUN_0c0143c4(param_2,&iStack_3c,0,0,4,iVar3,param_5,param_6);
  iStack_38 = iStack_38 + (int)((ulonglong)((longlong)iStack_38 * 2) >> 0x10) * -2;
  iStack_3c = iStack_3c + (iStack_3c >> 0xd);
  iStack_34 = iStack_34 + (int)((ulonglong)((longlong)iStack_34 * 8) >> 0x10) * -2;
  iStack_30 = iStack_30 + (int)((ulonglong)((longlong)iStack_30 * 0x12) >> 0x10) * -2;
  iStack_2c = iStack_2c + (int)((ulonglong)((longlong)iStack_2c * 0x20) >> 0x10) * -2;
  upgrade_firmware_judge(&sStack_44,&iStack_3c,4);
  if (0 < iVar3) {
    param_2 = param_2 + -1;
    psVar11 = param_2 + iVar3;
    iVar3 = 0;
    iVar4 = 0;
    iVar7 = 0;
    iVar14 = 0;
    iVar13 = 0;
    do {
      iVar9 = iVar14;
      iVar14 = iVar7;
      iVar7 = iVar3;
      param_2 = param_2 + 1;
      sVar6 = *param_2;
      *param_2 = (short)((int)(short)((uint)((short)((uint)(sStack_3e * 0xa7f0) >> 0x10) * 0xcccc)
                                     >> 0x10) * (int)(short)iVar4 +
                         (int)(short)((short)((short)((uint)(sStack_40 * 0xba9a) >> 0x10) * 0x6666
                                             >> 0xf) + (short)(sStack_3e * 0x53f8 >> 0xf)) *
                         (int)(short)iVar7 +
                         (int)(short)((short)((short)((uint)(sStack_42 * 0xcf58) >> 0x10) * 0x6666
                                             >> 0xf) + (short)(sStack_40 * 0x5d4d >> 0xf)) *
                         (int)(short)iVar13 +
                         (int)(short)((short)((short)((uint)(sStack_44 * 0xe664) >> 0x10) * 0x6666
                                             >> 0xf) + (short)(sStack_42 * 0x67ac >> 0xf)) *
                         (int)(short)iVar9 +
                         (int)(short)((short)(sStack_44 * 0x7332 >> 0xf) + 0xccd) *
                         (int)(short)iVar14 + sVar6 * 0x1000 + 0x800 >> 0xc);
      iVar3 = iVar13;
      iVar4 = iVar7;
      iVar7 = (int)sVar6;
      iVar13 = iVar9;
    } while (param_2 != psVar11);
  }
  return;
}


