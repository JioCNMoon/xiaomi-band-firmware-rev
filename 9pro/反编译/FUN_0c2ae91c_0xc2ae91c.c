// FUN_0c2ae91c @ 0xc2ae91c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae91c(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbStack_1b0;
  byte *pbStack_194;
  int iStack_190;
  byte *pbStack_18c;
  short asStack_17c [2];
  short sStack_178;
  short asStack_174 [2];
  short sStack_170;
  undefined2 auStack_16c [4];
  undefined1 auStack_164 [4];
  undefined2 uStack_160;
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  byte abStack_120 [80];
  byte abStack_d0 [3];
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined1 auStack_80 [3];
  undefined1 uStack_7d;
  undefined4 uStack_7c;
  undefined1 *puVar7;
  
  if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) == 0) {
    return;
  }
  FUN_0c1c3e60(auStack_15c);
  FUN_0c1bac18(param_1,0,auStack_15c);
  FUN_0c1bb046(param_1,asStack_174);
  piVar19 = *(int **)(param_1 + 0x28);
  if ((piVar19 == (int *)0x0) || (uVar11 = piVar19[3], uVar11 == 0)) {
    FUN_0c06b0e8(4,0x2c6d3591,0x2c6d3585,0x2c6d4aff);
    goto LAB_0c2ae988;
  }
  sVar2 = sStack_170 - asStack_174[0];
  pbVar9 = (byte *)(uVar11 * 2 + -1);
  pbVar12 = (byte *)(uVar11 * 2 + -2);
  uVar17 = 0;
  iVar13 = (int)(short)(sVar2 + (short)pbVar12 * -2);
  FUN_0c06b0e8(6,0x2c6d35d2,0x2c6d3585,0x2c6d4aff,uVar11,iVar13);
  sVar15 = 0;
  iVar14 = (int)pbVar9 * 6;
  pbVar3 = (byte *)FUN_0c1d78e8(iVar14);
  pbVar18 = (byte *)0x0;
  func_0x0c4349c0(pbVar3,0,iVar14);
  do {
    iVar21 = (int)pbVar18 * 6;
    iVar20 = uVar17 * 0xc;
    pbVar3[iVar21] = 1;
    sVar1 = (short)((*(int *)(*piVar19 + iVar20) * iVar13) / 100) + sVar15;
    uVar23 = (uint)sVar1;
    *(short *)(pbVar3 + iVar21 + 2) = sVar1;
    sVar1 = (short)((iVar13 * *(int *)(*piVar19 + iVar20 + 4)) / 100) + sVar15;
    iVar8 = (int)sVar1;
    *(short *)(pbVar3 + iVar21 + 4) = sVar1;
    sVar1 = sVar15 + 2;
    pbVar16 = pbVar18;
    FUN_0c06b0e8(6,0x2c6d35fa,0x2c6d3585,0x2c6d4aff,pbVar18,uVar23,iVar8);
    if (uVar17 < uVar11 - 1) {
      pbVar18 = pbVar18 + 1;
      pbVar3[iVar21 + 6] = 0;
      sVar10 = (short)((iVar13 * *(int *)(*piVar19 + iVar20 + 4)) / 100) + sVar1;
      uVar23 = (uint)sVar10;
      *(short *)(pbVar3 + iVar21 + 8) = sVar10;
      sVar1 = sVar1 + (short)((iVar13 * *(int *)(*piVar19 + iVar20 + 0xc)) / 100);
      iVar8 = (int)sVar1;
      *(short *)(pbVar3 + iVar21 + 10) = sVar1;
      pbVar16 = pbVar18;
      FUN_0c06b0e8(6,0x2c6d3629,0x2c6d3585,0x2c6d4aff,pbVar18,uVar23,iVar8);
      sVar1 = sVar15 + 4;
    }
    sVar15 = sVar1;
    uVar17 = uVar17 + 1;
    pbVar18 = pbVar18 + 1;
  } while (uVar11 != uVar17);
  pbVar4 = (byte *)FUN_0c1d78e8((int)pbVar9 * 4);
  pbVar22 = (byte *)0x0;
  iVar13 = 0;
  iStack_190 = 0;
  pbVar5 = pbVar3;
  pbStack_1b0 = pbVar4;
  for (pbVar18 = (byte *)0x0; pbVar18 < pbVar9; pbVar18 = pbVar18 + 1) {
    if (pbVar18 == (byte *)0x0) {
      iVar20 = 8;
    }
    else if (pbVar12 == pbVar18) {
      iVar20 = 8;
    }
    else {
      iVar20 = 4;
    }
    sVar1 = (short)iVar20;
    sVar15 = *(short *)(pbVar5 + 4) - *(short *)(pbVar5 + 2);
    uVar11 = (uint)sVar15;
    *(short *)(pbVar4 + (int)pbVar18 * 4) = sVar15;
    if ((int)uVar11 < iVar20) {
      pbVar16 = pbVar18;
      FUN_0c06b0e8(6,0x2c6d365a,0x2c6d3585,0x2c6d4aff,pbVar18,uVar11,iVar8);
      sVar15 = 0;
      iVar13 = (int)(short)(sVar1 + ((short)iVar13 - *(short *)(pbVar4 + (int)pbVar18 * 4)));
      *(short *)(pbVar4 + (int)pbVar18 * 4) = sVar1;
      uVar23 = uVar11;
    }
    else {
      sVar15 = sVar15 - sVar1;
      iStack_190 = (int)(short)((short)iStack_190 + sVar15);
    }
    *(short *)(pbStack_1b0 + 2) = sVar15;
    pbStack_1b0 = pbStack_1b0 + 4;
    if (*(short *)(pbVar4 + (int)pbVar22 * 4 + 2) < sVar15) {
      pbVar22 = pbVar18;
    }
    pbVar5 = pbVar5 + 6;
  }
  uVar6 = _FUN_0c2aec94;
  if (iStack_190 < iVar13) {
LAB_0c2aeace:
    FUN_0c06b0e8(4,uVar6,0x2c6d3585,0x2c6d4aff,pbVar16,uVar23,iVar8);
  }
  else {
    iVar20 = iVar13;
    pbStack_194 = pbVar4;
    for (pbVar5 = (byte *)0x0; sVar15 = (short)iVar20, pbVar5 < pbVar9; pbVar5 = pbVar5 + 1) {
      sVar1 = *(short *)(pbStack_194 + 2);
      iVar21 = (int)sVar1;
      if (iVar21 != 0) {
        sVar10 = (short)((iVar13 * iVar21) / iStack_190);
        if (iVar21 <= sVar10) {
          sVar10 = sVar1;
        }
        *(short *)(pbVar4 + (int)pbVar5 * 4) = *(short *)(pbVar4 + (int)pbVar5 * 4) - sVar10;
        *(short *)(pbStack_194 + 2) = sVar1 - sVar10;
        iVar20 = (int)(short)(sVar15 - sVar10);
        pbVar18 = pbStack_194;
      }
      pbStack_194 = pbStack_194 + 4;
    }
    sVar1 = *(short *)(pbVar4 + (int)pbVar22 * 4 + 2);
    if (sVar1 < iVar20) {
      uVar6 = 0x2c6d36cd;
      goto LAB_0c2aeace;
    }
    *(short *)(pbVar4 + (int)pbVar22 * 4) = *(short *)(pbVar4 + (int)pbVar22 * 4) - sVar15;
    *(short *)(pbVar4 + (int)pbVar22 * 4 + 2) = sVar1 - sVar15;
    iVar13 = 0;
    pbVar18 = pbVar3;
    for (pbVar5 = (byte *)0x0; pbVar5 < pbVar9; pbVar5 = pbVar5 + 1) {
      *(short *)(pbVar18 + 2) = (short)iVar13;
      sVar15 = *(short *)(pbVar4 + (int)pbVar5 * 4) + (short)iVar13;
      *(short *)(pbVar18 + 4) = sVar15;
      uVar23 = (uint)*pbVar18;
      pbVar16 = pbVar5;
      iVar8 = iVar13;
      FUN_0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff,pbVar5,uVar23,iVar13,(int)sVar15);
      iVar13 = (int)(short)(sVar15 + 2);
      pbVar18 = pbVar18 + 6;
    }
    pbVar18 = pbVar3 + iVar14 + -6;
    if (*(short *)(pbVar18 + 4) != sVar2) {
      FUN_0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff,pbVar16,uVar23,iVar8);
      *(short *)(pbVar18 + 4) = sVar2;
    }
  }
  FUN_0c1d8498(pbVar4);
  if (pbVar3 != (byte *)0x0) {
    long_label(auStack_80);
    FUN_0c1ba83a(param_1,0x80000,auStack_80);
    long_label(abStack_d0);
    FUN_0c1ba83a(param_1,0x90000,abStack_d0);
    long_label(abStack_120);
    FUN_0c1ba83a(param_1,0xa0000,abStack_120);
    if (*(char *)(param_1 + 0x26) == '\x01') {
      uStack_7c = 0xffffffff;
      uStack_7d = 0xff;
      uStack_cc = 0xffffffff;
      uStack_cd = 0xff;
    }
    if (pbVar9 == (byte *)0x1) {
      asStack_17c[0] = asStack_174[0];
      sStack_178 = sStack_170;
      inquire_list_num(param_2,auStack_80,asStack_17c);
    }
    else {
      uStack_160 = 0x1fff;
      auStack_16c[0] = 0xe001;
      FUN_0c1c4b88(auStack_138,auStack_164,6,0);
      FUN_0c1c4b88(auStack_150,auStack_16c,6,0);
      pbStack_18c = pbVar3;
      for (pbVar16 = (byte *)0x0; pbVar16 < pbVar9; pbVar16 = pbVar16 + 1) {
        if (*pbStack_18c != 0) {
          pbVar18 = abStack_d0;
        }
        if (*pbStack_18c == 0) {
          pbVar18 = abStack_120;
        }
        asStack_17c[0] = *(short *)(pbStack_18c + 2) + asStack_174[0];
        sStack_178 = *(short *)(pbStack_18c + 4) + asStack_174[0];
        if (pbVar16 == (byte *)0x0) {
          puVar7 = auStack_138;
LAB_0c2aee06:
          uVar6 = FUN_0c1c191c(puVar7,0);
          inquire_list_num(param_2,pbVar18,asStack_17c);
          render_devices_list(uVar6);
        }
        else {
          if (pbVar16 == pbVar12) {
            puVar7 = auStack_150;
            goto LAB_0c2aee06;
          }
          inquire_list_num(param_2,pbVar18,asStack_17c);
        }
        pbStack_18c = pbStack_18c + 6;
      }
    }
    FUN_0c1d8498(pbVar3);
    return;
  }
LAB_0c2ae988:
  FUN_0c06b0e8(3,0x2c6d377d,0x2c6d3585,0x2c6d4d87);
  return;
}


