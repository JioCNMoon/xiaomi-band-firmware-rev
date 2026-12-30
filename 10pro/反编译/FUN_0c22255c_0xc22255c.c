// FUN_0c22255c @ 0xc22255c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c22255c(int *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  int unaff_r7;
  uint unaff_r8;
  uint uVar19;
  undefined8 uVar20;
  
code_r0x0c22255c:
  if (((*param_1 != 5) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x58)) &&
     (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x12)) goto LAB_0c222230;
LAB_0c222578:
  puVar5 = (undefined4 *)FUN_0c1245bc();
  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
  *puVar5 = 0;
  uVar7 = FUN_0c221b04(uVar6);
LAB_0c222260:
  if (uVar7 != 0xffffffff) {
LAB_0c222268:
    iVar9 = *(int *)(unaff_r7 + 0x14);
    *(uint *)(iVar9 + -0xc4) = uVar7;
    if (uVar7 == 0) {
LAB_0c2222ce:
      if (*(byte *)(iVar9 + -0xd0) - 6 < 3) {
        *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc0) = *(int *)(unaff_r7 + 0x14) + -0xb8;
      }
    }
    return;
  }
LAB_0c222230:
  piVar4 = (int *)FUN_0c1245bc();
  if ((*piVar4 != 4) || (unaff_r8 < 2)) {
    piVar4 = (int *)FUN_0c1245bc();
    *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc4) = -*piVar4;
    return;
  }
  uVar20 = FUN_0c1245bc();
  *(undefined4 *)uVar20 = 0;
  switch(*(undefined1 *)(unaff_r4 + -0xd0)) {
  case 1:
    goto code_r0x0c2227ee;
  case 2:
    uVar7 = gHH(*(undefined4 *)(unaff_r4 + -0x34));
    if (uVar7 != 0xffffffff) goto LAB_0c222268;
    piVar4 = (int *)FUN_0c1245bc();
    if ((*piVar4 == 4) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 == 0x73)) goto code_r0x0c222418;
    goto LAB_0c222230;
  case 3:
    uVar18 = FUN_0c21b97c();
    iVar9 = *(int *)(unaff_r4 + -0x1c);
    uVar7 = *(uint *)(unaff_r4 + -0x28);
    if (uVar18 < *(uint *)(unaff_r4 + -0x28)) {
      *(uint *)(unaff_r4 + -0x28) = uVar18;
      uVar7 = uVar18;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
    if (iVar9 < 0) {
      if (uVar7 == 1) {
        uVar7 = FUN_0c11129c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                             (*(undefined4 **)(unaff_r4 + -0x24))[1]);
      }
      else {
        uVar7 = FUN_0c111258();
      }
    }
    else {
      if (uVar7 != 1) {
        iVar13 = 0x201033b4;
        if (iRam201033b4 == 0) {
          uVar7 = FUN_0c135684(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x24),
                               *(undefined4 *)(unaff_r4 + -0x28));
          if ((uVar7 != 0xffffffff) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x26))
          goto code_r0x0c2226e0;
          iRam201033b4 = 1;
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
        }
        iVar9 = *(int *)(unaff_r4 + -0x28);
        piVar4 = *(int **)(unaff_r4 + -0x24);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + -0x34);
        if (iVar9 == 0) {
          FUN_0c124180(0x2cb3eafc,0x1a8);
          goto LAB_0c222aa6;
        }
        uVar10 = 0;
        uVar7 = 0;
        uVar18 = piVar4[1];
        *(int **)(unaff_r7 + 4) = piVar4 + iVar9 * 2;
        goto code_r0x0c2229de;
      }
      uVar7 = FUN_0c11105c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                           (*(undefined4 **)(unaff_r4 + -0x24))[1]);
    }
    goto code_r0x0c2226e0;
  case 4:
    uVar6 = FUN_0c21b97c();
    piVar4 = *(int **)(unaff_r4 + -0x24);
    uVar18 = *(uint *)(unaff_r4 + -0x28);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
    if (uVar18 == 0) {
      uVar7 = 0;
      goto LAB_0c222682;
    }
    piVar8 = piVar4;
    uVar10 = 0;
    goto LAB_0c2225aa;
  case 5:
    uVar15 = *(undefined4 *)(unaff_r4 + -0x1c);
    uVar6 = *(undefined4 *)(unaff_r4 + -0x34);
    uVar14 = *(undefined4 *)(unaff_r4 + -0x30);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + -0x20);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar15;
    iVar9 = FUN_0c1121e0(uVar6,uVar14,unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x18));
    uVar7 = *(uint *)(unaff_r4 + -0x20);
    if (iVar9 == -1) {
      uVar18 = *(uint *)(unaff_r7 + 0x18);
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      iVar13 = *(int *)(unaff_r4 + -0x1c);
      if ((int)((iVar13 - iVar9) - (uint)(uVar7 < uVar18)) < 0 ==
          (SBORROW4(iVar13,iVar9) != SBORROW4(iVar13 - iVar9,(uint)(uVar7 < uVar18)))) {
        piVar4 = (int *)FUN_0c1245bc();
        if (*piVar4 == 0x16) goto LAB_0c222578;
        param_1 = (int *)FUN_0c1245bc();
        goto code_r0x0c22255c;
      }
    }
    else {
      uVar18 = *(uint *)(unaff_r7 + 0x18);
      iVar9 = *(int *)(unaff_r7 + 0x1c);
    }
    *(int *)(unaff_r4 + -0x1c) = iVar9;
    uVar7 = uVar18 - uVar7;
    *(uint *)(unaff_r4 + -0x20) = uVar18;
    goto LAB_0c222260;
  case 6:
    uVar7 = FUN_0c111e9c(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar7 != 0) goto LAB_0c222260;
    uVar7 = 0;
    break;
  case 7:
    uVar7 = FUN_0c111fb4(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar7 != 0) goto LAB_0c222260;
    uVar7 = 0;
    break;
  case 8:
    uVar7 = FUN_0c10ff2c(*(undefined4 *)(unaff_r4 + -0x34),unaff_r7 + 0x18);
    if (uVar7 != 0) goto LAB_0c222260;
    break;
  case 9:
    uVar7 = FUN_0c112ae8(*(undefined4 *)(unaff_r4 + -0x34),(int)((ulonglong)uVar20 >> 0x20),
                *(undefined4 *)(unaff_r4 + -0x20),*(undefined4 *)(unaff_r4 + -0x1c));
    goto LAB_0c222260;
  case 10:
  case 0xb:
  case 0x24:
    puVar5 = (undefined4 *)FUN_0c1245bc();
    *puVar5 = 0x26;
    goto LAB_0c222230;
  case 0xc:
    uVar7 = FUN_0c135784(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x30));
    goto LAB_0c222260;
  case 0xd:
    uVar7 = FUN_0c10e7c0(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xe:
    uVar7 = FUN_0c10fca4(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xf:
  case 0x10:
    uVar7 = FUN_0c112a7c(*(undefined4 *)(unaff_r4 + -0x34));
    goto LAB_0c222260;
  case 0x11:
    uVar7 = FUN_0c112444(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x12:
    uVar7 = FUN_0c111648(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x13:
    uVar7 = FUN_0c1105e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0x14:
    iVar9 = hCo(*(undefined4 *)(unaff_r4 + -0xbc));
    if (iVar9 != 0) {
code_r0x0c222418:
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar9 + -0xc4) = 0;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x15:
    uVar7 = FUN_0c1112e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x16:
    uVar6 = *(undefined4 *)(unaff_r4 + -0xbc);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar9 = FUN_0c12435c(uVar6,unaff_r7 + 0x18,&UNK_0c2e1ac5,&UNK_0c2e1ab1);
    *(undefined4 *)(unaff_r4 + -0x28) = 0;
    if (iVar9 == 0) {
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x18));
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar9 + -0xc4) = 0;
      *(undefined4 *)(iVar9 + -0xc0) = 0;
      goto LAB_0c2222ce;
    }
    if (iVar9 != -1) {
      iVar13 = *(int *)(unaff_r7 + 0x14);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      *(int *)(iVar13 + -0xc4) = iVar9;
      *(undefined4 *)(iVar13 + -0xc0) = uVar6;
      return;
    }
    goto LAB_0c222230;
  case 0x17:
    uVar7 = FUN_0c11354c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x18:
    uVar7 = FUN_0c113558(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x19:
    iVar9 = FUN_0c1357b4(*(undefined4 *)(unaff_r4 + -0xbc),0xb);
    if (iVar9 == -1) {
      iVar9 = 0x100;
    }
    iVar13 = FUN_0c21e0e8(iVar9);
    if (iVar13 == 0) goto LAB_0c222ab6;
    iVar12 = FUN_0c11361c(*(undefined4 *)(unaff_r4 + -0xbc),iVar13,iVar9);
    if (iVar12 == -1) {
      cardBag(iVar13);
    }
    else if ((iVar9 != iVar12) || (iVar13 = FUN_0c21e164(iVar13,iVar12 + 1), iVar13 != 0)) {
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar13 + iVar12) = 0;
      *(undefined4 *)(iVar9 + -0xc4) = 0;
      *(int *)(iVar9 + -0xc0) = iVar13;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1a:
    uVar7 = FUN_0c10e89c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                         *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1b:
    uVar7 = FUN_0c10fd48(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x18),
                         *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1c:
    iVar13 = iCE(*(undefined4 *)(unaff_r4 + -0xbc),0);
    if (iVar13 != 0) {
      iVar9 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar9 + -0xc4) = 0;
      *(int *)(iVar9 + -0xc0) = iVar13;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1d:
    uVar7 = FUN_0c221dc8(*(undefined4 *)(unaff_r7 + 0xc));
    goto LAB_0c222260;
  case 0x1e:
    uVar7 = FUN_0c10e988(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
               *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1f:
    iVar13 = FUN_0c21e0e8(0x1c);
    if (iVar13 != 0) {
      iVar9 = FUN_0c124528(*(undefined4 *)(unaff_r4 + -0xbc));
      *(int *)(iVar13 + 0x18) = iVar9;
      if (iVar9 != 0) {
        iVar9 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar9 + -0xc4) = 0;
        *(int *)(iVar9 + -0xc0) = iVar13;
        goto LAB_0c2222ce;
      }
    }
LAB_0c222aa6:
    cardBag(iVar13);
    *(undefined4 *)(unaff_r4 + -0xc0) = 0;
    goto LAB_0c222230;
  case 0x20:
    piVar4 = *(int **)(unaff_r4 + -0xc0);
    if (piVar4[1] == 0) goto LAB_0c2227d2;
    uVar7 = 0;
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
LAB_0c222334:
    while( true ) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      *puVar5 = 0;
      iVar9 = FUN_0c124590(piVar4[6]);
      if (iVar9 == 0) break;
      if (((*(char *)(iVar9 + 1) == '.') && (*(char *)(iVar9 + 2) == '\0')) ||
         ((*(char *)(iVar9 + 1) == '.' &&
          ((*(char *)(iVar9 + 2) == '.' && (*(char *)(iVar9 + 3) == '\0')))))) goto LAB_0c22232c;
      iVar12 = *piVar4;
      iVar13 = vg_font_create();
      *(int *)(iVar12 + uVar7 * 8) = iVar13;
      if (iVar13 == 0) {
        unaff_r4 = *(int *)(unaff_r7 + 0x10);
        goto LAB_0c222956;
      }
      uVar3 = FUN_0c21e7a0(iVar9);
      *(undefined1 *)(iVar12 + uVar7 * 8 + 4) = uVar3;
      uVar7 = uVar7 + 1;
      if ((uint)piVar4[1] <= uVar7) goto LAB_0c222390;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    piVar8 = (int *)FUN_0c1245bc();
    if (*piVar8 == 0) goto LAB_0c222268;
LAB_0c222956:
    if (uVar7 != 0) {
      uVar18 = 0;
      do {
        cardBag(*(undefined4 *)(*piVar4 + uVar18 * 8));
        *(undefined4 *)(*piVar4 + uVar18 * 8) = 0;
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar7);
    }
    goto LAB_0c222230;
  case 0x21:
    iVar9 = *(int *)(unaff_r7 + 0x14);
    iVar13 = *(int *)(iVar9 + -0xc0);
    if (*(int *)(iVar13 + 0x18) != 0) {
      FUN_0c124564();
      *(undefined4 *)(iVar13 + 0x18) = 0;
      iVar13 = *(int *)(iVar9 + -0xc0);
    }
    cardBag(iVar13);
    iVar9 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar9 + -0xc4) = 0;
    *(undefined4 *)(iVar9 + -0xc0) = 0;
    goto LAB_0c2222ce;
  case 0x22:
    iVar9 = FUN_0c112250(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (iVar9 == 0) {
      puVar5 = (undefined4 *)FUN_0c21e0e8(0x58);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(unaff_r7 + 0x18);
        puVar5[1] = 0;
        puVar5[2] = *(undefined4 *)(unaff_r7 + 0x20);
        puVar5[3] = 0;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar5[4] = *(undefined4 *)(unaff_r7 + 0x28);
        puVar5[5] = uVar6;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        puVar5[6] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar5[7] = uVar6;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar5[8] = *(undefined4 *)(unaff_r7 + 0x38);
        puVar5[9] = uVar6;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
        puVar5[10] = *(undefined4 *)(unaff_r7 + 0x40);
        puVar5[0xb] = uVar6;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        puVar5[0xc] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar5[0xd] = uVar6;
        iVar9 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar9 + -0xc4) = 0;
        *(undefined4 **)(iVar9 + -0xc0) = puVar5;
        goto LAB_0c2222ce;
      }
LAB_0c222ab6:
      puVar5 = (undefined4 *)FUN_0c1245bc();
      *puVar5 = 0xc;
    }
    goto LAB_0c222230;
  case 0x23:
    puVar16 = *(undefined1 **)(unaff_r4 + -0xbc);
    uVar7 = func_0x0c4c85b0(puVar16);
    if ((5 < uVar7) && (iVar9 = func_0x0c4c9518(puVar16 + (uVar7 - 6),0x2ccf2d8c), iVar9 == 0)) {
      addEventListener(0x200c9884,&UNK_0c2e1aa5);
      if (*(int *)(unaff_r4 + -200) != 0) {
        _wearinput_lyra_service_offline(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
      uVar7 = FUN_0c12d31c(puVar16);
      if (-1 < (int)uVar7) {
        iVar9 = Init_logging(uVar7,1);
        if (iVar9 != 0) {
          iVar9 = FUN_0c21bf58(uVar7);
          if (iVar9 != 0) {
            FUN_0c124180(0x2cb3eafc,0x172,0);
            goto LAB_0c222ad8;
          }
          if (*(int *)(unaff_r4 + -200) != 0) {
            AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
          }
          goto code_r0x0c222836;
        }
        if (*(int *)(*(int *)(unaff_r7 + 0x14) + -200) != 0) {
          AlgoHIGHLVL(*(int *)(*(int *)(unaff_r7 + 0x14) + -0xcc) + 0xd8);
        }
        goto LAB_0c222268;
      }
      if (*(int *)(unaff_r4 + -200) != 0) {
        AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
      *puVar16 = 0;
      goto LAB_0c222260;
    }
    puVar5 = (undefined4 *)FUN_0c1245bc();
    *puVar5 = 0x16;
code_r0x0c222836:
    *puVar16 = 0;
    goto LAB_0c222230;
  default:
LAB_0c222ad8:
    FUN_0c124180(0x2cb3eafc,0x6ac,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar9 = *(int *)(unaff_r7 + 0x14);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar1 = *(ushort *)(unaff_r7 + 0x24);
  sVar2 = *(short *)(unaff_r7 + 0x70);
  *(undefined4 *)(iVar9 + -0xb8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(iVar9 + -0xb4) = uVar7;
  *(undefined4 *)(iVar9 + -0xb0) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(uint *)(iVar9 + -0xa4) = uVar7;
  *(undefined4 *)(iVar9 + -0xa0) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x30);
  *(uint *)(iVar9 + -0xac) = uVar7;
  *(uint *)(iVar9 + -0xa8) = (uint)uVar1;
  uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar1 = *(ushort *)(unaff_r7 + 0x1c);
  *(uint *)(iVar9 + -0x94) = uVar7;
  *(undefined4 *)(iVar9 + -0x90) = uVar6;
  *(uint *)(iVar9 + -0x9c) = uVar7;
  *(undefined4 *)(iVar9 + -0x98) = uVar14;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(uint *)(iVar9 + -0x8c) = uVar7;
  *(uint *)(iVar9 + -0x88) = (uint)uVar1;
  uVar15 = *(undefined4 *)(unaff_r7 + 0x50);
  *(int *)(iVar9 + -0x78) = (int)sVar2;
  *(int *)(iVar9 + -0x74) = (int)sVar2 >> 0x1f;
  *(undefined4 *)(iVar9 + -0x80) = uVar6;
  *(undefined4 *)(iVar9 + -0x7c) = uVar14;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x78);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(iVar9 + -0x58) = uVar17;
  *(uint *)(iVar9 + -0x84) = uVar7;
  *(uint *)(iVar9 + -0x54) = uVar7;
  *(undefined4 *)(iVar9 + -0x70) = uVar6;
  *(undefined4 *)(iVar9 + -0x6c) = uVar14;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(iVar9 + -0x68) = 0;
  *(undefined4 *)(iVar9 + -100) = 0;
  *(uint *)(iVar9 + -0x4c) = uVar7;
  *(undefined4 *)(iVar9 + -0x48) = uVar6;
  *(uint *)(iVar9 + -0x44) = uVar7;
  *(undefined4 *)(iVar9 + -0x40) = uVar6;
  *(undefined4 *)(iVar9 + -0x60) = 0;
  *(undefined4 *)(iVar9 + -0x5c) = 0;
  *(undefined4 *)(iVar9 + -0x50) = uVar15;
  *(uint *)(iVar9 + -0x3c) = uVar7;
LAB_0c2227d2:
  uVar7 = 0;
  goto LAB_0c222268;
LAB_0c22232c:
  if ((uint)piVar4[1] <= uVar7) {
LAB_0c222390:
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    goto LAB_0c222260;
  }
  goto LAB_0c222334;
LAB_0c2225aa:
  uVar19 = uVar10;
  uVar7 = *(uint *)(unaff_r7 + 0x10);
  if (uVar18 <= *(uint *)(unaff_r7 + 0x10)) {
    uVar7 = uVar18;
  }
  *(uint *)(unaff_r4 + -0x28) = uVar7;
  do {
    if (*(int *)(unaff_r4 + -0x1c) < 0) {
      if (uVar7 == 1) {
        uVar7 = FUN_0c112640(*(undefined4 *)(unaff_r4 + -0x34),*piVar8,piVar8[1]);
      }
      else {
        uVar7 = FUN_0c1125f4();
      }
joined_r0x0c2225e8:
      if (-1 < (int)uVar7) break;
    }
    else {
      if (uVar7 == 1) {
        uVar7 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar8,piVar8[1]);
        goto joined_r0x0c2225e8;
      }
      if (iRam201033b0 != 0) {
LAB_0c222876:
        uVar7 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar8,piVar8[1]);
        goto joined_r0x0c2225e8;
      }
      uVar7 = FUN_0c135700(*(undefined4 *)(unaff_r4 + -0x34),piVar8,
                           *(undefined4 *)(unaff_r4 + -0x28));
      if (uVar7 != 0xffffffff) goto joined_r0x0c2225e8;
      piVar8 = (int *)FUN_0c1245bc();
      if (*piVar8 == 0x26) {
        iRam201033b0 = 1;
        piVar8 = *(int **)(unaff_r4 + -0x24);
        goto LAB_0c222876;
      }
    }
    piVar8 = (int *)FUN_0c1245bc();
    if (*piVar8 != 4) goto LAB_0c222916;
    uVar7 = *(uint *)(unaff_r4 + -0x28);
    piVar8 = *(int **)(unaff_r4 + -0x24);
  } while( true );
  if (uVar7 == 0) {
LAB_0c222916:
    if (uVar19 != 0) {
      uVar7 = uVar19;
    }
    goto LAB_0c222682;
  }
  uVar10 = *(uint *)(unaff_r4 + -0x20);
  if (-1 < *(int *)(unaff_r4 + -0x1c)) {
    *(uint *)(unaff_r4 + -0x20) = uVar7 + uVar10;
    *(uint *)(unaff_r4 + -0x1c) =
         *(int *)(unaff_r4 + -0x1c) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar10);
  }
  iVar9 = 0;
  uVar10 = uVar7;
  piVar8 = *(int **)(unaff_r4 + -0x24);
  do {
    iVar13 = iVar9;
    uVar11 = piVar8[1];
    if (uVar10 < uVar11) {
      piVar8[1] = uVar11 - uVar10;
      uVar18 = uVar18 - iVar13;
      *piVar8 = *piVar8 + uVar10;
      piVar8 = (int *)(*(int *)(unaff_r4 + -0x24) + iVar13 * 8);
      *(int *)(unaff_r4 + -0x28) = iVar13;
      *(int **)(unaff_r4 + -0x24) = piVar8;
      uVar10 = uVar19 + uVar7;
      if (uVar18 != 0) goto LAB_0c2225aa;
      goto LAB_0c222680;
    }
    uVar10 = uVar10 - uVar11;
    iVar9 = iVar13 + 1;
    piVar8 = piVar8 + 2;
  } while (uVar10 != 0);
  piVar8 = *(int **)(unaff_r4 + -0x24) + iVar13 * 2 + 2;
  uVar18 = uVar18 - iVar9;
  *(int *)(unaff_r4 + -0x28) = iVar9;
  *(int **)(unaff_r4 + -0x24) = piVar8;
  uVar10 = uVar19 + uVar7;
  if (uVar18 == 0) goto LAB_0c222680;
  goto LAB_0c2225aa;
