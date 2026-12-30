// FUN_0c3cecf4 @ 0xc3cecf4  (thumb)

void FUN_0c3cecf4(int *param_1)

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
  code *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  short sVar21;
  short *psVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  short sStack_f8;
  short sStack_f6;
  short sStack_f4;
  short sStack_f2;
  undefined1 auStack_f0 [8];
  short sStack_e8;
  short sStack_e6;
  short sStack_e4;
  short sStack_e2;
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
  
  iVar18 = *param_1;
  uVar9 = func_0x0c1c12d0();
  func_0x0c1ba580(&sStack_e8,iVar18 + 0x14);
  sVar3 = func_0x0c1ba668(iVar18,0);
  sVar4 = func_0x0c1ba676(iVar18,0);
  sStack_e4 = sStack_e4 + sVar3;
  sVar1 = sStack_e4 + sVar3 + (1 - sStack_e8);
  sStack_e2 = sStack_e2 + sVar4;
  sVar2 = sStack_e2 + sVar4 + (1 - sStack_e6);
  iVar13 = *(int *)(iVar18 + 0x28);
  iVar17 = *(int *)(iVar18 + 0x2c) - iVar13;
  if (iVar17 == 0) {
    iVar17 = 1;
  }
  if ((((*(byte *)(iVar18 + 0x5c) & 3) == 1) && (iVar13 < 0)) && (0 < *(int *)(iVar18 + 0x2c))) {
    uVar15 = (uint)(*(int *)(iVar18 + 0x30) == iVar13);
  }
  else {
    uVar15 = 0;
  }
  sStack_e8 = sStack_e8 - sVar3;
  sStack_e6 = sStack_e6 - sVar4;
  sVar5 = func_0x0c1ba2b8(iVar18,0);
  sVar6 = func_0x0c1ba2c6(iVar18,0);
  sVar7 = func_0x0c1ba18c(iVar18,0);
  sVar8 = func_0x0c1ba19a(iVar18,0);
  psVar25 = (short *)(iVar18 + 0x34);
  func_0x0c1ba580(psVar25,&sStack_e8);
  sVar19 = *(short *)(iVar18 + 0x34) + sVar5;
  sVar3 = *(short *)(iVar18 + 0x38) - sVar6;
  sVar21 = *(short *)(iVar18 + 0x36) + sVar7;
  sVar4 = *(short *)(iVar18 + 0x3a) - sVar8;
  *(short *)(iVar18 + 0x34) = sVar19;
  *(short *)(iVar18 + 0x38) = sVar3;
  *(short *)(iVar18 + 0x36) = sVar21;
  *(short *)(iVar18 + 0x3a) = sVar4;
  if (sVar1 < sVar2) {
    if ((short)((sVar3 + 1) - sVar19) < 4) {
      sVar3 = *(short *)(iVar18 + 0x14) + sVar1 / 2;
      *(short *)(iVar18 + 0x34) = sVar3 + -2;
      *(short *)(iVar18 + 0x38) = sVar3 + 2;
    }
  }
  else if ((short)((sVar4 + 1) - sVar21) < 4) {
    sVar3 = *(short *)(iVar18 + 0x16) + sVar2 / 2;
    *(short *)(iVar18 + 0x36) = sVar3 + -2;
    *(short *)(iVar18 + 0x3a) = sVar3 + 2;
  }
  iVar14 = (int)(short)((*(short *)(iVar18 + 0x38) + 1) - *(short *)(iVar18 + 0x34));
  iVar13 = (int)(short)((*(short *)(iVar18 + 0x3a) + 1) - *(short *)(iVar18 + 0x36));
  if (sVar1 < sVar2) {
    pcVar12 = (code *)&UNK_0c4464e3;
    psVar22 = (short *)(iVar18 + 0x3a);
    iVar16 = iVar13;
    psVar24 = (short *)(iVar18 + 0x36);
  }
  else {
    pcVar12 = (code *)&UNK_0c4464d3;
    psVar22 = (short *)(iVar18 + 0x38);
    iVar16 = iVar14;
    psVar24 = psVar25;
  }
  iVar10 = *(int *)(iVar18 + 0x28);
  if (*(int *)(iVar18 + 0x58) == -1) {
    sVar3 = (short)((iVar16 * (*(int *)(iVar18 + 0x30) - iVar10)) / iVar17);
  }
  else {
    sVar3 = (short)((iVar16 * (*(int *)(iVar18 + 0x50) - iVar10)) / iVar17);
    iVar20 = ((int)(short)((iVar16 * (*(int *)(iVar18 + 0x54) - iVar10)) / iVar17) - (int)sVar3) *
             *(int *)(iVar18 + 0x58);
    if (iVar20 < 0) {
      iVar20 = iVar20 + 0xff;
    }
    sVar3 = sVar3 + (short)((uint)iVar20 >> 8);
  }
  if (*(int *)(iVar18 + 0x48) == -1) {
    sVar4 = (short)((iVar16 * (*(int *)(iVar18 + 0x24) - iVar10)) / iVar17);
  }
  else {
    sVar4 = (short)((iVar16 * (*(int *)(iVar18 + 0x40) - iVar10)) / iVar17);
    iVar10 = ((int)(short)((iVar16 * (*(int *)(iVar18 + 0x44) - iVar10)) / iVar17) - (int)sVar4) *
             *(int *)(iVar18 + 0x48);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0xff;
    }
    sVar4 = sVar4 + (short)((uint)iVar10 >> 8);
  }
  iVar10 = func_0x0c1baf34(iVar18,0);
  psVar23 = psVar22;
  if (iVar10 == 1) {
    sVar4 = -sVar4;
    sVar3 = -sVar3;
    psVar23 = psVar24;
    psVar24 = psVar22;
  }
  if (sVar1 < sVar2) {
    *psVar24 = (*psVar23 - sVar4) + 1;
    *psVar23 = *psVar23 - sVar3;
  }
  else {
    *psVar23 = sVar4 + *psVar24;
    *psVar24 = *psVar24 + sVar3;
  }
  if (uVar15 == 0) {
    iVar17 = (*pcVar12)(psVar25);
    if (iVar17 < 2) {
      func_0x0c1bf0b8(&sStack_80,uVar9);
      uStack_4c = 0x20000;
      uStack_7c = 0x2c7513e4;
      uStack_78 = uVar15;
      psStack_74 = psVar25;
      func_0x0c1c0ad4(iVar18,0x1b,&sStack_80);
      psVar25 = &sStack_80;
      goto LAB_0c3cef48;
    }
  }
  else {
    sVar3 = *psVar23;
    sVar4 = *psVar24;
    sVar19 = (short)((-*(int *)(iVar18 + 0x28) * iVar16) / iVar17);
    if (sVar1 < sVar2) {
      sVar3 = (1 - sVar19) + sVar3;
      if (sVar3 < sVar4) {
        *psVar23 = sVar3;
      }
      else {
        *psVar23 = sVar4;
        *psVar24 = sVar3;
      }
      sVar3 = *psVar24;
      if (*psVar23 < sVar3) {
        *psVar24 = *psVar23;
        *psVar23 = sVar3;
      }
    }
    else {
      sVar19 = sVar19 + sVar4;
      if (sVar19 < sVar3) {
        *psVar24 = sVar19;
      }
      else {
        *psVar24 = sVar3;
        *psVar23 = sVar19;
      }
    }
  }
  func_0x0c1ba580(auStack_f0,psVar25);
  func_0x0c1c3e7c(&sStack_80);
  func_0x0c1ba83a(iVar18,0x20000,&sStack_80);
  func_0x0c1bf0b8(asStack_c8,uVar9);
  uStack_94 = 0x20000;
  uStack_c4 = 0x2c7513e4;
  uStack_c0 = 0;
  psStack_bc = psVar25;
  psStack_b8 = &sStack_80;
  func_0x0c1c0ad4(iVar18,0x1b,asStack_c8);
  func_0x0c1ba6ba(iVar18,0);
  if (iVar14 <= iVar13) {
    iVar13 = iVar14;
  }
  iVar17 = iVar13 >> 1;
  if ((int)sStack_80 <= iVar13 >> 1) {
    iVar17 = (int)sStack_80;
  }
  if (sVar1 < sVar2) {
    sVar3 = *(short *)(iVar18 + 0x3a);
    sVar4 = *(short *)(iVar18 + 0x36);
  }
  else {
    sVar3 = *(short *)(iVar18 + 0x38);
    sVar4 = *(short *)(iVar18 + 0x34);
  }
  iVar13 = (int)(short)((sVar3 + 1) - sVar4);
  if (iVar13 != iVar17 * 2 && iVar13 + iVar17 * -2 < 0 == SBORROW4(iVar13,iVar17 * 2)) {
    uStack_7d = 0;
    uStack_58 = 0;
    uStack_4e = 0;
    func_0x0c1c1a90(uVar9,&sStack_80,psVar25);
  }
  uStack_34 = 0;
  uStack_4e = 0;
  func_0x0c1ba580(&sStack_f8,&sStack_e8);
  sStack_f8 = sVar5 + sStack_f8;
  sStack_f6 = sVar7 + sStack_f6;
  sStack_f4 = sStack_f4 - sVar6;
  sStack_f2 = sStack_f2 - sVar8;
  if (sVar1 < sVar2) {
    if ((short)((sStack_f4 + 1) - sStack_f8) < 4) {
      sStack_f4 = *(short *)(iVar18 + 0x14) + sVar1 / 2;
      sStack_f8 = sStack_f4 + -2;
      sStack_f4 = sStack_f4 + 2;
    }
  }
  else if ((short)((sStack_f2 + 1) - sStack_f6) < 4) {
    sStack_f2 = *(short *)(iVar18 + 0x16) + sVar2 / 2;
    sStack_f6 = sStack_f2 + -2;
    sStack_f2 = sStack_f2 + 2;
  }
  func_0x0c1c4b88(auStack_e0,psVar25,(int)sStack_80,0);
  uVar11 = func_0x0c1c191c(auStack_e0,0);
  func_0x0c1c1a90(uVar9,&sStack_80,&sStack_f8);
  uStack_7d = 0;
  uStack_58 = 0;
  uStack_34 = 0;
  func_0x0c1c1a90(uVar9,&sStack_80,psVar25);
  func_0x0c1c1a0c(auStack_e0);
  func_0x0c1c19b0(uVar11);
  psVar25 = asStack_c8;
LAB_0c3cef48:
  func_0x0c1c0ad4(iVar18,0x1c,psVar25);
  return;
}


