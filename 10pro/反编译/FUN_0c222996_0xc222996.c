// FUN_0c222996 @ 0xc222996  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c222996(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int unaff_r5;
  uint uVar15;
  undefined4 uVar16;
  int *piVar17;
  int unaff_r7;
  uint unaff_r8;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  
code_r0x0c222996:
  iVar6 = *(int *)(unaff_r4 + -0x28);
  piVar17 = *(int **)(unaff_r4 + -0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + -0x34);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb3eafc,0x1a8);
    goto LAB_0c222aa6;
  }
  uVar15 = 0;
  uVar18 = 0;
  uVar7 = piVar17[1];
  *(int **)(unaff_r7 + 4) = piVar17 + iVar6 * 2;
  while( true ) {
    while (iVar6 = FUN_0c11105c(*(undefined4 *)(unaff_r7 + 8),*piVar17 + uVar15,uVar7 - uVar15),
          iVar6 != -1) {
      if (iVar6 == 0) goto LAB_0c2226e0;
      uVar7 = piVar17[1];
      uVar15 = uVar15 + iVar6;
      uVar18 = uVar18 + iVar6;
      if (uVar7 <= uVar15) {
        if (*(int **)(unaff_r7 + 4) == piVar17 + 2) goto LAB_0c2226e0;
        uVar7 = piVar17[3];
        uVar15 = 0;
        piVar17 = piVar17 + 2;
      }
    }
    piVar5 = (int *)FUN_0c1245bc();
    if (*piVar5 != 4) break;
    uVar7 = piVar17[1];
  }
  if (uVar18 == 0) {
    piVar17 = (int *)FUN_0c1245bc();
    uVar18 = -*piVar17;
  }
LAB_0c2226e0:
  piVar17 = *(int **)(unaff_r4 + -0x24);
  if (piVar17 == (int *)(unaff_r4 + 0x14)) goto LAB_0c2226f0;
LAB_0c2226ec:
  cardBag(piVar17);
LAB_0c2226f0:
  *(undefined4 *)(unaff_r4 + -0x28) = 0;
  *(undefined4 *)(unaff_r4 + -0x24) = 0;
LAB_0c222260:
  if (uVar18 != 0xffffffff) {
LAB_0c222268:
    iVar6 = *(int *)(unaff_r7 + 0x14);
    *(uint *)(iVar6 + -0xc4) = uVar18;
    if (uVar18 == 0) {
LAB_0c2222ce:
      if (*(byte *)(iVar6 + -0xd0) - 6 < 3) {
        *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc0) = *(int *)(unaff_r7 + 0x14) + -0xb8;
      }
    }
    return;
  }
