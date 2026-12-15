// FUN_0c12f010 @ 0xc12f010  (thumb)

uint FUN_0c12f010(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 short param_7,short param_8,short param_9,short param_10)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  short sVar14;
  undefined4 uVar15;
  short sVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  short sVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  char *pcVar27;
  char *pcVar28;
  undefined4 uVar29;
  uint uVar30;
  int iVar31;
  uint *puVar32;
  short *psVar33;
  uint uVar34;
  uint *puVar35;
  int aiStack_200a0 [32707];
  char *pcStack_194;
  short *psStack_190;
  short *psStack_18c;
  short *psStack_188;
  byte *pbStack_184;
  uint auStack_168 [4];
  short asStack_158 [4];
  short asStack_150 [4];
  uint auStack_148 [4];
  uint auStack_138 [4];
  uint auStack_128 [4];
  uint auStack_118 [4];
  char acStack_108 [4];
  undefined4 auStack_104 [11];
  char acStack_d8 [16];
  int aiStack_c8 [20];
  int aiStack_78 [21];
  
  uVar25 = (uint)param_10;
  sVar21 = -0x279a;
  iVar31 = -9;
  iVar24 = -10;
  sVar16 = -0x2466;
  piVar26 = aiStack_c8;
  piVar7 = aiStack_78;
  do {
    if (iVar24 < 1) {
      sVar14 = sVar16 + 0xcc;
      if (iVar24 == 0) {
        sVar14 = sVar16;
        sVar10 = 0;
      }
      else {
        sVar10 = sVar21;
        if (iVar24 == -1) {
          sVar14 = (short)(iVar31 << 10);
        }
      }
      *piVar26 = (int)sVar10 * (int)param_7 >> 0x10;
      *piVar7 = (int)sVar14 * (int)param_7 >> 0x10;
    }
    else {
      *piVar26 = (int)(short)(sVar16 + -0x400) * (int)param_7 >> 0x10;
      *piVar7 = (int)sVar16 * (int)param_7 >> 0x10;
      if (iVar31 == 10) goto LAB_0c12f09e;
    }
    sVar21 = sVar21 + 0x400;
    iVar24 = iVar24 + 1;
    iVar31 = iVar31 + 1;
    piVar26 = piVar26 + 1;
    piVar7 = piVar7 + 1;
    sVar16 = sVar16 + 0x400;
  } while( true );
LAB_0c12f33c:
  pcStack_194[-1] = pcStack_194[-1] + (char)((int)auStack_168[0] >> 2);
  pcStack_194[0xf] = pcStack_194[0xf] + (char)((int)auStack_168[1] >> 2);
  pcStack_194[0x1f] = pcStack_194[0x1f] + (char)((int)auStack_168[2] >> 2);
  pcStack_194[0x2f] = pcStack_194[0x2f] + (char)((int)auStack_168[3] >> 2);
  iVar24 = aiStack_200a0[0x7fc1];
LAB_0c12f376:
  aiStack_200a0[0x7fc1] = iVar24;
  aiStack_200a0[0x7fc2] = aiStack_200a0[0x7fc2] - 1;
  pcStack_194 = pcVar27;
  psStack_190 = psStack_190 + -1;
  psStack_18c = psStack_18c + -1;
  psStack_188 = psStack_188 + -1;
  pbStack_184 = pbStack_184 + -1;
  if (aiStack_200a0[0x7fc2] == 0xffffffff) goto LAB_0c12f384;
  goto LAB_0c12f0de;
