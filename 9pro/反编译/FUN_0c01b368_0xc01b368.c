// FUN_0c01b368 @ 0xc01b368  (thumb)

void FUN_0c01b368(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,undefined4 param_8,int *param_9,int param_10,int param_11,int param_12
                 ,uint param_13,int *param_14,int param_15,int param_16,int param_17,uint param_18)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  short *psVar39;
  int iStack_a4;
  int iStack_9c;
  
  if (param_13 == 0) {
    if (param_15 == 0) {
      iStack_a4 = param_3 - param_2;
      iVar10 = param_10 * iStack_a4;
      iStack_9c = *param_14;
      if (iStack_9c != iVar10 * 2 && iStack_9c + iVar10 * -2 < 0 == SBORROW4(iStack_9c,iVar10 * 2))
      {
        param_13 = (uint)(iVar10 < param_12);
      }
    }
    else {
      iStack_9c = *param_14;
      iStack_a4 = param_3 - param_2;
    }
  }
  else {
    param_13 = 1;
    iStack_a4 = param_3 - param_2;
    iStack_9c = *param_14;
  }
  iVar10 = 0;
  iVar38 = 0;
  iVar36 = param_2 << 1;
  do {
    if (param_2 < param_4) {
      iVar2 = param_2;
      psVar35 = (short *)(param_6 + iVar36);
      psVar39 = (short *)(param_5 + iVar36);
      do {
        iVar2 = iVar2 + 1;
        sVar1 = (*psVar39 >> 3) - (*psVar35 >> 3);
        iVar10 = (int)sVar1 * (int)sVar1 + iVar10;
        psVar35 = psVar35 + 1;
        psVar39 = psVar39 + 1;
      } while (param_4 != iVar2);
    }
    iVar38 = iVar38 + 1;
    iVar36 = iVar36 + *(int *)(param_1 + 8) * 2;
  } while (iVar38 < param_10);
  iVar10 = iVar10 >> 0xe;
  iVar36 = param_9[5] - (0x20 - LZCOUNT(param_9[7]));
  if (199 < iVar10) {
    iVar10 = 200;
  }
  if (param_7 < iVar36 + 3U) {
    param_13 = 0;
    param_15 = 0;
  }
  if (iStack_a4 < 0xb) {
    iVar38 = 0x4000;
  }
  else {
    param_12 = param_12 * 0x80;
    if (0x3fff < param_12) {
      param_12 = 0x4000;
    }
    iVar38 = (int)(short)param_12;
  }
  iVar2 = param_10 * *(int *)(param_1 + 8);
  if (param_17 != 0) {
    iVar38 = 0xc00;
  }
  uVar24 = (param_18 & 1) + iVar2 * 2 + param_18;
  iVar37 = (param_18 & 1) + param_18;
  iVar17 = uVar24 + (uVar24 & 1);
  iVar25 = uVar24 + (uVar24 & 1) + iVar2 * 2;
  iVar26 = param_9[6];
  iVar3 = *param_9;
  iVar11 = param_9[1];
  iVar18 = param_9[2];
  iVar27 = param_9[3];
  iVar4 = param_9[4];
  iVar12 = param_9[5];
  iVar19 = param_9[6];
  iVar28 = param_9[7];
  iVar5 = param_9[8];
  iVar13 = param_9[9];
  iVar20 = param_9[10];
  iVar29 = param_9[0xb];
  func_0x0c034bec(iVar37,param_6,iVar2 * 2);
  if (param_15 == 0) {
    if (param_13 == 0) {
      miwear_bluetooth(param_9);
      func_0x0c034bec(iVar25,*param_9 + iVar26,param_9[6] - iVar26);
      *param_9 = iVar3;
      param_9[1] = iVar11;
      param_9[2] = iVar18;
      param_9[3] = iVar27;
      param_9[4] = iVar4;
      param_9[5] = iVar12;
      param_9[6] = iVar19;
      param_9[7] = iVar28;
      param_9[8] = iVar5;
      param_9[9] = iVar13;
      param_9[10] = iVar20;
      param_9[0xb] = iVar29;
      bes_nand_sectorerase
                (param_1,param_2,param_3,param_5,param_6,param_7,iVar36,param_11 * 0x54 + 0x3c029f80
                 ,param_8,param_9,param_10,param_11,0,iVar38,param_17);
LAB_0c01b58c:
      sVar1 = *(short *)(param_11 * 2 + 0x3c02a0ec);
      *param_14 = iVar10 + (int)((ulonglong)
                                 ((longlong)*param_14 *
                                 (longlong)(short)((int)sVar1 * (int)sVar1 >> 0xf)) >> 0x10) * 2;
      return;
    }
    bes_nand_sectorerase
              (param_1,param_2,param_3,param_5,iVar37,param_7,iVar36,param_11 * 0x54 + 0x3c029faa,
               iVar17,param_9,param_10,param_11,1,iVar38,param_17);
  }
  else {
    iVar2 = bes_nand_sectorerase
                      (param_1,param_2,param_3,param_5,iVar37,param_7,iVar36,
                       param_11 * 0x54 + 0x3c029faa,iVar17,param_9,param_10,param_11,1,iVar38,
                       param_17);
    if (param_13 == 0) {
      iVar6 = miwear_bluetooth(param_9);
      iVar30 = *param_9;
      iVar31 = param_9[6];
      iVar7 = *param_9;
      iVar14 = param_9[1];
      iVar21 = param_9[2];
      iVar32 = param_9[3];
      iVar8 = param_9[4];
      iVar15 = param_9[5];
      iVar22 = param_9[6];
      iVar33 = param_9[7];
      iVar9 = param_9[8];
      iVar16 = param_9[9];
      iVar23 = param_9[10];
      iVar34 = param_9[0xb];
      func_0x0c034bec(iVar25,iVar30 + iVar26,iVar31 - iVar26);
      *param_9 = iVar3;
      param_9[1] = iVar11;
      param_9[2] = iVar18;
      param_9[3] = iVar27;
      param_9[4] = iVar4;
      param_9[5] = iVar12;
      param_9[6] = iVar19;
      param_9[7] = iVar28;
      param_9[8] = iVar5;
      param_9[9] = iVar13;
      param_9[10] = iVar20;
      param_9[0xb] = iVar29;
      iVar36 = bes_nand_sectorerase
                         (param_1,param_2,param_3,param_5,param_6,param_7,iVar36,
                          param_11 * 0x54 + 0x3c029f80,param_8,param_9,param_10,param_11,0,iVar38,
                          param_17);
      if ((iVar36 <= iVar2) &&
         ((iVar2 != iVar36 ||
          (iVar36 = miwear_bluetooth(param_9),
          (int)(iVar36 + (iStack_9c * param_7 * param_16) / (uint)(param_10 << 9)) <= iVar6))))
      goto LAB_0c01b58c;
      *param_9 = iVar7;
      param_9[1] = iVar14;
      param_9[2] = iVar21;
      param_9[3] = iVar32;
      param_9[4] = iVar8;
      param_9[5] = iVar15;
      param_9[6] = iVar22;
      param_9[7] = iVar33;
      param_9[8] = iVar9;
      param_9[9] = iVar16;
      param_9[10] = iVar23;
      param_9[0xb] = iVar34;
      func_0x0c034bec(iVar30 + iVar26,iVar25,iVar31 - iVar26);
    }
  }
  func_0x0c034bec(param_6,iVar37,param_10 * *(int *)(param_1 + 8) * 2);
  func_0x0c034bec(param_8,iVar17,param_10 * *(int *)(param_1 + 8) * 2);
  *param_14 = iVar10;
  return;
}