LAB_0c222230:
  piVar17 = (int *)FUN_0c1245bc();
  if ((*piVar17 != 4) || (unaff_r8 < 2)) {
    piVar17 = (int *)FUN_0c1245bc();
    *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc4) = -*piVar17;
    return;
  }
  uVar20 = FUN_0c1245bc();
  *(undefined4 *)uVar20 = 0;
  switch(*(undefined1 *)(unaff_r4 + -0xd0)) {
  case 1:
    uVar18 = FUN_0c110a98(*(undefined4 *)(unaff_r4 + -0xbc),*(uint *)(unaff_r4 + -0x30) | 0x400,
                          *(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 2:
    uVar18 = gHH(*(undefined4 *)(unaff_r4 + -0x34));
    if (uVar18 != 0xffffffff) goto LAB_0c222268;
    piVar17 = (int *)FUN_0c1245bc();
    if ((*piVar17 == 4) || (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 0x73)) goto LAB_0c222418;
    goto LAB_0c222230;
  case 3:
    uVar7 = FUN_0c21b97c();
    iVar6 = *(int *)(unaff_r4 + -0x1c);
    uVar18 = *(uint *)(unaff_r4 + -0x28);
    if (uVar7 < *(uint *)(unaff_r4 + -0x28)) {
      *(uint *)(unaff_r4 + -0x28) = uVar7;
      uVar18 = uVar7;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
    if (iVar6 < 0) {
      if (uVar18 == 1) {
        uVar18 = FUN_0c11129c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                              (*(undefined4 **)(unaff_r4 + -0x24))[1]);
      }
      else {
        uVar18 = FUN_0c111258();
      }
      goto LAB_0c2226e0;
    }
    if (uVar18 == 1) {
      uVar18 = FUN_0c11105c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                            (*(undefined4 **)(unaff_r4 + -0x24))[1]);
      goto LAB_0c2226e0;
    }
    unaff_r5 = 0x201033b4;
    if (iRam201033b4 != 0) goto code_r0x0c222996;
    uVar18 = FUN_0c135684(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x24),
                          *(undefined4 *)(unaff_r4 + -0x28));
    if ((uVar18 != 0xffffffff) || (piVar17 = (int *)FUN_0c1245bc(), *piVar17 != 0x26))
    goto LAB_0c2226e0;
    iRam201033b4 = 1;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
    goto code_r0x0c222996;
  case 4:
    uVar8 = FUN_0c21b97c();
    piVar17 = *(int **)(unaff_r4 + -0x24);
    uVar7 = *(uint *)(unaff_r4 + -0x28);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
    if (uVar7 == 0) {
      uVar18 = 0;
      goto LAB_0c222682;
    }
    piVar5 = piVar17;
    uVar15 = 0;
    goto LAB_0c2225aa;
  case 5:
    uVar13 = *(undefined4 *)(unaff_r4 + -0x1c);
    uVar8 = *(undefined4 *)(unaff_r4 + -0x34);
    uVar12 = *(undefined4 *)(unaff_r4 + -0x30);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + -0x20);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar13;
    iVar6 = FUN_0c1121e0(uVar8,uVar12,unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x18));
    uVar18 = *(uint *)(unaff_r4 + -0x20);
    if (iVar6 != -1) {
      uVar7 = *(uint *)(unaff_r7 + 0x18);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
LAB_0c2228c8:
      *(int *)(unaff_r4 + -0x1c) = iVar6;
      uVar18 = uVar7 - uVar18;
      *(uint *)(unaff_r4 + -0x20) = uVar7;
      goto LAB_0c222260;
    }
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    iVar11 = *(int *)(unaff_r4 + -0x1c);
    if ((int)((iVar11 - iVar6) - (uint)(uVar18 < uVar7)) < 0 !=
        (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar18 < uVar7))))
    goto LAB_0c2228c8;
    piVar17 = (int *)FUN_0c1245bc();
    if ((((*piVar17 == 0x16) || (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 5)) ||
        (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 0x58)) ||
       (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 0x12)) goto LAB_0c222578;
    goto LAB_0c222230;
  case 6:
    uVar18 = FUN_0c111e9c(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar18 != 0) goto LAB_0c222260;
    uVar18 = 0;
    break;
  case 7:
    uVar18 = FUN_0c111fb4(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar18 != 0) goto LAB_0c222260;
    uVar18 = 0;
    break;
  case 8:
    uVar18 = FUN_0c10ff2c(*(undefined4 *)(unaff_r4 + -0x34),unaff_r7 + 0x18);
    if (uVar18 != 0) goto LAB_0c222260;
    break;
  case 9:
    uVar18 = FUN_0c112ae8(*(undefined4 *)(unaff_r4 + -0x34),(int)((ulonglong)uVar20 >> 0x20),
                 *(undefined4 *)(unaff_r4 + -0x20),*(undefined4 *)(unaff_r4 + -0x1c));
    goto LAB_0c222260;
  case 10:
  case 0xb:
  case 0x24:
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x26;
    goto LAB_0c222230;
  case 0xc:
    uVar18 = FUN_0c135784(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x30));
    goto LAB_0c222260;
  case 0xd:
    uVar18 = FUN_0c10e7c0(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xe:
    uVar18 = FUN_0c10fca4(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xf:
  case 0x10:
    uVar18 = FUN_0c112a7c(*(undefined4 *)(unaff_r4 + -0x34));
    goto LAB_0c222260;
  case 0x11:
    uVar18 = FUN_0c112444(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x12:
    uVar18 = FUN_0c111648(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x13:
    uVar18 = FUN_0c1105e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0x14:
    iVar6 = hCo(*(undefined4 *)(unaff_r4 + -0xbc));
    if (iVar6 != 0) {
LAB_0c222418:
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -0xc4) = 0;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x15:
    uVar18 = FUN_0c1112e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x16:
    uVar8 = *(undefined4 *)(unaff_r4 + -0xbc);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar6 = FUN_0c12435c(uVar8,unaff_r7 + 0x18,&UNK_0c2e1ac5,&UNK_0c2e1ab1);
    *(undefined4 *)(unaff_r4 + -0x28) = 0;
    if (iVar6 == 0) {
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x18));
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -0xc4) = 0;
      *(undefined4 *)(iVar6 + -0xc0) = 0;
      goto LAB_0c2222ce;
    }
    if (iVar6 != -1) {
      iVar11 = *(int *)(unaff_r7 + 0x14);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
      *(int *)(iVar11 + -0xc4) = iVar6;
      *(undefined4 *)(iVar11 + -0xc0) = uVar8;
      return;
    }
    goto LAB_0c222230;
  case 0x17:
    uVar18 = FUN_0c11354c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x18:
    uVar18 = FUN_0c113558(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x19:
    iVar6 = FUN_0c1357b4(*(undefined4 *)(unaff_r4 + -0xbc),0xb);
    if (iVar6 == -1) {
      iVar6 = 0x100;
    }
    iVar11 = FUN_0c21e0e8(iVar6);
    if (iVar11 == 0) goto LAB_0c222ab6;
    iVar10 = FUN_0c11361c(*(undefined4 *)(unaff_r4 + -0xbc),iVar11,iVar6);
    if (iVar10 == -1) {
      cardBag(iVar11);
    }
    else if ((iVar6 != iVar10) || (iVar11 = FUN_0c21e164(iVar11,iVar10 + 1), iVar11 != 0)) {
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar11 + iVar10) = 0;
      *(undefined4 *)(iVar6 + -0xc4) = 0;
      *(int *)(iVar6 + -0xc0) = iVar11;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1a:
    uVar18 = FUN_0c10e89c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                          *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1b:
    uVar18 = FUN_0c10fd48(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x18),
                          *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1c:
    iVar11 = iCE(*(undefined4 *)(unaff_r4 + -0xbc),0);
    if (iVar11 != 0) {
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar6 + -0xc4) = 0;
      *(int *)(iVar6 + -0xc0) = iVar11;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1d:
    uVar18 = FUN_0c221dc8(*(undefined4 *)(unaff_r7 + 0xc));
    goto LAB_0c222260;
  case 0x1e:
    uVar18 = FUN_0c10e988(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1f:
    unaff_r5 = FUN_0c21e0e8(0x1c);
    if (unaff_r5 != 0) {
      iVar6 = FUN_0c124528(*(undefined4 *)(unaff_r4 + -0xbc));
      *(int *)(unaff_r5 + 0x18) = iVar6;
      if (iVar6 != 0) {
        iVar6 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar6 + -0xc4) = 0;
        *(int *)(iVar6 + -0xc0) = unaff_r5;
        goto LAB_0c2222ce;
      }
    }
LAB_0c222aa6:
    cardBag(unaff_r5);
    *(undefined4 *)(unaff_r4 + -0xc0) = 0;
    goto LAB_0c222230;
  case 0x20:
    piVar17 = *(int **)(unaff_r4 + -0xc0);
    if (piVar17[1] == 0) goto LAB_0c2227d2;
    uVar18 = 0;
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
LAB_0c222334:
    while( true ) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0;
      iVar6 = FUN_0c124590(piVar17[6]);
      if (iVar6 == 0) break;
      if (((*(char *)(iVar6 + 1) == '.') && (*(char *)(iVar6 + 2) == '\0')) ||
         ((*(char *)(iVar6 + 1) == '.' &&
          ((*(char *)(iVar6 + 2) == '.' && (*(char *)(iVar6 + 3) == '\0')))))) goto LAB_0c22232c;
      iVar10 = *piVar17;
      iVar11 = vg_font_create();
      *(int *)(iVar10 + uVar18 * 8) = iVar11;
      if (iVar11 == 0) {
        unaff_r4 = *(int *)(unaff_r7 + 0x10);
        goto LAB_0c222956;
      }
      uVar3 = FUN_0c21e7a0(iVar6);
      *(undefined1 *)(iVar10 + uVar18 * 8 + 4) = uVar3;
      uVar18 = uVar18 + 1;
      if ((uint)piVar17[1] <= uVar18) goto LAB_0c222390;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    piVar5 = (int *)FUN_0c1245bc();
    if (*piVar5 == 0) goto LAB_0c222268;
LAB_0c222956:
    if (uVar18 != 0) {
      uVar7 = 0;
      do {
        cardBag(*(undefined4 *)(*piVar17 + uVar7 * 8));
        *(undefined4 *)(*piVar17 + uVar7 * 8) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar18);
    }
    goto LAB_0c222230;
  case 0x21:
    iVar6 = *(int *)(unaff_r7 + 0x14);
    iVar11 = *(int *)(iVar6 + -0xc0);
    if (*(int *)(iVar11 + 0x18) != 0) {
      FUN_0c124564();
      *(undefined4 *)(iVar11 + 0x18) = 0;
      iVar11 = *(int *)(iVar6 + -0xc0);
    }
    cardBag(iVar11);
    iVar6 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar6 + -0xc4) = 0;
    *(undefined4 *)(iVar6 + -0xc0) = 0;
    goto LAB_0c2222ce;
  case 0x22:
    iVar6 = FUN_0c112250(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (iVar6 == 0) {
      puVar4 = (undefined4 *)FUN_0c21e0e8(0x58);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        puVar4[1] = 0;
        puVar4[2] = *(undefined4 *)(unaff_r7 + 0x20);
        puVar4[3] = 0;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar4[4] = *(undefined4 *)(unaff_r7 + 0x28);
        puVar4[5] = uVar8;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
        puVar4[6] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar4[7] = uVar8;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar4[8] = *(undefined4 *)(unaff_r7 + 0x38);
        puVar4[9] = uVar8;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x44);
        puVar4[10] = *(undefined4 *)(unaff_r7 + 0x40);
        puVar4[0xb] = uVar8;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
        puVar4[0xc] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar4[0xd] = uVar8;
        iVar6 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar6 + -0xc4) = 0;
        *(undefined4 **)(iVar6 + -0xc0) = puVar4;
        goto LAB_0c2222ce;
      }
