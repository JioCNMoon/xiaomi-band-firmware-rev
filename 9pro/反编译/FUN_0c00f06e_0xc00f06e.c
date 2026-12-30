// FUN_0c00f06e @ 0xc00f06e  (thumb)

int FUN_0c00f06e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,byte *param_6)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  short *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int iVar11;
  int unaff_r10;
  short *psVar12;
  int unaff_r11;
  int iVar13;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  
  if (unaff_r5[param_3 + -1] < 0xfc) {
    iVar3 = 3;
    iVar11 = 1;
  }
  else {
    iVar3 = 4;
    iVar11 = 2;
  }
  iVar13 = (int)*(short *)(unaff_r11 + unaff_r10 * 2);
  bVar7 = (byte)unaff_r7;
  if (1 < unaff_r7) {
    psVar4 = unaff_r5;
    do {
      psVar4 = psVar4 + 1;
      if (*psVar4 != iVar13) {
        psVar4 = unaff_r5 + -1;
        goto LAB_0c00ee54;
      }
    } while (psVar4 != unaff_r5 + unaff_r7 + -1);
  }
  iVar3 = unaff_r7 * iVar13 + iVar11 + 2;
  if (in_stack_00000030 < iVar3) {
    return -2;
  }
  pbVar8 = param_6 + 2;
  *param_6 = *unaff_r6 | 3;
  param_6[1] = bVar7;
  if ((in_stack_00000038 == 0) || (iVar11 = in_stack_00000030 - iVar3, iVar11 == 0))
  goto joined_r0x0c00f048;
  bVar2 = false;
LAB_0c00efa6:
  pbVar9 = param_6 + 2;
  param_6[1] = bVar7 | 0x40;
  uVar10 = (iVar11 + -1) / 0xff;
  if (0xff < iVar11) {
    if (iVar11 < 0x3fd) {
      uVar6 = 0;
      pbVar8 = pbVar9;
LAB_0c00efee:
      *pbVar8 = 0xff;
      if (((int)(uVar6 + 1) < (int)uVar10) && (pbVar8[1] = 0xff, (int)(uVar6 + 2) < (int)uVar10)) {
        pbVar8[2] = 0xff;
      }
    }
    else {
      pbVar8 = pbVar9;
      do {
        pbVar5 = pbVar8 + 4;
        pbVar8[0] = 0xff;
        pbVar8[1] = 0xff;
        pbVar8[2] = 0xff;
        pbVar8[3] = 0xff;
        pbVar8 = pbVar5;
      } while (pbVar5 != pbVar9 + (uVar10 & 0xfffffffc));
      uVar6 = uVar10 & 0xfffffffc;
      pbVar8 = pbVar9 + uVar6;
      if (uVar6 != uVar10) goto LAB_0c00efee;
    }
    pbVar9 = pbVar9 + uVar10;
  }
  pbVar8 = pbVar9 + 1;
  *pbVar9 = (char)uVar10 + (char)(iVar11 + -1);
  iVar3 = in_stack_00000030;
  if (!bVar2) goto joined_r0x0c00f048;
LAB_0c00f022:
  if (unaff_r7 + -1 < 1) goto joined_r0x0c00f048;
  goto LAB_0c00f02e;
  while (iVar3 = (short)(sVar1 + 1) + iVar3, psVar4 != unaff_r5 + unaff_r7 + -2) {
LAB_0c00ee54:
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
    if (0xfb < sVar1) {
      iVar3 = iVar3 + sVar1 + 2;
      if (psVar4 == unaff_r5 + unaff_r7 + -2) break;
      goto LAB_0c00ee54;
    }
  }
  iVar3 = unaff_r5[unaff_r7 + 0x7fffffff] + iVar3;
  if (in_stack_00000030 < iVar3) {
    return -2;
  }
  pbVar8 = param_6 + 2;
  *param_6 = *unaff_r6 | 3;
  bVar7 = bVar7 | 0x80;
  param_6[1] = bVar7;
  if (in_stack_00000038 != 0) {
    iVar11 = in_stack_00000030 - iVar3;
    if (iVar11 != 0) {
      bVar2 = true;
      goto LAB_0c00efa6;
    }
    goto LAB_0c00f022;
  }
LAB_0c00f02e:
  psVar4 = unaff_r5 + -1;
  psVar12 = psVar4 + unaff_r7 + -1;
  do {
    psVar4 = psVar4 + 1;
    iVar11 = FUN_0c00e88c((int)*psVar4,pbVar8);
    pbVar8 = pbVar8 + iVar11;
  } while (psVar4 != psVar12);
joined_r0x0c00f048:
  if (in_stack_00000034 != 0) {
    iVar11 = FUN_0c00e88c((int)unaff_r5[unaff_r7 + 0x7fffffff],pbVar8);
    pbVar8 = pbVar8 + iVar11;
  }
  if (0 < unaff_r7) {
    psVar4 = unaff_r5 + -1;
    pbVar9 = unaff_r6 + unaff_r10 * 4 + 8;
    do {
      psVar4 = psVar4 + 1;
      func_0x0c034bdc(pbVar8,*(undefined4 *)pbVar9,(int)*psVar4);
      pbVar8 = pbVar8 + *psVar4;
      pbVar9 = pbVar9 + 4;
    } while (unaff_r5 + unaff_r7 + -1 != psVar4);
  }
  if ((in_stack_00000038 != 0) && (param_6 = param_6 + in_stack_00000030, pbVar8 < param_6)) {
    uVar10 = (int)param_6 - (int)pbVar8;
    if ((byte *)0x2 < param_6 + (-1 - (int)pbVar8)) {
      pbVar9 = pbVar8;
      do {
        pbVar5 = pbVar9 + 4;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9 = pbVar5;
      } while (pbVar8 + (uVar10 & 0xfffffffc) != pbVar5);
      pbVar8 = pbVar8 + (uVar10 & 0xfffffffc);
      if ((uVar10 & 0xfffffffc) == uVar10) {
        return iVar3;
      }
    }
    *pbVar8 = 0;
    if ((pbVar8 + 1 < param_6) && (pbVar8[1] = 0, pbVar8 + 2 < param_6)) {
      pbVar8[2] = 0;
    }
  }
  return iVar3;
}


