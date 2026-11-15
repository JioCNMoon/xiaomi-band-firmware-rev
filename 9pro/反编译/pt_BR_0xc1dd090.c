// pt_BR @ 0xc1dd090  (thumb)

void pt_BR(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  short *psVar24;
  short *psVar25;
  short *psVar26;
  short *psVar27;
  int iVar28;
  short sStack_118;
  short sStack_116;
  short sStack_114;
  short sStack_112;
  short sStack_110;
  short sStack_10e;
  short sStack_10c;
  short sStack_10a;
  undefined1 auStack_108 [8];
  short sStack_100;
  short sStack_fe;
  short sStack_fc;
  short sStack_fa;
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [24];
  short asStack_c8 [2];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  short *psStack_bc;
  short *psStack_b8;
  undefined4 uStack_94;
  short sStack_80;
  undefined1 uStack_7d;
  undefined4 uStack_7c;
  uint uStack_78;
  short *psStack_74;
  undefined1 uStack_58;
  undefined1 uStack_4e;
  undefined4 uStack_4c;
  undefined1 uStack_34;
  
  iVar20 = *param_1;
  uVar9 = func_0x0c1c12d0();
  func_0x0c1ba580(&sStack_100,iVar20 + 0x14);
  sVar3 = func_0x0c1ba668(iVar20,0);
  sVar4 = func_0x0c1ba676(iVar20,0);
  sStack_fc = sStack_fc + sVar3;
  sVar1 = sStack_fc + sVar3 + (1 - sStack_100);
  iVar18 = (int)sVar1;
  sStack_fa = sStack_fa + sVar4;
  sVar2 = sStack_fa + sVar4 + (1 - sStack_fe);
  iVar28 = (int)sVar2;
  iVar14 = *(int *)(iVar20 + 0x28);
  iVar19 = *(int *)(iVar20 + 0x2c) - iVar14;
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  if ((((*(byte *)(iVar20 + 0x5c) & 3) == 1) && (iVar14 < 0)) && (0 < *(int *)(iVar20 + 0x2c))) {
    uVar16 = (uint)(*(int *)(iVar20 + 0x30) == iVar14);
  }
  else {
    uVar16 = 0;
  }
  sStack_100 = sStack_100 - sVar3;
  sStack_fe = sStack_fe - sVar4;
  sVar5 = func_0x0c1ba2b8(iVar20,0);
  sVar6 = func_0x0c1ba2c6(iVar20,0);
  sVar7 = func_0x0c1ba18c(iVar20,0);
  sVar8 = func_0x0c1ba19a(iVar20,0);
  psVar27 = (short *)(iVar20 + 0x34);
  func_0x0c1ba580(psVar27,&sStack_100);
  sVar21 = *(short *)(iVar20 + 0x34) + sVar5;
  sVar3 = *(short *)(iVar20 + 0x38) - sVar6;
  sVar22 = *(short *)(iVar20 + 0x36) + sVar7;
  sVar4 = *(short *)(iVar20 + 0x3a) - sVar8;
  *(short *)(iVar20 + 0x34) = sVar21;
  *(short *)(iVar20 + 0x38) = sVar3;
  *(short *)(iVar20 + 0x36) = sVar22;
  *(short *)(iVar20 + 0x3a) = sVar4;
  if (iVar18 < iVar28) {
    if ((short)((sVar3 + 1) - sVar21) < 4) {
      sVar3 = *(short *)(iVar20 + 0x14) + sVar1 / 2;
      *(short *)(iVar20 + 0x34) = sVar3 + -2;
      *(short *)(iVar20 + 0x38) = sVar3 + 2;
    }
  }
  else if ((short)((sVar4 + 1) - sVar22) < 4) {
    sVar3 = *(short *)(iVar20 + 0x16) + sVar2 / 2;
    *(short *)(iVar20 + 0x36) = sVar3 + -2;
    *(short *)(iVar20 + 0x3a) = sVar3 + 2;
  }
  iVar15 = (int)(short)((*(short *)(iVar20 + 0x38) + 1) - *(short *)(iVar20 + 0x34));
  iVar14 = (int)(short)((*(short *)(iVar20 + 0x3a) + 1) - *(short *)(iVar20 + 0x36));
  if (iVar18 < iVar28) {
    pcVar13 = (code *)&UNK_0c2573c9;
    psVar24 = (short *)(iVar20 + 0x3a);
    iVar17 = iVar14;
    psVar26 = (short *)(iVar20 + 0x36);
  }
  else {
    pcVar13 = (code *)&UNK_0c2573b9;
    psVar24 = (short *)(iVar20 + 0x38);
    iVar17 = iVar15;
    psVar26 = psVar27;
  }
  iVar10 = *(int *)(iVar20 + 0x28);
  if (*(int *)(iVar20 + 0x58) == -1) {
    sVar3 = (short)((iVar17 * (*(int *)(iVar20 + 0x30) - iVar10)) / iVar19);
  }
  else {
    sVar3 = (short)((iVar17 * (*(int *)(iVar20 + 0x50) - iVar10)) / iVar19);
    iVar23 = ((int)(short)((iVar17 * (*(int *)(iVar20 + 0x54) - iVar10)) / iVar19) - (int)sVar3) *
             *(int *)(iVar20 + 0x58);
    if (iVar23 < 0) {
      iVar23 = iVar23 + 0xff;
    }
    sVar3 = sVar3 + (short)((uint)iVar23 >> 8);
  }
  if (*(int *)(iVar20 + 0x48) == -1) {
    sVar4 = (short)((iVar17 * (*(int *)(iVar20 + 0x24) - iVar10)) / iVar19);
  }
  else {
    sVar4 = (short)((iVar17 * (*(int *)(iVar20 + 0x40) - iVar10)) / iVar19);
    iVar10 = ((int)(short)((iVar17 * (*(int *)(iVar20 + 0x44) - iVar10)) / iVar19) - (int)sVar4) *
             *(int *)(iVar20 + 0x48);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0xff;
    }
    sVar4 = sVar4 + (short)((uint)iVar10 >> 8);
  }
  iVar10 = func_0x0c1baf34(iVar20,0);
  if (iVar18 < iVar28) {
    *psVar26 = (*psVar24 + 1) - sVar4;
    *psVar24 = *psVar24 - sVar3;
  }
  else {
    psVar25 = psVar24;
    if (iVar10 == 1) {
      sVar4 = -sVar4;
      sVar3 = -sVar3;
      psVar25 = psVar26;
      psVar26 = psVar24;
    }
    *psVar25 = sVar4 + *psVar26;
    *psVar26 = sVar3 + *psVar26;
    psVar24 = psVar25;
  }
  if (uVar16 == 0) {
    iVar19 = (*pcVar13)(psVar27);
    if (iVar19 < 2) {
      func_0x0c1bf0b8(&sStack_80,uVar9);
      uStack_4c = 0x20000;
      uStack_7c = 0x2c683310;
      uStack_78 = uVar16;
      psStack_74 = psVar27;
      func_0x0c1c0ad4(iVar20,0x1b,&sStack_80);
      psVar27 = &sStack_80;
      goto LAB_0c1dd2c6;
    }
  }
  else {
    sVar3 = *psVar24;
    sVar4 = *psVar26;
    sVar21 = (short)((-*(int *)(iVar20 + 0x28) * iVar17) / iVar19);
    if (iVar18 < iVar28) {
      sVar3 = (1 - sVar21) + sVar3;
      if (sVar3 < sVar4) {
        *psVar24 = sVar3;
      }
      else {
        *psVar24 = sVar4;
        *psVar26 = sVar3;
      }
      sVar3 = *psVar26;
      if (*psVar24 < sVar3) {
        *psVar26 = *psVar24;
        *psVar24 = sVar3;
      }
    }
    else {
      sVar21 = sVar21 + sVar4;
      if (sVar21 < sVar3) {
        *psVar26 = sVar21;
      }
      else {
        *psVar26 = sVar3;
        *psVar24 = sVar21;
      }
    }
  }
  func_0x0c1ba580(auStack_108,psVar27);
  func_0x0c1c3e7c(&sStack_80);
  func_0x0c1ba83a(iVar20,0x20000,&sStack_80);
  func_0x0c1bf0b8(asStack_c8,uVar9);
  uStack_94 = 0x20000;
  uStack_c4 = 0x2c683310;
  uStack_c0 = 0;
  psStack_bc = psVar27;
  psStack_b8 = &sStack_80;
  func_0x0c1c0ad4(iVar20,0x1b,asStack_c8);
  iVar19 = func_0x0c1ba6ba(iVar20,0);
  iVar17 = iVar18;
  if (iVar28 <= iVar18) {
    iVar17 = iVar28;
  }
  if (iVar17 >> 1 <= iVar19) {
    iVar19 = iVar17 >> 1;
  }
  if (iVar15 <= iVar14) {
    iVar14 = iVar15;
  }
  iVar15 = iVar14 >> 1;
  if ((int)sStack_80 <= iVar14 >> 1) {
    iVar15 = (int)sStack_80;
  }
  if (iVar18 < iVar28) {
    sVar3 = *(short *)(iVar20 + 0x3a);
    sVar4 = *(short *)(iVar20 + 0x36);
  }
  else {
    sVar3 = *(short *)(iVar20 + 0x38);
    sVar4 = *(short *)(iVar20 + 0x34);
  }
  iVar14 = (int)(short)((sVar3 + 1) - sVar4);
  if (iVar14 != iVar15 * 2 && iVar14 + iVar15 * -2 < 0 == SBORROW4(iVar14,iVar15 * 2)) {
    uStack_7d = 0;
    uStack_58 = 0;
    uStack_4e = 0;
    func_0x0c1c1a90(uVar9,&sStack_80,psVar27);
  }
  sStack_110 = *(short *)(iVar20 + 0x14) + sVar5;
  sStack_10c = *(short *)(iVar20 + 0x18) - sVar6;
  sStack_10e = *(short *)(iVar20 + 0x16) + sVar7;
  sStack_10a = *(short *)(iVar20 + 0x1a) - sVar8;
  func_0x0c1c4b88(auStack_e0,&sStack_110,(int)(short)iVar19,0);
  uVar11 = func_0x0c1c191c(auStack_e0,0);
  uStack_34 = 0;
  uStack_4e = 0;
  func_0x0c1ba580(&sStack_118,&sStack_100);
  sStack_118 = sStack_118 + sVar5;
  sStack_116 = sStack_116 + sVar7;
  sStack_114 = sStack_114 - sVar6;
  sStack_112 = sStack_112 - sVar8;
  if (iVar18 < iVar28) {
    if ((short)((sStack_114 + 1) - sStack_118) < 4) {
      sStack_114 = *(short *)(iVar20 + 0x14) + sVar1 / 2;
      sStack_118 = sStack_114 + -2;
      sStack_114 = sStack_114 + 2;
    }
  }
  else if ((short)((sStack_112 + 1) - sStack_116) < 4) {
    sStack_112 = *(short *)(iVar20 + 0x16) + sVar2 / 2;
    sStack_116 = sStack_112 + -2;
    sStack_112 = sStack_112 + 2;
  }
  func_0x0c1c4b88(auStack_f8,psVar27,(int)sStack_80,0);
  uVar12 = func_0x0c1c191c(auStack_f8,0);
  func_0x0c1c1a90(uVar9,&sStack_80,&sStack_118);
  uStack_7d = 0;
  uStack_58 = 0;
  uStack_34 = 0;
  func_0x0c1c1a90(uVar9,&sStack_80,psVar27);
  func_0x0c1c1a0c(auStack_f8);
  func_0x0c1c1a0c(auStack_e0);
  func_0x0c1c19b0(uVar12);
  func_0x0c1c19b0(uVar11);
  psVar27 = asStack_c8;
LAB_0c1dd2c6:
  func_0x0c1c0ad4(iVar20,0x1c,psVar27);
  return;
}