LAB_0c222680:
  uVar7 = uVar19 + uVar7;
LAB_0c222682:
  if (piVar4 == (int *)(unaff_r4 + 0x14)) goto LAB_0c2226f0;
  goto LAB_0c2226ec;
code_r0x0c2229de:
  iVar9 = FUN_0c11105c(*(undefined4 *)(unaff_r7 + 8),*piVar4 + uVar10,uVar18 - uVar10);
  if (iVar9 != -1) {
    if (iVar9 == 0) goto code_r0x0c2226e0;
    uVar18 = piVar4[1];
    uVar10 = uVar10 + iVar9;
    uVar7 = uVar7 + iVar9;
    if (uVar18 <= uVar10) {
      if (*(int **)(unaff_r7 + 4) == piVar4 + 2) goto code_r0x0c2226e0;
      uVar18 = piVar4[3];
      uVar10 = 0;
      piVar4 = piVar4 + 2;
    }
    goto code_r0x0c2229de;
  }
  piVar8 = (int *)FUN_0c1245bc();
  if (*piVar8 == 4) {
    uVar18 = piVar4[1];
    goto code_r0x0c2229de;
  }
  if (uVar7 == 0) {
    piVar4 = (int *)FUN_0c1245bc();
    uVar7 = -*piVar4;
  }
code_r0x0c2226e0:
  piVar4 = *(int **)(unaff_r4 + -0x24);
  if (piVar4 == (int *)(unaff_r4 + 0x14)) goto LAB_0c2226f0;
LAB_0c2226ec:
  cardBag(piVar4);
LAB_0c2226f0:
  *(undefined4 *)(unaff_r4 + -0x28) = 0;
  *(undefined4 *)(unaff_r4 + -0x24) = 0;
  goto LAB_0c222260;
code_r0x0c2227ee:
  uVar7 = FUN_0c110a98(*(undefined4 *)(unaff_r4 + -0xbc),*(uint *)(unaff_r4 + -0x30) | 0x400,
                       *(undefined4 *)(unaff_r4 + -0x2c));
  goto LAB_0c222260;
}


