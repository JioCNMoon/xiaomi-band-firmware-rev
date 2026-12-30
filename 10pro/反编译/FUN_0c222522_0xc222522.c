// FUN_0c222522 @ 0xc222522  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c222522(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int unaff_r4;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  int unaff_r7;
  uint unaff_r8;
  uint uVar19;
  undefined8 uVar20;
  
code_r0x0c222522:
  uVar4 = *(undefined4 *)(unaff_r4 + -0x34);
  uVar10 = *(undefined4 *)(unaff_r4 + -0x30);
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
  iVar5 = FUN_0c1121e0(uVar4,uVar10,unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x18));
  uVar11 = *(uint *)(unaff_r4 + -0x20);
  if (iVar5 == -1) {
    uVar12 = *(uint *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r4 + -0x1c);
    if ((int)((iVar6 - iVar5) - (uint)(uVar11 < uVar12)) < 0 ==
        (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)(uVar11 < uVar12)))) {
      piVar7 = (int *)FUN_0c1245bc();
      if ((((*piVar7 != 0x16) && (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 5)) &&
          (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0x58)) &&
         (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0x12)) goto LAB_0c222230;
      puVar8 = (undefined4 *)FUN_0c1245bc();
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *puVar8 = 0;
      uVar11 = FUN_0c221b04(uVar4);
      goto LAB_0c222260;
    }
  }
  else {
    uVar12 = *(uint *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0x1c);
  }
  *(int *)(unaff_r4 + -0x1c) = iVar5;
  uVar11 = uVar12 - uVar11;
  *(uint *)(unaff_r4 + -0x20) = uVar12;
LAB_0c222260:
  if (uVar11 != 0xffffffff) {
code_r0x0c222268:
    iVar5 = *(int *)(unaff_r7 + 0x14);
    *(uint *)(iVar5 + -0xc4) = uVar11;
    if (uVar11 == 0) {
LAB_0c2222ce:
      if (*(byte *)(iVar5 + -0xd0) - 6 < 3) {
        *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc0) = *(int *)(unaff_r7 + 0x14) + -0xb8;
      }
    }
    return;
  }