LAB_0c12f09e:
  auStack_128[0] = 0;
  uVar17 = uVar25 - 1;
  asStack_158[0] = 0;
  if (-1 < (int)uVar17) {
    aiStack_200a0[0x7fc1] = 1;
    aiStack_200a0[0x7fc2] = uVar17;
    pcStack_194 = acStack_108 + uVar25;
    psStack_190 = (short *)(param_2 + uVar17 * 2);
    psStack_18c = (short *)(param_5 + uVar17 * 2);
    psStack_188 = (short *)(param_3 + uVar17 * 2);
    pbStack_184 = (byte *)(param_4 + uVar17);
LAB_0c12f0de:
    iVar24 = aiStack_200a0[0x7fc1] * 2;
    pcVar27 = pcStack_194 + -1;
    sVar16 = *psStack_190;
    iVar31 = param_6 + *psStack_18c;
    bVar1 = *pbStack_184;
    sVar21 = *psStack_188;
    psVar33 = asStack_158 + aiStack_200a0[0x7fc1] + -1;
    puVar35 = auStack_138 + aiStack_200a0[0x7fc1] + 3;
    psVar8 = asStack_158;
    pcVar28 = pcVar27;
    puVar32 = auStack_138 + 4;
    do {
      sVar14 = (short)((uint)((int)(short)(ushort)bVar1 * (int)*psVar8) >> 8);
      iVar23 = (int)param_8 * (int)(short)(sVar16 - sVar14) >> 0x10;
      iVar12 = -10;
      if (-10 < iVar23) {
        iVar12 = iVar23;
      }
      if (8 < iVar12) {
        iVar12 = 9;
      }
      sVar10 = (short)aiStack_c8[iVar12 + 10] + sVar14;
      sVar14 = sVar14 + (short)aiStack_78[iVar12 + 10];
      psVar9 = psVar8 + 1;
      *psVar8 = sVar10;
      sVar3 = asStack_158[0];
      *pcVar28 = (char)iVar12;
      psVar33 = psVar33 + 1;
      *psVar33 = sVar14;
      sVar6 = asStack_150[3];
      sVar5 = asStack_158[2];
      sVar4 = asStack_158[1];
      if (iVar23 < 3) {
        if (iVar23 + 3 < 0 == SCARRY4(iVar23,3)) {
          uVar11 = (ushort)*(byte *)(iVar31 + iVar12 + 4);
          uVar22 = (ushort)*(byte *)(iVar31 + iVar12 + 5);
        }
        else if (iVar23 == -4) {
          uVar11 = 0x118;
          uVar22 = (ushort)*(byte *)(iVar31 + 1);
        }
        else {
          sVar2 = (short)iVar12 * -0x2b;
          uVar11 = sVar2 + 0x6c;
          uVar22 = sVar2 + 0x41;
        }
      }
      else if (iVar23 == 3) {
        uVar22 = 0x118;
        uVar11 = (ushort)*(byte *)(iVar31 + 7);
      }
      else {
        sVar2 = (short)iVar12 * 0x2b;
        uVar11 = sVar2 + 0x6c;
        uVar22 = sVar2 + 0x97;
      }
      uVar34 = *puVar32;
      sVar10 = sVar16 - sVar10;
      sVar14 = sVar16 - sVar14;
      *puVar32 = (int)param_9 * (int)(short)uVar11 +
                 (int)sVar10 * (int)sVar10 * (int)sVar21 + uVar34;
      auStack_138[0] = auStack_128[0];
      pcVar28 = pcVar28 + 0x10;
      puVar35 = puVar35 + 1;
      *puVar35 = (int)param_9 * (int)(short)uVar22 +
                 (int)sVar14 * (int)sVar14 * (int)sVar21 + uVar34;
      auStack_148[0] = auStack_118[0];
      uVar34 = auStack_128[3];
      auStack_138[2] = auStack_128[2];
      auStack_138[1] = auStack_128[1];
      psVar8 = psVar9;
      puVar32 = puVar32 + 1;
    } while (asStack_158 + aiStack_200a0[0x7fc1] != psVar9);
    if (2 < aiStack_200a0[0x7fc1]) {
      if ((int)auStack_118[0] < (int)auStack_128[0]) {
        asStack_158[0] = asStack_150[0];
        auStack_128[0] = auStack_118[0];
        auStack_118[0] = auStack_138[0];
        asStack_150[0] = sVar3;
        auStack_168[0] = 4;
      }
      else {
        auStack_138[0] = auStack_118[0];
        auStack_148[0] = auStack_128[0];
        auStack_168[0] = 0;
      }
      if ((int)auStack_118[1] < (int)auStack_128[1]) {
        auStack_148[1] = auStack_118[1];
        auStack_128[1] = auStack_118[1];
        auStack_118[1] = auStack_138[1];
        auStack_168[1] = 5;
        asStack_158[1] = asStack_150[1];
        asStack_150[1] = sVar4;
      }
      else {
        auStack_138[1] = auStack_118[1];
        auStack_148[1] = auStack_128[1];
        auStack_168[1] = 1;
      }
      if ((int)auStack_118[2] < (int)auStack_128[2]) {
        auStack_148[2] = auStack_118[2];
        auStack_128[2] = auStack_118[2];
        auStack_118[2] = auStack_138[2];
        auStack_168[2] = 6;
        asStack_158[2] = asStack_150[2];
        asStack_150[2] = sVar5;
      }
      else {
        auStack_138[2] = auStack_118[2];
        auStack_148[2] = auStack_128[2];
        auStack_168[2] = 2;
      }
      auStack_138[0] = auStack_118[0];
      auStack_138[1] = auStack_118[1];
      auStack_138[2] = auStack_118[2];
      auStack_148[0] = auStack_128[0];
      auStack_148[1] = auStack_128[1];
      auStack_148[2] = auStack_128[2];
      if ((int)auStack_118[3] < (int)auStack_128[3]) {
        auStack_168[3] = 7;
        auStack_138[3] = auStack_128[3];
        auStack_148[3] = auStack_118[3];
        auStack_128[3] = auStack_118[3];
        auStack_118[3] = uVar34;
        asStack_150[3] = asStack_158[3];
        asStack_158[3] = sVar6;
      }
      else {
        auStack_148[3] = auStack_128[3];
        auStack_138[3] = auStack_118[3];
        auStack_168[3] = 3;
      }
      do {
        uVar34 = auStack_148[0] & ~((int)auStack_148[0] >> 0x1f);
        if ((int)auStack_138[1] < (int)auStack_138[0]) {
          iVar12 = 0x10;
          iVar23 = 5;
          iVar24 = 1;
          uVar30 = auStack_138[1];
          iVar31 = iVar24;
          if ((int)uVar34 < (int)auStack_148[1]) goto LAB_0c12f27e;
LAB_0c12f332:
          iVar19 = 0;
          iVar18 = iVar19;
          iVar24 = iVar31;
        }
        else {
          iVar12 = 0;
          iVar23 = 4;
          uVar30 = auStack_138[0];
          iVar24 = iVar12;
          iVar31 = 0;
          if ((int)auStack_148[1] <= (int)uVar34) goto LAB_0c12f332;
LAB_0c12f27e:
          iVar19 = 1;
          iVar18 = 0x10;
          uVar34 = auStack_148[1];
        }
        if ((int)auStack_138[2] < (int)uVar30) {
          iVar12 = 0x20;
          iVar23 = 6;
          iVar24 = 2;
          uVar30 = auStack_138[2];
        }
        if ((int)uVar34 < (int)auStack_148[2]) {
          iVar18 = 0x20;
          iVar19 = 2;
          uVar34 = auStack_148[2];
        }
        if ((int)auStack_138[3] < (int)uVar30) {
          iVar12 = 0x30;
          iVar23 = 7;
          iVar24 = 3;
          uVar30 = auStack_138[3];
        }
        if ((int)uVar34 < (int)auStack_148[3]) {
          if ((int)auStack_148[3] <= (int)uVar30) goto LAB_0c12f33c;
          iVar18 = 0x30;
          iVar19 = 3;
        }
        else if ((int)uVar34 <= (int)uVar30) goto LAB_0c12f33c;
        auStack_148[iVar19] = 0;
        auStack_138[iVar24] = 0x7fffffff;
        auStack_168[iVar19] = auStack_168[iVar24] ^ 4;
        uVar29 = *(undefined4 *)((int)auStack_104 + iVar12);
        uVar13 = *(undefined4 *)((int)auStack_104 + iVar12 + 4);
        uVar15 = *(undefined4 *)((int)auStack_104 + iVar12 + 8);
        *(undefined4 *)(acStack_108 + iVar18) = *(undefined4 *)(acStack_108 + iVar12);
        *(undefined4 *)((int)auStack_104 + iVar18 + 8) = uVar15;
        *(undefined4 *)((int)auStack_104 + iVar18) = uVar29;
        *(undefined4 *)((int)auStack_104 + iVar18 + 4) = uVar13;
        auStack_138[iVar19 + 4] = auStack_138[iVar23 + 4];
        asStack_158[iVar19] = asStack_158[iVar23];
      } while( true );
    }
    acStack_108[aiStack_200a0[0x7fc2] + aiStack_200a0[0x7fc1] * 0x10] = pcStack_194[-1] + '\x01';
    if (aiStack_200a0[0x7fc1] == 2) {
      acStack_d8[aiStack_200a0[0x7fc2]] = pcStack_194[0xf] + '\x01';
      aiStack_200a0[0x7fc1] = 4;
      iVar24 = aiStack_200a0[0x7fc1];
    }
    else if (iVar24 != 4) {
      iVar31 = iVar24;
      pcVar28 = pcVar27;
      while( true ) {
        pcVar28[aiStack_200a0[0x7fc1] * 0x20] = *pcVar28;
        pcVar28 = pcVar28 + 0x10;
        if (iVar31 == 3) break;
        iVar31 = 3;
      }
    }
    goto LAB_0c12f376;
  }
  auStack_128[0] = 0;
