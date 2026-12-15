// FUN_0c129cc8 @ 0xc129cc8  (thumb)

void FUN_0c129cc8(short *param_1,short *param_2,short *param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 4);
  iVar11 = param_5 * 8;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + param_6);
  sVar6 = *param_1;
  iVar13 = (int)sVar6;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + param_6);
  sVar2 = param_1[1];
  iVar14 = (int)sVar2;
  sVar8 = (short)*param_4;
  sVar5 = (short)param_4[1];
  sVar3 = (short)(0x10000 / iVar11);
  if (0 < iVar11) {
    iVar9 = 0;
    do {
      while( true ) {
        iVar13 = iVar13 + (((int)(short)(sVar8 - sVar6) * (int)sVar3 >> 0xf) + 1 >> 1);
        iVar14 = iVar14 + (((int)(short)(sVar5 - sVar2) * (int)sVar3 >> 0xf) + 1 >> 1);
        iVar7 = (int)((int6)((int)param_2[iVar9 + 1] << 0xb) * (int6)(short)iVar14 +
                      (int6)(int)((uint6)((int6)(((int)param_2[iVar9 + 2] + (int)param_2[iVar9] +
                                                 param_2[iVar9 + 1] * 2) * 0x200) *
                                          (int6)(short)iVar13 +
                                         (int6)((int)param_3[iVar9 + 1] << 8) * 0x10000) >> 0x10) *
                      0x10000 >> 0x17) + 1;
        iVar10 = iVar7 >> 1;
        if (iVar7 < 0x10000) break;
        iVar10 = iVar9 + 1;
        param_3[iVar9 + 1] = 0x7fff;
        iVar9 = iVar10;
        if (iVar11 - iVar10 == 0 || iVar11 < iVar10) goto LAB_0c129d98;
      }
      if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
        sVar4 = (short)iVar10;
      }
      else {
        sVar4 = -0x8000;
      }
      iVar10 = iVar9 + 1;
      param_3[iVar9 + 1] = sVar4;
      iVar9 = iVar10;
    } while (iVar11 - iVar10 != 0 && iVar10 <= iVar11);
LAB_0c129d98:
    sVar8 = (short)*param_4;
    sVar5 = (short)param_4[1];
  }
  if (iVar11 < param_6) {
    psVar15 = param_3 + param_5 * 8;
    psVar12 = param_2 + param_5 * 8;
    do {
      while( true ) {
        psVar1 = psVar12 + 1;
        psVar15 = psVar15 + 1;
        iVar14 = (int)((int6)((int)*psVar1 << 0xb) * (int6)sVar5 +
                       (int6)(int)((uint6)((int6)(((int)psVar12[2] + (int)*psVar12 + *psVar1 * 2) *
                                                 0x200) * (int6)sVar8 +
                                          (int6)((int)*psVar15 << 8) * 0x10000) >> 0x10) * 0x10000
                      >> 0x17) + 1;
        iVar13 = iVar14 >> 1;
        psVar12 = psVar1;
        if (iVar14 < 0x10000) break;
        iVar11 = iVar11 + 1;
        *psVar15 = 0x7fff;
        if (param_6 == iVar11) goto LAB_0c129e0a;
      }
      if (iVar13 + 0x8000 < 0 == SCARRY4(iVar13,0x8000)) {
        sVar6 = (short)iVar13;
      }
      else {
        sVar6 = -0x8000;
      }
      iVar11 = iVar11 + 1;
      *psVar15 = sVar6;
    } while (param_6 != iVar11);
LAB_0c129e0a:
    sVar8 = (short)*param_4;
  }
  *param_1 = sVar8;
  param_1[1] = (short)param_4[1];
  if (0 < param_6) {
    psVar15 = param_2 + param_6;
    do {
      while( true ) {
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
        iVar11 = (int)*param_3 + (int)*param_2;
        iVar13 = (int)*param_2 - (int)*param_3;
        if (iVar11 < 0x8000) {
          sVar6 = -0x8000;
          if (iVar11 + 0x8000 < 0 == SCARRY4(iVar11,0x8000)) {
            sVar6 = (short)iVar11;
          }
        }
        else {
          sVar6 = 0x7fff;
        }
        *param_2 = sVar6;
        if (iVar13 < 0x8000) break;
        *param_3 = 0x7fff;
        if (psVar15 == param_2) {
          return;
        }
      }
      sVar6 = -0x8000;
      if (iVar13 + 0x8000 < 0 == SCARRY4(iVar13,0x8000)) {
        sVar6 = (short)iVar13;
      }
      *param_3 = sVar6;
    } while (psVar15 != param_2);
  }
  return;
}