LAB_0c222230:
  piVar7 = (int *)FUN_0c1245bc();
  if ((*piVar7 != 4) || (unaff_r8 < 2)) {
    piVar7 = (int *)FUN_0c1245bc();
    *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc4) = -*piVar7;
    return;
  }
  uVar20 = FUN_0c1245bc();
  *(undefined4 *)uVar20 = 0;
  switch(*(undefined1 *)(unaff_r4 + -0xd0)) {
  case 1:
    goto code_r0x0c2227ee;
  case 2:
    uVar11 = gHH(*(undefined4 *)(unaff_r4 + -0x34));
    if (uVar11 != 0xffffffff) goto code_r0x0c222268;
    piVar7 = (int *)FUN_0c1245bc();
    if ((*piVar7 == 4) || (piVar7 = (int *)FUN_0c1245bc(), *piVar7 == 0x73)) goto code_r0x0c222418;
    goto LAB_0c222230;
  case 3:
    uVar12 = FUN_0c21b97c();
    iVar5 = *(int *)(unaff_r4 + -0x1c);
    uVar11 = *(uint *)(unaff_r4 + -0x28);
    if (uVar12 < *(uint *)(unaff_r4 + -0x28)) {
      *(uint *)(unaff_r4 + -0x28) = uVar12;
      uVar11 = uVar12;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
    if (iVar5 < 0) {
      if (uVar11 == 1) {
        uVar11 = FUN_0c11129c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                              (*(undefined4 **)(unaff_r4 + -0x24))[1]);
      }
      else {
        uVar11 = FUN_0c111258();
      }
    }
    else {
      if (uVar11 != 1) {
        iVar6 = 0x201033b4;
        if (iRam201033b4 == 0) {
          uVar11 = FUN_0c135684(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x24),
                                *(undefined4 *)(unaff_r4 + -0x28));
          if ((uVar11 != 0xffffffff) || (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0x26))
          goto code_r0x0c2226e0;
          iRam201033b4 = 1;
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
        }
        iVar5 = *(int *)(unaff_r4 + -0x28);
        piVar7 = *(int **)(unaff_r4 + -0x24);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + -0x34);
        if (iVar5 == 0) {
          FUN_0c124180(0x2cb3eafc,0x1a8);
          goto code_r0x0c222aa6;
        }
        uVar13 = 0;
        uVar11 = 0;
        uVar12 = piVar7[1];
        *(int **)(unaff_r7 + 4) = piVar7 + iVar5 * 2;
        goto code_r0x0c2229de;
      }
      uVar11 = FUN_0c11105c(*(undefined4 *)(unaff_r4 + -0x34),**(undefined4 **)(unaff_r4 + -0x24),
                            (*(undefined4 **)(unaff_r4 + -0x24))[1]);
    }
    goto code_r0x0c2226e0;
  case 4:
    uVar4 = FUN_0c21b97c();
    piVar7 = *(int **)(unaff_r4 + -0x24);
    uVar12 = *(uint *)(unaff_r4 + -0x28);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    if (uVar12 == 0) {
      uVar11 = 0;
      goto code_r0x0c222682;
    }
    piVar9 = piVar7;
    uVar13 = 0;
    goto code_r0x0c2225aa;
  case 5:
    param_3 = *(undefined4 *)(unaff_r4 + -0x20);
    param_4 = *(undefined4 *)(unaff_r4 + -0x1c);
    goto code_r0x0c222522;
  case 6:
    uVar11 = FUN_0c111e9c(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar11 != 0) goto LAB_0c222260;
    uVar11 = 0;
    break;
  case 7:
    uVar11 = FUN_0c111fb4(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (uVar11 != 0) goto LAB_0c222260;
    uVar11 = 0;
    break;
  case 8:
    uVar11 = FUN_0c10ff2c(*(undefined4 *)(unaff_r4 + -0x34),unaff_r7 + 0x18);
    if (uVar11 != 0) goto LAB_0c222260;
    break;
  case 9:
    uVar11 = FUN_0c112ae8(*(undefined4 *)(unaff_r4 + -0x34),(int)((ulonglong)uVar20 >> 0x20),
                 *(undefined4 *)(unaff_r4 + -0x20),*(undefined4 *)(unaff_r4 + -0x1c));
    goto LAB_0c222260;
  case 10:
  case 0xb:
  case 0x24:
    puVar8 = (undefined4 *)FUN_0c1245bc();
    *puVar8 = 0x26;
    goto LAB_0c222230;
  case 0xc:
    uVar11 = FUN_0c135784(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x30));
    goto LAB_0c222260;
  case 0xd:
    uVar11 = FUN_0c10e7c0(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xe:
    uVar11 = FUN_0c10fca4(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0xf:
  case 0x10:
    uVar11 = FUN_0c112a7c(*(undefined4 *)(unaff_r4 + -0x34));
    goto LAB_0c222260;
  case 0x11:
    uVar11 = FUN_0c112444(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x12:
    uVar11 = FUN_0c111648(*(undefined4 *)(unaff_r4 + -0xbc));
    goto LAB_0c222260;
  case 0x13:
    uVar11 = FUN_0c1105e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c));
    goto LAB_0c222260;
  case 0x14:
    iVar5 = hCo(*(undefined4 *)(unaff_r4 + -0xbc));
    if (iVar5 != 0) {
code_r0x0c222418:
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar5 + -0xc4) = 0;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x15:
    uVar11 = FUN_0c1112e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x16:
    uVar4 = *(undefined4 *)(unaff_r4 + -0xbc);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar5 = FUN_0c12435c(uVar4,unaff_r7 + 0x18,&UNK_0c2e1ac5,&UNK_0c2e1ab1);
    *(undefined4 *)(unaff_r4 + -0x28) = 0;
    if (iVar5 == 0) {
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x18));
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar5 + -0xc4) = 0;
      *(undefined4 *)(iVar5 + -0xc0) = 0;
      goto LAB_0c2222ce;
    }
    if (iVar5 != -1) {
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(int *)(iVar6 + -0xc4) = iVar5;
      *(undefined4 *)(iVar6 + -0xc0) = uVar4;
      return;
    }
    goto LAB_0c222230;
  case 0x17:
    uVar11 = FUN_0c11354c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x18:
    uVar11 = FUN_0c113558(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38));
    goto LAB_0c222260;
  case 0x19:
    iVar5 = FUN_0c1357b4(*(undefined4 *)(unaff_r4 + -0xbc),0xb);
    if (iVar5 == -1) {
      iVar5 = 0x100;
    }
    iVar6 = FUN_0c21e0e8(iVar5);
    if (iVar6 == 0) goto code_r0x0c222ab6;
    iVar15 = FUN_0c11361c(*(undefined4 *)(unaff_r4 + -0xbc),iVar6,iVar5);
    if (iVar15 == -1) {
      cardBag(iVar6);
    }
    else if ((iVar5 != iVar15) || (iVar6 = FUN_0c21e164(iVar6,iVar15 + 1), iVar6 != 0)) {
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar6 + iVar15) = 0;
      *(undefined4 *)(iVar5 + -0xc4) = 0;
      *(int *)(iVar5 + -0xc0) = iVar6;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1a:
    uVar11 = FUN_0c10e89c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                          *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1b:
    uVar11 = FUN_0c10fd48(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x18),
                          *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1c:
    iVar6 = iCE(*(undefined4 *)(unaff_r4 + -0xbc),0);
    if (iVar6 != 0) {
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar5 + -0xc4) = 0;
      *(int *)(iVar5 + -0xc0) = iVar6;
      goto LAB_0c2222ce;
    }
    goto LAB_0c222230;
  case 0x1d:
    uVar11 = FUN_0c221dc8(*(undefined4 *)(unaff_r7 + 0xc));
    goto LAB_0c222260;
  case 0x1e:
    uVar11 = FUN_0c10e988(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                *(undefined4 *)(unaff_r4 + -0x14));
    goto LAB_0c222260;
  case 0x1f:
    iVar6 = FUN_0c21e0e8(0x1c);
    if (iVar6 != 0) {
      iVar5 = FUN_0c124528(*(undefined4 *)(unaff_r4 + -0xbc));
      *(int *)(iVar6 + 0x18) = iVar5;
      if (iVar5 != 0) {
        iVar5 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar5 + -0xc4) = 0;
        *(int *)(iVar5 + -0xc0) = iVar6;
        goto LAB_0c2222ce;
      }
    }
