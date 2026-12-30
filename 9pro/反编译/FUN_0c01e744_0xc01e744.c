// FUN_0c01e744 @ 0xc01e744  (thumb)

uint FUN_0c01e744(int *param_1,short *param_2,short *param_3,int param_4,uint param_5,uint param_6,
                 undefined4 param_7,undefined4 param_8,short *param_9,undefined4 param_10,
                 int param_11,undefined4 param_12)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iStack_40;
  short sStack_3c;
  short sStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar8 = param_11;
  iVar11 = *param_1;
  iVar14 = param_1[7];
  if (param_4 == 1) {
    psVar7 = param_3;
    if (param_3 != (short *)0x0) {
      psVar7 = (short *)0x1;
    }
    if (iVar11 != 0) {
      iVar8 = 0;
      psVar9 = param_2;
      do {
        if (param_1[8] < 8) {
          if (param_1[1] != 0) {
LAB_0c01eb82:
            sVar4 = 0x4000;
            goto LAB_0c01eb86;
          }
        }
        else {
          sVar4 = *psVar9;
          FUN_0c01c5b8(iVar14,(uint)(int)sVar4 >> 0x1f,1);
          param_1[8] = param_1[8] + -8;
          if (param_1[1] != 0) {
            if (-1 < sVar4) goto LAB_0c01eb82;
            sVar4 = -0x4000;
LAB_0c01eb86:
            *psVar9 = sVar4;
          }
        }
        if ((int)psVar7 <= iVar8) goto LAB_0c01ebbe;
        iVar8 = 1;
        psVar9 = param_3;
      } while( true );
    }
    iVar8 = 0;
    psVar9 = param_2;
    do {
      if (param_1[8] < 8) {
        if (param_1[1] != 0) {
LAB_0c01eaf6:
          sVar4 = 0x4000;
LAB_0c01eadc:
          *psVar9 = sVar4;
        }
      }
      else {
        iVar11 = hynitron_worker(iVar14,1);
        param_1[8] = param_1[8] + -8;
        if (param_1[1] != 0) {
          if (iVar11 == 0) goto LAB_0c01eaf6;
          sVar4 = -0x4000;
          goto LAB_0c01eadc;
        }
      }
      if ((int)psVar7 <= iVar8) {
LAB_0c01ebbe:
        if (param_9 == (short *)0x0) {
          return 1;
        }
        *param_9 = *param_2 >> 4;
        return 1;
      }
      iVar8 = 1;
      psVar9 = param_3;
    } while( true );
  }
  FUN_0c01ca64(param_1,&iStack_40,param_2,param_3,param_4,&param_5,param_6,param_6,param_8,1,
               &param_11);
  if (param_4 == 2) {
    uVar6 = param_5;
    psVar7 = param_3;
    psVar9 = param_2;
    if (iStack_30 == 0) {
      sVar4 = 1;
      param_1[8] = param_1[8] - iStack_2c;
      sVar5 = -1;
    }
    else if (iStack_30 == 0x4000) {
      sVar4 = 1;
      sVar5 = -1;
      param_1[8] = param_1[8] - iStack_2c;
      psVar7 = param_2;
      psVar9 = param_3;
    }
    else {
      uVar6 = param_5 - 8;
      param_1[8] = param_1[8] - (iStack_2c + 8);
      if (0x2000 < iStack_30) {
        psVar7 = param_2;
        psVar9 = param_3;
      }
      if (iVar11 == 0) {
        sVar4 = hynitron_worker(iVar14,1);
        sVar5 = sVar4 * 2 + -1;
        sVar4 = sVar4 * -2 + 1;
      }
      else {
        uVar12 = (int)*psVar9 * (int)psVar7[1] - (int)psVar9[1] * (int)*psVar7;
        uVar3 = (ushort)((int)uVar12 >> 0x1e) & 2;
        sVar5 = uVar3 - 1;
        sVar4 = 1 - uVar3;
        FUN_0c01c5b8(iVar14,uVar12 >> 0x1f,1);
      }
    }
    uVar6 = FUN_0c01e174(param_1,psVar9,2,uVar6,param_6,param_7,param_8,param_9,0x7fff,param_10,
                         iVar8,param_12);
    *psVar7 = psVar9[1] * sVar5;
    psVar7[1] = *psVar9 * sVar4;
    if (param_1[1] == 0) {
      return uVar6;
    }
    *param_2 = (short)((int)sStack_3c * (int)*param_2 >> 0xf);
    param_2[1] = (short)((int)sStack_3c * (int)param_2[1] >> 0xf);
    sVar5 = (short)((int)sStack_38 * (int)*param_3 >> 0xf);
    *param_3 = sVar5;
    param_3[1] = (short)((int)sStack_38 * (int)param_3[1] >> 0xf);
    sVar4 = *param_2;
    *param_2 = sVar4 - sVar5;
    *param_3 = sVar4 + *param_3;
    sVar4 = param_2[1];
    param_2[1] = sVar4 - param_3[1];
    param_3[1] = sVar4 + param_3[1];
    if (param_1[1] == 0) {
      return uVar6;
    }
  }
  else {
    uVar12 = (int)(param_5 - iStack_34) / 2;
    if ((int)param_5 <= (int)uVar12) {
      uVar12 = param_5;
    }
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    iVar11 = param_5 - uVar12;
    iVar8 = param_1[8] - iStack_2c;
    param_1[8] = iVar8;
    if ((int)uVar12 < iVar11) {
      uVar6 = FUN_0c01e174(param_1,param_3,param_4,iVar11,param_6,0,param_8,0,(int)sStack_38,0,
                           param_11 >> (param_6 & 0xff),param_12);
      iVar11 = iVar11 - (iVar8 - param_1[8]);
      if ((0x18 < iVar11) && (iStack_30 != 0x4000)) {
        uVar12 = uVar12 + iVar11 + -0x18;
      }
      uVar12 = FUN_0c01e174(param_1,param_2,param_4,uVar12,param_6,param_7,param_8,param_9,0x7fff,
                            param_10,param_11,param_12);
      iVar8 = param_1[1];
      uVar6 = uVar6 | uVar12;
    }
    else {
      uVar6 = FUN_0c01e174(param_1,param_2,param_4,uVar12,param_6,param_7,param_8,param_9,0x7fff,
                           param_10,param_11,param_12);
      iVar8 = uVar12 - (iVar8 - param_1[8]);
      if ((0x18 < iVar8) && (iStack_30 != 0)) {
        iVar11 = iVar11 + iVar8 + -0x18;
      }
      uVar12 = FUN_0c01e174(param_1,param_3,param_4,iVar11,param_6,0,param_8,0,(int)sStack_38,0,
                            param_11 >> (param_6 & 0xff),param_12);
      iVar8 = param_1[1];
      uVar6 = uVar6 | uVar12;
    }
    if (iVar8 == 0) {
      return uVar6;
    }
    iVar8 = 0;
    iVar11 = iVar8;
    if (0 < param_4) {
      psVar7 = param_3 + -1;
      psVar9 = param_2 + -1;
      psVar15 = psVar7 + param_4;
      iVar8 = 0;
      do {
        psVar7 = psVar7 + 1;
        sVar4 = *psVar7;
        psVar9 = psVar9 + 1;
        iVar11 = (int)sVar4 * (int)sVar4 + iVar11;
        iVar8 = (int)sVar4 * (int)*psVar9 + iVar8;
      } while (psVar15 != psVar7);
    }
    iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)sStack_3c) >> 0x10);
    iVar11 = iVar11 + (int)(sStack_3c >> 1) * (int)(sStack_3c >> 1);
    iVar14 = iVar11 + iVar8 * 4;
    iVar11 = iVar11 + iVar8 * -4;
    if ((iVar14 < 0x27525) || (iVar11 < 0x27525)) {
      func_0x0c034bec(param_3,param_2,param_4 << 1);
      if (iStack_40 == 0) {
        return uVar6;
      }
      if (param_4 < 1) {
        return uVar6;
      }
      goto LAB_0c01ea9c;
    }
    iVar10 = 0x1f - LZCOUNT(iVar11) >> 1;
    sVar4 = bes_io_direction(iVar11 >> ((iVar10 + -7) * 2 & 0xffU));
    iVar8 = 0x1f - LZCOUNT(iVar14) >> 1;
    sVar5 = bes_io_direction(iVar14 >> ((iVar8 + -7) * 2 & 0xffU));
    if (param_4 < 1) {
      return uVar6;
    }
    param_2 = param_2 + -1;
    psVar9 = param_2 + param_4;
    uVar12 = iVar10 + 1;
    uVar13 = iVar8 + 1;
    psVar7 = param_3 + -1;
    do {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
      param_2 = param_2 + 1;
      sVar2 = (short)((uint)(((int)sStack_3c * (int)*param_2 + 0x4000) * 2) >> 0x10);
      *param_2 = (short)((int)sVar4 * (int)(short)(sVar2 - sVar1) + ((1 << (uVar12 & 0xff)) >> 1) >>
                        ((int)(short)uVar12 & 0xffU));
      *psVar7 = (short)((int)sVar5 * (int)(short)(sVar2 + sVar1) + ((1 << (uVar13 & 0xff)) >> 1) >>
                       ((int)(short)uVar13 & 0xffU));
    } while (psVar9 != param_2);
  }
  if (iStack_40 == 0) {
    return uVar6;
  }
LAB_0c01ea9c:
  param_3 = param_3 + -1;
  psVar7 = param_3 + param_4;
  do {
    param_3 = param_3 + 1;
    *param_3 = -*param_3;
  } while (psVar7 != param_3);
  return uVar6;
}