LAB_0c222ab6:
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0xc;
    }
    goto LAB_0c222230;
  case 0x23:
    puVar14 = *(undefined1 **)(unaff_r4 + -0xbc);
    uVar18 = func_0x0c4c85b0(puVar14);
    if ((uVar18 < 6) || (iVar6 = func_0x0c4c9518(puVar14 + (uVar18 - 6),0x2ccf2d8c), iVar6 != 0)) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0x16;
    }
    else {
      addEventListener(0x200c9884,&UNK_0c2e1aa5);
      if (*(int *)(unaff_r4 + -200) != 0) {
        _wearinput_lyra_service_offline(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
      uVar18 = FUN_0c12d31c(puVar14);
      if ((int)uVar18 < 0) {
        if (*(int *)(unaff_r4 + -200) != 0) {
          AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
        }
        *puVar14 = 0;
        goto LAB_0c222260;
      }
      iVar6 = Init_logging(uVar18,1);
      if (iVar6 == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + -200) != 0) {
          AlgoHIGHLVL(*(int *)(*(int *)(unaff_r7 + 0x14) + -0xcc) + 0xd8);
        }
        goto LAB_0c222268;
      }
      iVar6 = FUN_0c21bf58(uVar18);
      if (iVar6 != 0) {
        FUN_0c124180(0x2cb3eafc,0x172,0);
        goto LAB_0c222ad8;
      }
      if (*(int *)(unaff_r4 + -200) != 0) {
        AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
    }
    *puVar14 = 0;
    goto LAB_0c222230;
  default:
LAB_0c222ad8:
    FUN_0c124180(0x2cb3eafc,0x6ac,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = *(int *)(unaff_r7 + 0x14);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar1 = *(ushort *)(unaff_r7 + 0x24);
  sVar2 = *(short *)(unaff_r7 + 0x70);
  *(undefined4 *)(iVar6 + -0xb8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(iVar6 + -0xb4) = uVar18;
  *(undefined4 *)(iVar6 + -0xb0) = uVar8;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(uint *)(iVar6 + -0xa4) = uVar18;
  *(undefined4 *)(iVar6 + -0xa0) = uVar8;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x30);
  *(uint *)(iVar6 + -0xac) = uVar18;
  *(uint *)(iVar6 + -0xa8) = (uint)uVar1;
  uVar16 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar1 = *(ushort *)(unaff_r7 + 0x1c);
  *(uint *)(iVar6 + -0x94) = uVar18;
  *(undefined4 *)(iVar6 + -0x90) = uVar8;
  *(uint *)(iVar6 + -0x9c) = uVar18;
  *(undefined4 *)(iVar6 + -0x98) = uVar12;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(uint *)(iVar6 + -0x8c) = uVar18;
  *(uint *)(iVar6 + -0x88) = (uint)uVar1;
  uVar13 = *(undefined4 *)(unaff_r7 + 0x50);
  *(int *)(iVar6 + -0x78) = (int)sVar2;
  *(int *)(iVar6 + -0x74) = (int)sVar2 >> 0x1f;
  *(undefined4 *)(iVar6 + -0x80) = uVar8;
  *(undefined4 *)(iVar6 + -0x7c) = uVar12;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x78);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(iVar6 + -0x58) = uVar16;
  *(uint *)(iVar6 + -0x84) = uVar18;
  *(uint *)(iVar6 + -0x54) = uVar18;
  *(undefined4 *)(iVar6 + -0x70) = uVar8;
  *(undefined4 *)(iVar6 + -0x6c) = uVar12;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(iVar6 + -0x68) = 0;
  *(undefined4 *)(iVar6 + -100) = 0;
  *(uint *)(iVar6 + -0x4c) = uVar18;
  *(undefined4 *)(iVar6 + -0x48) = uVar8;
  *(uint *)(iVar6 + -0x44) = uVar18;
  *(undefined4 *)(iVar6 + -0x40) = uVar8;
  *(undefined4 *)(iVar6 + -0x60) = 0;
  *(undefined4 *)(iVar6 + -0x5c) = 0;
  *(undefined4 *)(iVar6 + -0x50) = uVar13;
  *(uint *)(iVar6 + -0x3c) = uVar18;
LAB_0c2227d2:
  uVar18 = 0;
  goto LAB_0c222268;
LAB_0c22232c:
  if ((uint)piVar17[1] <= uVar18) {
LAB_0c222390:
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    goto LAB_0c222260;
  }
  goto LAB_0c222334;
LAB_0c222578:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
  *puVar4 = 0;
  uVar18 = FUN_0c221b04(uVar8);
  goto LAB_0c222260;
LAB_0c2225aa:
  uVar19 = uVar15;
  uVar18 = *(uint *)(unaff_r7 + 0x10);
  if (uVar7 <= *(uint *)(unaff_r7 + 0x10)) {
    uVar18 = uVar7;
  }
  *(uint *)(unaff_r4 + -0x28) = uVar18;
  do {
    if (*(int *)(unaff_r4 + -0x1c) < 0) {
      if (uVar18 == 1) {
        uVar18 = FUN_0c112640(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
      }
      else {
        uVar18 = FUN_0c1125f4();
      }
joined_r0x0c2225e8:
      if (-1 < (int)uVar18) break;
    }
    else {
      if (uVar18 == 1) {
        uVar18 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
        goto joined_r0x0c2225e8;
      }
      if (iRam201033b0 != 0) {
LAB_0c222876:
        uVar18 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
        goto joined_r0x0c2225e8;
      }
      uVar18 = FUN_0c135700(*(undefined4 *)(unaff_r4 + -0x34),piVar5,
                            *(undefined4 *)(unaff_r4 + -0x28));
      if (uVar18 != 0xffffffff) goto joined_r0x0c2225e8;
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 == 0x26) {
        iRam201033b0 = 1;
        piVar5 = *(int **)(unaff_r4 + -0x24);
        goto LAB_0c222876;
      }
    }
    piVar5 = (int *)FUN_0c1245bc();
    if (*piVar5 != 4) goto LAB_0c222916;
    uVar18 = *(uint *)(unaff_r4 + -0x28);
    piVar5 = *(int **)(unaff_r4 + -0x24);
  } while( true );
  if (uVar18 == 0) {
LAB_0c222916:
    if (uVar19 != 0) {
      uVar18 = uVar19;
    }
    goto LAB_0c222682;
  }
  uVar15 = *(uint *)(unaff_r4 + -0x20);
  if (-1 < *(int *)(unaff_r4 + -0x1c)) {
    *(uint *)(unaff_r4 + -0x20) = uVar18 + uVar15;
    *(uint *)(unaff_r4 + -0x1c) =
         *(int *)(unaff_r4 + -0x1c) + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar15);
  }
  iVar6 = 0;
  uVar15 = uVar18;
  piVar5 = *(int **)(unaff_r4 + -0x24);
  do {
    iVar11 = iVar6;
    uVar9 = piVar5[1];
    if (uVar15 < uVar9) {
      piVar5[1] = uVar9 - uVar15;
      uVar7 = uVar7 - iVar11;
      *piVar5 = *piVar5 + uVar15;
      piVar5 = (int *)(*(int *)(unaff_r4 + -0x24) + iVar11 * 8);
      *(int *)(unaff_r4 + -0x28) = iVar11;
      *(int **)(unaff_r4 + -0x24) = piVar5;
      uVar15 = uVar19 + uVar18;
      if (uVar7 != 0) goto LAB_0c2225aa;
      goto LAB_0c222680;
    }
    uVar15 = uVar15 - uVar9;
    iVar6 = iVar11 + 1;
    piVar5 = piVar5 + 2;
  } while (uVar15 != 0);
  piVar5 = *(int **)(unaff_r4 + -0x24) + iVar11 * 2 + 2;
  uVar7 = uVar7 - iVar6;
  *(int *)(unaff_r4 + -0x28) = iVar6;
  *(int **)(unaff_r4 + -0x24) = piVar5;
  uVar15 = uVar19 + uVar18;
  if (uVar7 == 0) goto LAB_0c222680;
  goto LAB_0c2225aa;
LAB_0c222680:
  uVar18 = uVar19 + uVar18;
LAB_0c222682:
  if (piVar17 != (int *)(unaff_r4 + 0x14)) goto LAB_0c2226ec;
  goto LAB_0c2226f0;
}


