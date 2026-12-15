// file_send_callback @ 0xc85251d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c8525b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8525ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint file_send_callback(char *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r2;
  uint extraout_r2_00;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *extraout_r3;
  uint extraout_r3_00;
  char *pcVar11;
  int *piVar12;
  undefined4 uVar13;
  char **ppcVar14;
  int *piVar15;
  int unaff_r6;
  char *pcVar16;
  char **ppcVar17;
  char **ppcVar18;
  char **ppcVar19;
  char *unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r11;
  undefined4 *extraout_r12;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  char cVar23;
  char *pcStack_388;
  undefined4 uStack_384;
  char **ppcStack_380;
  undefined4 uStack_37c;
  undefined4 auStack_378 [4];
  char *apcStack_368 [93];
  char *pcStack_1f4;
  char **ppcStack_1f0;
  char *pcStack_1ec;
  char **ppcStack_1e8;
  char acStack_1d0 [4];
  char **ppcStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1b0;
  char *pcStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  char *pcStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  
  pcVar20 = acStack_1d0;
  pcVar21 = acStack_1d0;
  ppcVar18 = (char **)acStack_1d0;
  pcVar11 = acStack_1d0;
  ppcVar19 = &pcStack_1a8;
  if (*param_1 != '\0') {
    acStack_1d0[0] = -0x4c;
    acStack_1d0[1] = 'Z';
    acStack_1d0[2] = -0x21;
    acStack_1d0[3] = ',';
    uVar2 = func_0x0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
    return uVar2;
  }
  pcVar9 = *(char **)(param_1 + 0x114);
  if (*pcVar9 == '\x11') {
    if (pcVar9[1] != '\f') goto LAB_0c852662;
    if (*(short *)(pcVar9 + 2) != 0x13) {
      acStack_1d0[0] = -0x4c;
      acStack_1d0[1] = 'Z';
      acStack_1d0[2] = -0x21;
      acStack_1d0[3] = ',';
      uVar2 = func_0x0ca4ef40(3,0,0x2ccbd078,0x2ccbcb64);
      return uVar2;
    }
    uVar13 = *(undefined4 *)(pcVar9 + 0x10);
    iVar3 = func_0x0c852500();
    if (iVar3 == 0) {
      return 0;
    }
    (**(code **)(iVar3 + 0x14))(ppcVar19,uVar13);
    iVar3 = func_0x0c597140(ppcVar19,uVar13);
    if (iVar3 != 0) {
      func_0x0c596e18(&pcStack_178,0,0x160);
      ppcVar14 = (char **)0x1;
      pcVar16 = (char *)0x2cdf5ab4;
      pcStack_178 = (char *)0x130c11;
      uStack_170 = CONCAT22(uStack_170._2_2_,0xd);
      uStack_168 = CONCAT31(uStack_168._1_3_,1);
      func_0x0c8ee6ac(&pcStack_178,0,0);
      acStack_1d0[0] = -0x4c;
      acStack_1d0[1] = 'Z';
      acStack_1d0[2] = -0x21;
      acStack_1d0[3] = ',';
      func_0x0ca4ef40(6,0,0x2ccbd0c4,0x2ccbcb64);
      iVar6 = 1;
      pcVar9 = (char *)0x0;
      pcVar11 = (char *)0x0;
LAB_0c8525b4:
      pcVar22 = (char *)0xc8525bb;
      uVar13 = 0x3b0001;
      goto SUB_0c8f7474;
    }
    ppcVar14 = &pcStack_178;
    pcStack_178 = pcStack_1a8;
    uStack_174 = uStack_1a4;
    uStack_170 = uStack_1a0;
    uStack_16c = uStack_19c;
    uStack_168 = uStack_198;
    uStack_164 = uStack_194;
    uStack_160 = uStack_190;
    uStack_15c = uStack_18c;
    uStack_158 = uStack_188;
    uStack_154 = uStack_184;
    uStack_150 = uStack_180;
    uStack_14c = uStack_17c;
    iVar3 = func_0x0c852500();
    if (iVar3 == 0) goto LAB_0c852620;
    uStack_1b0 = 1;
    puVar5 = &uStack_168;
LAB_0c852608:
    uVar13 = puVar5[1];
    uVar7 = puVar5[2];
    uVar10 = puVar5[3];
    *(undefined4 *)pcVar11 = *puVar5;
    *(undefined4 *)(pcVar11 + 4) = uVar13;
    *(undefined4 *)(pcVar11 + 8) = uVar7;
    *(undefined4 *)(pcVar11 + 0xc) = uVar10;
    uVar13 = puVar5[5];
    uVar7 = puVar5[6];
    uVar10 = puVar5[7];
    *(undefined4 *)(pcVar11 + 0x10) = puVar5[4];
    *(undefined4 *)(pcVar11 + 0x14) = uVar13;
    *(undefined4 *)(pcVar11 + 0x18) = uVar7;
    *(undefined4 *)(pcVar11 + 0x1c) = uVar10;
    (**(code **)(iVar3 + 8))(*ppcVar14,ppcVar14[1],ppcVar14[2],ppcVar14[3]);
LAB_0c852620:
    func_0x0c596e18(ppcVar14,0,0x160);
    *ppcVar14 = (char *)0x130c11;
    *(undefined2 *)(ppcVar14 + 2) = 0xd;
    func_0x0c8ee6ac(ppcVar14,0);
    acStack_1d0[0] = -0x4c;
    acStack_1d0[1] = 'Z';
    acStack_1d0[2] = -0x21;
    acStack_1d0[3] = ',';
    ppcStack_1cc = ppcVar19;
    iStack_1c8 = (int)&uStack_1a0 + 2;
    uVar2 = func_0x0ca4ef40(6,0,0x2ccbd094,0x2ccbcb64);
    return uVar2;
  }
  func_0x0ca3dfe4(0x2ccbd030,0xd0,0);