code_r0x0c222aa6:
    cardBag(iVar6);
    *(undefined4 *)(unaff_r4 + -0xc0) = 0;
    goto LAB_0c222230;
  case 0x20:
    piVar7 = *(int **)(unaff_r4 + -0xc0);
    if (piVar7[1] == 0) goto code_r0x0c2227d2;
    uVar11 = 0;
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
code_r0x0c222334:
    while( true ) {
      puVar8 = (undefined4 *)FUN_0c1245bc();
      *puVar8 = 0;
      iVar5 = FUN_0c124590(piVar7[6]);
      if (iVar5 == 0) break;
      if (((*(char *)(iVar5 + 1) == '.') && (*(char *)(iVar5 + 2) == '\0')) ||
         ((*(char *)(iVar5 + 1) == '.' &&
          ((*(char *)(iVar5 + 2) == '.' && (*(char *)(iVar5 + 3) == '\0'))))))
      goto code_r0x0c22232c;
      iVar15 = *piVar7;
      iVar6 = vg_font_create();
      *(int *)(iVar15 + uVar11 * 8) = iVar6;
      if (iVar6 == 0) {
        unaff_r4 = *(int *)(unaff_r7 + 0x10);
        goto code_r0x0c222956;
      }
      uVar3 = FUN_0c21e7a0(iVar5);
      *(undefined1 *)(iVar15 + uVar11 * 8 + 4) = uVar3;
      uVar11 = uVar11 + 1;
      if ((uint)piVar7[1] <= uVar11) goto code_r0x0c222390;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    piVar9 = (int *)FUN_0c1245bc();
    if (*piVar9 == 0) goto code_r0x0c222268;
code_r0x0c222956:
    if (uVar11 != 0) {
      uVar12 = 0;
      do {
        cardBag(*(undefined4 *)(*piVar7 + uVar12 * 8));
        *(undefined4 *)(*piVar7 + uVar12 * 8) = 0;
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar11);
    }
    goto LAB_0c222230;
  case 0x21:
    iVar5 = *(int *)(unaff_r7 + 0x14);
    iVar6 = *(int *)(iVar5 + -0xc0);
    if (*(int *)(iVar6 + 0x18) != 0) {
      FUN_0c124564();
      *(undefined4 *)(iVar6 + 0x18) = 0;
      iVar6 = *(int *)(iVar5 + -0xc0);
    }
    cardBag(iVar6);
    iVar5 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(iVar5 + -0xc4) = 0;
    *(undefined4 *)(iVar5 + -0xc0) = 0;
    goto LAB_0c2222ce;
  case 0x22:
    iVar5 = FUN_0c112250(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
    if (iVar5 == 0) {
      puVar8 = (undefined4 *)FUN_0c21e0e8(0x58);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *(undefined4 *)(unaff_r7 + 0x18);
        puVar8[1] = 0;
        puVar8[2] = *(undefined4 *)(unaff_r7 + 0x20);
        puVar8[3] = 0;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar8[4] = *(undefined4 *)(unaff_r7 + 0x28);
        puVar8[5] = uVar4;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        puVar8[6] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar8[7] = uVar4;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar8[8] = *(undefined4 *)(unaff_r7 + 0x38);
        puVar8[9] = uVar4;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
        puVar8[10] = *(undefined4 *)(unaff_r7 + 0x40);
        puVar8[0xb] = uVar4;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x4c);
        puVar8[0xc] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar8[0xd] = uVar4;
        iVar5 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(iVar5 + -0xc4) = 0;
        *(undefined4 **)(iVar5 + -0xc0) = puVar8;
        goto LAB_0c2222ce;
      }
code_r0x0c222ab6:
      puVar8 = (undefined4 *)FUN_0c1245bc();
      *puVar8 = 0xc;
    }
    goto LAB_0c222230;
  case 0x23:
    puVar17 = *(undefined1 **)(unaff_r4 + -0xbc);
    uVar11 = func_0x0c4c85b0(puVar17);
    if ((5 < uVar11) && (iVar5 = func_0x0c4c9518(puVar17 + (uVar11 - 6),0x2ccf2d8c), iVar5 == 0)) {
      addEventListener(0x200c9884,&UNK_0c2e1aa5);
      if (*(int *)(unaff_r4 + -200) != 0) {
        _wearinput_lyra_service_offline(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
      uVar11 = FUN_0c12d31c(puVar17);
      if (-1 < (int)uVar11) {
        iVar5 = Init_logging(uVar11,1);
        if (iVar5 != 0) {
          iVar5 = FUN_0c21bf58(uVar11);
          if (iVar5 != 0) {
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
        goto code_r0x0c222268;
      }
      if (*(int *)(unaff_r4 + -200) != 0) {
        AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
      }
      *puVar17 = 0;
      goto LAB_0c222260;
    }
    puVar8 = (undefined4 *)FUN_0c1245bc();
    *puVar8 = 0x16;
code_r0x0c222836:
    *puVar17 = 0;
    goto LAB_0c222230;
  default:
LAB_0c222ad8:
    FUN_0c124180(0x2cb3eafc,0x6ac,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar5 = *(int *)(unaff_r7 + 0x14);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar1 = *(ushort *)(unaff_r7 + 0x24);
  sVar2 = *(short *)(unaff_r7 + 0x70);
  *(undefined4 *)(iVar5 + -0xb8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(iVar5 + -0xb4) = uVar11;
  *(undefined4 *)(iVar5 + -0xb0) = uVar4;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(uint *)(iVar5 + -0xa4) = uVar11;
  *(undefined4 *)(iVar5 + -0xa0) = uVar4;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x30);
  *(uint *)(iVar5 + -0xac) = uVar11;
  *(uint *)(iVar5 + -0xa8) = (uint)uVar1;
  uVar18 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar1 = *(ushort *)(unaff_r7 + 0x1c);
  *(uint *)(iVar5 + -0x94) = uVar11;
  *(undefined4 *)(iVar5 + -0x90) = uVar4;
  *(uint *)(iVar5 + -0x9c) = uVar11;
  *(undefined4 *)(iVar5 + -0x98) = uVar10;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(uint *)(iVar5 + -0x8c) = uVar11;
  *(uint *)(iVar5 + -0x88) = (uint)uVar1;
  uVar16 = *(undefined4 *)(unaff_r7 + 0x50);
  *(int *)(iVar5 + -0x78) = (int)sVar2;
  *(int *)(iVar5 + -0x74) = (int)sVar2 >> 0x1f;
  *(undefined4 *)(iVar5 + -0x80) = uVar4;
  *(undefined4 *)(iVar5 + -0x7c) = uVar10;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x78);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(iVar5 + -0x58) = uVar18;
  *(uint *)(iVar5 + -0x84) = uVar11;
  *(uint *)(iVar5 + -0x54) = uVar11;
  *(undefined4 *)(iVar5 + -0x70) = uVar4;
  *(undefined4 *)(iVar5 + -0x6c) = uVar10;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(iVar5 + -0x68) = 0;
  *(undefined4 *)(iVar5 + -100) = 0;
  *(uint *)(iVar5 + -0x4c) = uVar11;
  *(undefined4 *)(iVar5 + -0x48) = uVar4;
  *(uint *)(iVar5 + -0x44) = uVar11;
  *(undefined4 *)(iVar5 + -0x40) = uVar4;
  *(undefined4 *)(iVar5 + -0x60) = 0;
  *(undefined4 *)(iVar5 + -0x5c) = 0;
  *(undefined4 *)(iVar5 + -0x50) = uVar16;
  *(uint *)(iVar5 + -0x3c) = uVar11;
code_r0x0c2227d2:
  uVar11 = 0;
  goto code_r0x0c222268;
code_r0x0c22232c:
  if ((uint)piVar7[1] <= uVar11) {
code_r0x0c222390:
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    goto LAB_0c222260;
  }
  goto code_r0x0c222334;
code_r0x0c2225aa:
  uVar19 = uVar13;
  uVar11 = *(uint *)(unaff_r7 + 0x10);
  if (uVar12 <= *(uint *)(unaff_r7 + 0x10)) {
    uVar11 = uVar12;
  }
  *(uint *)(unaff_r4 + -0x28) = uVar11;
  do {
    if (*(int *)(unaff_r4 + -0x1c) < 0) {
      if (uVar11 == 1) {
        uVar11 = FUN_0c112640(*(undefined4 *)(unaff_r4 + -0x34),*piVar9,piVar9[1]);
      }
      else {
        uVar11 = FUN_0c1125f4();
      }
joined_r0x0c2225e8:
      if (-1 < (int)uVar11) break;
    }
    else {
      if (uVar11 == 1) {
        uVar11 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar9,piVar9[1]);
        goto joined_r0x0c2225e8;
      }
      if (iRam201033b0 != 0) {
code_r0x0c222876:
        uVar11 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar9,piVar9[1]);
        goto joined_r0x0c2225e8;
      }
      uVar11 = FUN_0c135700(*(undefined4 *)(unaff_r4 + -0x34),piVar9,
                            *(undefined4 *)(unaff_r4 + -0x28));
      if (uVar11 != 0xffffffff) goto joined_r0x0c2225e8;
      piVar9 = (int *)FUN_0c1245bc();
      if (*piVar9 == 0x26) {
        iRam201033b0 = 1;
        piVar9 = *(int **)(unaff_r4 + -0x24);
        goto code_r0x0c222876;
      }
    }
    piVar9 = (int *)FUN_0c1245bc();
    if (*piVar9 != 4) goto code_r0x0c222916;
    uVar11 = *(uint *)(unaff_r4 + -0x28);
    piVar9 = *(int **)(unaff_r4 + -0x24);
  } while( true );
  if (uVar11 == 0) {
code_r0x0c222916:
    if (uVar19 != 0) {
      uVar11 = uVar19;
    }
    goto code_r0x0c222682;
  }
  uVar13 = *(uint *)(unaff_r4 + -0x20);
  if (-1 < *(int *)(unaff_r4 + -0x1c)) {
    *(uint *)(unaff_r4 + -0x20) = uVar11 + uVar13;
    *(uint *)(unaff_r4 + -0x1c) =
         *(int *)(unaff_r4 + -0x1c) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar13);
  }
  iVar5 = 0;
  uVar13 = uVar11;
  piVar9 = *(int **)(unaff_r4 + -0x24);
  do {
    iVar6 = iVar5;
    uVar14 = piVar9[1];
    if (uVar13 < uVar14) {
      piVar9[1] = uVar14 - uVar13;
      uVar12 = uVar12 - iVar6;
      *piVar9 = *piVar9 + uVar13;
      piVar9 = (int *)(*(int *)(unaff_r4 + -0x24) + iVar6 * 8);
      *(int *)(unaff_r4 + -0x28) = iVar6;
      *(int **)(unaff_r4 + -0x24) = piVar9;
      uVar13 = uVar19 + uVar11;
      if (uVar12 != 0) goto code_r0x0c2225aa;
      goto code_r0x0c222680;
    }
    uVar13 = uVar13 - uVar14;
    iVar5 = iVar6 + 1;
    piVar9 = piVar9 + 2;
  } while (uVar13 != 0);
  piVar9 = *(int **)(unaff_r4 + -0x24) + iVar6 * 2 + 2;
  uVar12 = uVar12 - iVar5;
  *(int *)(unaff_r4 + -0x28) = iVar5;
  *(int **)(unaff_r4 + -0x24) = piVar9;
  uVar13 = uVar19 + uVar11;
  if (uVar12 == 0) goto code_r0x0c222680;
  goto code_r0x0c2225aa;
code_r0x0c222680:
  uVar11 = uVar19 + uVar11;
code_r0x0c222682:
  if (piVar7 == (int *)(unaff_r4 + 0x14)) goto code_r0x0c2226f0;
  goto code_r0x0c2226ec;
code_r0x0c2229de:
  iVar5 = FUN_0c11105c(*(undefined4 *)(unaff_r7 + 8),*piVar7 + uVar13,uVar12 - uVar13);
  if (iVar5 != -1) {
    if (iVar5 == 0) goto code_r0x0c2226e0;
    uVar12 = piVar7[1];
    uVar13 = uVar13 + iVar5;
    uVar11 = uVar11 + iVar5;
    if (uVar12 <= uVar13) {
      if (*(int **)(unaff_r7 + 4) == piVar7 + 2) goto code_r0x0c2226e0;
      uVar12 = piVar7[3];
      uVar13 = 0;
      piVar7 = piVar7 + 2;
    }
    goto code_r0x0c2229de;
  }
  piVar9 = (int *)FUN_0c1245bc();
  if (*piVar9 == 4) {
    uVar12 = piVar7[1];
    goto code_r0x0c2229de;
  }
  if (uVar11 == 0) {
    piVar7 = (int *)FUN_0c1245bc();
    uVar11 = -*piVar7;
  }
code_r0x0c2226e0:
  piVar7 = *(int **)(unaff_r4 + -0x24);
  if (piVar7 == (int *)(unaff_r4 + 0x14)) goto code_r0x0c2226f0;
code_r0x0c2226ec:
  cardBag(piVar7);
code_r0x0c2226f0:
  *(undefined4 *)(unaff_r4 + -0x28) = 0;
  *(undefined4 *)(unaff_r4 + -0x24) = 0;
  goto LAB_0c222260;
code_r0x0c2227ee:
  uVar11 = FUN_0c110a98(*(undefined4 *)(unaff_r4 + -0xbc),*(uint *)(unaff_r4 + -0x30) | 0x400,
                        *(undefined4 *)(unaff_r4 + -0x2c));
  goto LAB_0c222260;
}