LAB_0c12f384:
  uVar34 = auStack_128[1];
  if ((int)auStack_128[0] <= (int)auStack_128[1]) {
    uVar34 = auStack_128[0];
  }
  uVar30 = (uint)((int)auStack_128[1] < (int)auStack_128[0]);
  if ((int)auStack_128[2] < (int)uVar34) {
    uVar30 = 2;
    uVar34 = auStack_128[2];
  }
  if ((int)auStack_128[3] < (int)uVar34) {
    uVar30 = 3;
    uVar34 = auStack_128[3];
  }
  if ((int)auStack_118[0] < (int)uVar34) {
    uVar30 = 4;
    uVar34 = auStack_118[0];
  }
  if ((int)auStack_118[1] < (int)uVar34) {
    uVar30 = 5;
    uVar34 = auStack_118[1];
  }
  if ((int)auStack_118[2] < (int)uVar34) {
    uVar30 = 6;
    uVar34 = auStack_118[2];
  }
  if ((int)auStack_118[3] < (int)uVar34) {
    uVar30 = 7;
    uVar34 = auStack_118[3];
  }
  if (0 < (int)uVar25) {
    if (uVar17 < 3) {
      uVar17 = 0;
    }
    else {
      pcVar28 = acStack_108 + (uVar30 & 3) * 0x10;
      pcVar27 = param_1;
      do {
        pcVar20 = pcVar27 + 4;
        *(undefined4 *)pcVar27 = *(undefined4 *)pcVar28;
        pcVar28 = pcVar28 + 4;
        pcVar27 = pcVar20;
      } while (param_1 + (uVar25 & 0xfffffffc) != pcVar20);
      uVar17 = uVar25 & 0xfffffffc;
      if ((uVar25 & 3) == 0) goto LAB_0c12f440;
    }
    iVar24 = (uVar30 & 3) * 0x10 + -0x28;
    param_1[uVar17] = acStack_108[uVar17 + iVar24 + 0x28];
    iVar31 = uVar17 + 1;
    if (iVar31 < (int)uVar25) {
      iVar12 = uVar17 + 2;
      param_1[iVar31] = acStack_108[iVar31 + iVar24 + 0x28];
      if (iVar12 < (int)uVar25) {
        param_1[iVar12] = acStack_108[iVar12 + iVar24 + 0x28];
      }
    }
  }
LAB_0c12f440:
  *param_1 = *param_1 + (char)(uVar30 >> 2);
  return uVar34;
}