LAB_0c852662:
  iVar3 = 0xc85266d;
  pcVar9 = (char *)func_0x0ca3dfe4(0x2ccbd030,0xd1,0);
  pcVar11 = (char *)(uint)*(ushort *)(unaff_r6 + extraout_r2);
  iVar6 = *extraout_r3;
  ppcVar14 = (char **)extraout_r3[1];
  pcVar16 = (char *)extraout_r3[2];
  ppcVar17 = ppcVar19;
  if (pcVar11 == (char *)0xcb) goto LAB_0c852768;
  puVar5 = extraout_r12;
  if (iVar6 == 0) goto LAB_0c852608;
  if (ppcVar19 == (char **)0x0) {
LAB_0c8526b8:
    if (pcVar9 == (char *)0x0) {
      return 0;
    }
    iVar6 = (**(code **)(pcVar11 + 0x20))(ppcVar14);
    bVar1 = (**(code **)(pcVar11 + 0x24))(ppcVar14);
    unaff_r11 = (uint)bVar1;
    iVar3 = -((uint)((char *)(unaff_r11 * 4) + 7) & 0x7f8);
    pcVar21 = pcVar20 + iVar3;
    pcVar11 = *(char **)(iVar6 + 0x30);
    ppcVar17[1] = (char *)(unaff_r11 * 4);
    ppcVar17[2] = pcVar20 + iVar3 + 0x10;
    if (pcVar11 != (char *)0x0) {
      unaff_r9 = 0x2cdf5a78;
      unaff_r8 = (char *)0x2ccbcb64;
      goto LAB_0c8526f0;
    }
  }
  else {
    if (pcVar11 == (char *)0xcb) goto LAB_0c8525b4;
    if (pcVar11 != (char *)0xcb) {
      apcStack_368[3] = (char *)auStack_378;
      pcVar20 = (char *)auStack_378;
      ppcVar17 = apcStack_368;
      pcStack_1f4 = pcVar11;
      ppcStack_1f0 = ppcVar14;
      pcStack_1ec = pcVar16;
      ppcStack_1e8 = ppcVar19;
      if (*pcVar9 != '\0') {
        auStack_378[0] = 0x2cdf5a78;
        uVar2 = func_0x0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
        return uVar2;
      }
      if (**(char **)(pcVar9 + 0x114) == '\x11') {
        apcStack_368[3] = (char *)auStack_378;
        if ((*(char **)(pcVar9 + 0x114))[1] == '\n') {
          apcStack_368[3] = (char *)auStack_378;
          pcVar9 = (char *)func_0x0c852500();
          ppcVar14 = (char **)0x0;
          pcVar11 = pcVar9;
          goto LAB_0c8526b8;
        }
      }
      else {
        apcStack_368[3] = (char *)auStack_378;
        func_0x0ca3dfe4(0x2ccbd030,0x54,0);
      }
      cVar23 = '\0';
      uVar4 = func_0x0ca3dfe4(0x2ccbd030,0x55,0);
      uVar2 = extraout_r3_00;
      if (cVar23 != '\0') {
        uVar4 = (uint)*(ushort *)((int)ppcVar17 + (extraout_r2_00 >> 8));
        uVar2 = extraout_r2_00;
      }
      pcVar16 = *(char **)(uVar2 + 8);
      ppcVar18 = ppcVar17;
      if (pcVar11 != (char *)0xcb) {
        if (pcVar11 == (char *)0xcb) {
          return uVar4;
        }
        if (pcVar11 == (char *)0xcb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uStack_37c = 0xc8527bd;
        ppcVar18 = &pcStack_388;
        pcStack_388 = pcVar11;
        uStack_384 = *(undefined4 *)(uVar2 + 4);
        ppcStack_380 = ppcVar17;
        func_0x0ca4ef40(6,0,_DAT_0c852840,_DAT_0c85283c);
        pcVar11 = (char *)func_0x0c852500();
        if (pcVar11 == (char *)0x0) {
          uVar2 = func_0x0ca4ef40(3,0,_DAT_0c852848,_DAT_0c85283c);
          return uVar2;
        }
        uVar4 = (**(code **)(pcVar11 + 0x20))(0);
        if (*(int *)(uVar4 + 0x30) == 0) {
          uVar2 = func_0x0ca4ef40(3,0,_DAT_0c85284c,_DAT_0c85283c);
          return uVar2;
        }
      }
      (**(code **)(pcVar11 + 0x10))(uVar4);
      iVar6 = 1;
      pcVar9 = (char *)0x0;
      pcVar11 = *ppcVar18;
      ppcVar14 = (char **)ppcVar18[1];
      ppcVar19 = (char **)ppcVar18[2];
      pcVar22 = ppcVar18[3];
      ppcVar18 = ppcVar18 + 4;
      uVar13 = _DAT_0c852844;
SUB_0c8f7474:
      ppcVar18[-1] = pcVar22;
      ppcVar18[-2] = unaff_r8;
      ppcVar18[-3] = (char *)ppcVar19;
      ppcVar18[-4] = pcVar16;
      ppcVar18[-5] = (char *)ppcVar14;
      ppcVar18[-6] = pcVar11;
      puVar5 = (undefined4 *)func_0x0ca57fd4(0xc);
      if (puVar5 == (undefined4 *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        *puVar5 = uVar13;
        puVar5[1] = pcVar9;
        puVar5[2] = 0;
        if (iVar6 == 0) {
          piVar12 = (int *)func_0x0ca57fd4(0xc);
          pcVar11 = _DAT_0c8f74fc;
          iVar3 = _DAT_0c8f74f8;
          if (piVar12 != (int *)0x0) {
            puVar8 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
            cVar23 = *_DAT_0c8f74fc;
            piVar12[1] = (int)puVar8;
            piVar12[2] = (int)puVar5;
            *piVar12 = iVar3;
            *puVar8 = piVar12;
            *(int **)(iVar3 + 4) = piVar12;
            uVar7 = _DAT_0c8f7508;
            uVar13 = _DAT_0c8f7500;
            if (cVar23 == '\0') {
              uVar10 = *_DAT_0c8f7504;
              *pcVar11 = '\x01';
              func_0x0c27e970(uVar10,uVar13,uVar7);
            }
            func_0x0c27ea2c(_DAT_0c8f7500);
            return 0;
          }
          func_0x0ca57f88(puVar5);
          uVar2 = 0xfffffffe;
        }
        else {
          uVar2 = func_0x0c8f71f0();
          func_0x0ca57f88(puVar5);
        }
      }
      return uVar2;
    }
LAB_0c8526f0:
    puVar5 = (undefined4 *)((int)pcVar21 + 0xc);
    do {
      uVar13 = func_0x0ca58054(10);
      puVar5 = puVar5 + 1;
      *puVar5 = uVar13;
      func_0x0ca4ecfc(uVar13,pcVar11,10);
      uVar13 = *puVar5;
      *(char ***)((int)pcVar21 + 4) = ppcVar14;
      *(undefined4 *)((int)pcVar21 + 8) = uVar13;
      *(undefined4 *)pcVar21 = unaff_r9;
      func_0x0ca4ef40(6,0,0x2ccbd0ec,unaff_r8);
      *(undefined4 *)pcVar21 = unaff_r9;
      *(char **)((int)pcVar21 + 4) = pcVar11;
      func_0x0ca4ef40(6,0,0x2ccbd104,unaff_r8);
      pcVar11 = *(char **)(pcVar11 + 0x30);
      ppcVar14 = (char **)((int)ppcVar14 + 1);
    } while (pcVar11 != (char *)0x0);
  }
  func_0x0c596e18(ppcVar17 + 4,0,0x160);
  pcVar11 = ppcVar17[2];
  *(undefined2 *)(ppcVar17 + 6) = 0xb;
  ppcVar17[4] = (char *)0x130a11;
  *(short *)(ppcVar17 + 8) = (short)unaff_r11;
  ppcVar17[9] = pcVar11;
  uVar2 = func_0x0c8ee6ac(ppcVar17 + 4,0);
  if (unaff_r11 == 0) {
    return uVar2;
  }
  pcVar16 = (char *)0x0;
LAB_0c852768:
  piVar12 = (int *)(pcVar11 + -4);
  piVar15 = (int *)(ppcVar17[1] + (int)piVar12);
  do {
    piVar12 = piVar12 + 1;
    uVar2 = func_0x0ca57f88(*piVar12);
    *piVar12 = (int)pcVar16;
  } while (piVar15 != piVar12);
  return uVar2;
}


