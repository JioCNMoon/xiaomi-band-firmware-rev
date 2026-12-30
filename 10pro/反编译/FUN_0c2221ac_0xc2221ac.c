// FUN_0c2221ac @ 0xc2221ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2221ac(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  uint uStack_98;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  ushort uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_48;
  short sStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = *(char *)(param_1 + -0xd0);
code_r0x0c2221c8:
  uVar20 = FUN_0c1245bc();
  *(undefined4 *)uVar20 = 0;
  switch(*(undefined1 *)(param_1 + -0xd0)) {
  case 1:
    uVar7 = FUN_0c110a98(*(undefined4 *)(param_1 + -0xbc),*(uint *)(param_1 + -0x30) | 0x400,
                         *(undefined4 *)(param_1 + -0x2c));
    break;
  case 2:
    uVar7 = gHH(*(undefined4 *)(param_1 + -0x34));
    if (uVar7 == 0xffffffff) {
      piVar4 = (int *)FUN_0c1245bc();
      if ((*piVar4 == 4) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 == 0x73))
      goto code_r0x0c222418;
      goto code_r0x0c222230;
    }
    goto code_r0x0c222268;
  case 3:
    uVar17 = FUN_0c21b97c();
    iVar6 = *(int *)(param_1 + -0x1c);
    uStack_98 = *(uint *)(param_1 + -0x20);
    uVar7 = *(uint *)(param_1 + -0x28);
    if (uVar17 < *(uint *)(param_1 + -0x28)) {
      *(uint *)(param_1 + -0x28) = uVar17;
      uVar7 = uVar17;
    }
    if (iVar6 < 0) {
      if (uVar7 == 1) {
        uVar7 = FUN_0c11129c(*(undefined4 *)(param_1 + -0x34),**(undefined4 **)(param_1 + -0x24),
                             (*(undefined4 **)(param_1 + -0x24))[1]);
      }
      else {
        uVar7 = FUN_0c111258();
      }
    }
    else if (uVar7 == 1) {
      uVar7 = FUN_0c11105c(*(undefined4 *)(param_1 + -0x34),**(undefined4 **)(param_1 + -0x24),
                           (*(undefined4 **)(param_1 + -0x24))[1],uStack_98,uStack_98);
    }
    else {
      iVar8 = 0x201033b4;
      if (iRam201033b4 == 0) {
        uVar7 = FUN_0c135684(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x24),
                             *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x1c),
                             *(undefined4 *)(param_1 + -0x20));
        if ((uVar7 != 0xffffffff) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x26))
        goto code_r0x0c2226e0;
        iRam201033b4 = 1;
        uStack_98 = *(uint *)(param_1 + -0x20);
        iVar6 = *(int *)(param_1 + -0x1c);
      }
      uVar14 = *(undefined4 *)(param_1 + -0x34);
      iVar15 = *(int *)(param_1 + -0x28);
      piVar4 = *(int **)(param_1 + -0x24);
      if (iVar15 == 0) {
        FUN_0c124180(0x2cb3eafc,0x1a8);
        goto code_r0x0c222aa6;
      }
      uVar18 = 0;
      uVar7 = 0;
      iVar8 = 0;
      uVar17 = piVar4[1];
      piVar9 = piVar4;
      while( true ) {
        while (iVar10 = FUN_0c11105c(uVar14,*piVar9 + uVar18,uVar17 - uVar18,
                                     iVar6 + iVar8 + (uint)CARRY4(uVar7,uStack_98),uVar7 + uStack_98
                                    ), iVar10 != -1) {
          if (iVar10 == 0) goto code_r0x0c2226e0;
          uVar17 = piVar9[1];
          uVar18 = uVar18 + iVar10;
          uVar7 = uVar7 + iVar10;
          piVar11 = piVar9;
          if (uVar17 <= uVar18) {
            piVar11 = piVar9 + 2;
            if (piVar4 + iVar15 * 2 == piVar11) goto code_r0x0c2226e0;
            uVar17 = piVar9[3];
            uVar18 = 0;
          }
          iVar8 = (int)uVar7 >> 0x1f;
          piVar9 = piVar11;
        }
        piVar11 = (int *)FUN_0c1245bc();
        if (*piVar11 != 4) break;
        uVar17 = piVar9[1];
      }
      if (uVar7 == 0) {
        piVar4 = (int *)FUN_0c1245bc();
        uVar7 = -*piVar4;
      }
    }
code_r0x0c2226e0:
    piVar4 = *(int **)(param_1 + -0x24);
    if (piVar4 != (int *)(param_1 + 0x14)) goto code_r0x0c2226ec;
    goto code_r0x0c2226f0;
  case 4:
    uVar17 = FUN_0c21b97c();
    piVar4 = *(int **)(param_1 + -0x24);
    uVar18 = *(uint *)(param_1 + -0x28);
    if (uVar18 != 0) {
      piVar9 = piVar4;
      uVar12 = 0;
code_r0x0c2225aa:
      uVar19 = uVar12;
      uVar7 = uVar17;
      if (uVar18 <= uVar17) {
        uVar7 = uVar18;
      }
      *(uint *)(param_1 + -0x28) = uVar7;
      do {
        if (*(int *)(param_1 + -0x1c) < 0) {
          if (uVar7 == 1) {
            uVar7 = FUN_0c112640(*(undefined4 *)(param_1 + -0x34),*piVar9,piVar9[1]);
          }
          else {
            uVar7 = FUN_0c1125f4();
          }
joined_r0x0c2225e8:
          if (-1 < (int)uVar7) goto code_r0x0c222618;
        }
        else {
          if (uVar7 == 1) {
            uVar7 = FUN_0c1110fc(*(undefined4 *)(param_1 + -0x34),*piVar9,piVar9[1],
                                 *(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x20));
            goto joined_r0x0c2225e8;
          }
          if (iRam201033b0 != 0) {
code_r0x0c222876:
            uVar7 = FUN_0c1110fc(*(undefined4 *)(param_1 + -0x34),*piVar9,piVar9[1],iRam201033b0,
                                 *(undefined8 *)(param_1 + -0x20));
            goto joined_r0x0c2225e8;
          }
          uVar7 = FUN_0c135700(*(undefined4 *)(param_1 + -0x34),piVar9,
                               *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x1c),
                               *(undefined4 *)(param_1 + -0x20));
          if (uVar7 != 0xffffffff) goto joined_r0x0c2225e8;
          piVar9 = (int *)FUN_0c1245bc();
          if (*piVar9 == 0x26) {
            iRam201033b0 = 1;
            piVar9 = *(int **)(param_1 + -0x24);
            goto code_r0x0c222876;
          }
        }
        piVar9 = (int *)FUN_0c1245bc();
        if (*piVar9 != 4) goto code_r0x0c222916;
        uVar7 = *(uint *)(param_1 + -0x28);
        piVar9 = *(int **)(param_1 + -0x24);
      } while( true );
    }
    uVar7 = 0;
    goto code_r0x0c222682;
  case 5:
    uStack_90 = *(uint *)(param_1 + -0x20);
    uStack_8c = *(uint *)(param_1 + -0x1c);
    iVar8 = FUN_0c1121e0(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x30),
                         &uStack_90,*(undefined4 *)(param_1 + 0x18));
    uVar7 = *(uint *)(param_1 + -0x20);
    if ((iVar8 == -1) &&
       (iVar8 = *(int *)(param_1 + -0x1c),
       (int)((iVar8 - uStack_8c) - (uint)(uVar7 < uStack_90)) < 0 ==
       (SBORROW4(iVar8,uStack_8c) != SBORROW4(iVar8 - uStack_8c,(uint)(uVar7 < uStack_90))))) {
      piVar4 = (int *)FUN_0c1245bc();
      if ((*piVar4 != 0x16) &&
         (((piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 5 &&
           (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x58)) &&
          (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x12)))) goto code_r0x0c222230;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0;
      uVar7 = FUN_0c221b04(param_1 + -0xf0);
    }
    else {
      *(uint *)(param_1 + -0x1c) = uStack_8c;
      uVar7 = uStack_90 - uVar7;
      *(uint *)(param_1 + -0x20) = uStack_90;
    }
    break;
  case 6:
    uVar7 = FUN_0c111e9c(*(undefined4 *)(param_1 + -0xbc),&uStack_90);
    if (uVar7 == 0) {
      uVar7 = 0;
code_r0x0c222758:
      *(uint *)(param_1 + -0xb8) = uStack_90;
      *(uint *)(param_1 + -0xb4) = uVar7;
      *(uint *)(param_1 + -0xb0) = uStack_88;
      *(uint *)(param_1 + -0xa4) = uVar7;
      *(uint *)(param_1 + -0xa0) = uStack_80;
      *(uint *)(param_1 + -0xac) = uVar7;
      *(uint *)(param_1 + -0xa8) = (uint)uStack_84;
      *(uint *)(param_1 + -0x94) = uVar7;
      *(uint *)(param_1 + -0x90) = uStack_78;
      *(uint *)(param_1 + -0x9c) = uVar7;
      *(uint *)(param_1 + -0x98) = uStack_7c;
      *(uint *)(param_1 + -0x8c) = uVar7;
      *(uint *)(param_1 + -0x88) = uStack_8c & 0xffff;
      *(int *)(param_1 + -0x78) = (int)sStack_38;
      *(int *)(param_1 + -0x74) = (int)sStack_38 >> 0x1f;
      *(uint *)(param_1 + -0x80) = uStack_70;
      *(uint *)(param_1 + -0x7c) = uStack_6c;
      *(uint *)(param_1 + -0x58) = uStack_68;
      *(uint *)(param_1 + -0x84) = uVar7;
      *(uint *)(param_1 + -0x54) = uVar7;
      *(undefined4 *)(param_1 + -0x70) = uStack_30;
      *(undefined4 *)(param_1 + -0x6c) = uStack_2c;
      *(undefined4 *)(param_1 + -0x68) = 0;
      *(undefined4 *)(param_1 + -100) = 0;
      *(uint *)(param_1 + -0x4c) = uVar7;
      *(undefined4 *)(param_1 + -0x48) = uStack_48;
      *(uint *)(param_1 + -0x44) = uVar7;
      *(undefined4 *)(param_1 + -0x40) = uStack_48;
      *(undefined4 *)(param_1 + -0x60) = 0;
      *(undefined4 *)(param_1 + -0x5c) = 0;
      *(undefined4 *)(param_1 + -0x50) = uStack_58;
      *(uint *)(param_1 + -0x3c) = uVar7;
code_r0x0c2227d2:
      uVar7 = 0;
      goto code_r0x0c222268;
    }
    break;
  case 7:
    uVar7 = FUN_0c111fb4(*(undefined4 *)(param_1 + -0xbc),&uStack_90);
    if (uVar7 == 0) {
      uVar7 = 0;
      goto code_r0x0c222758;
    }
    break;
  case 8:
    uVar7 = FUN_0c10ff2c(*(undefined4 *)(param_1 + -0x34),&uStack_90);
    if (uVar7 == 0) goto code_r0x0c222758;
    break;
  case 9:
    uVar7 = FUN_0c112ae8(*(undefined4 *)(param_1 + -0x34),(int)((ulonglong)uVar20 >> 0x20),
                *(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c));
    break;
  case 10:
  case 0xb:
  case 0x24:
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0x26;
    goto code_r0x0c222230;
  case 0xc:
    uVar7 = FUN_0c135784(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x30));
    break;
  case 0xd:
    uVar7 = FUN_0c10e7c0(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0xe:
    uVar7 = FUN_0c10fca4(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0xf:
  case 0x10:
    uVar7 = FUN_0c112a7c(*(undefined4 *)(param_1 + -0x34));
    break;
  case 0x11:
    uVar7 = FUN_0c112444(*(undefined4 *)(param_1 + -0xbc));
    break;
  case 0x12:
    uVar7 = FUN_0c111648(*(undefined4 *)(param_1 + -0xbc));
    break;
  case 0x13:
    uVar7 = FUN_0c1105e8(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0x14:
    iVar8 = hCo(*(undefined4 *)(param_1 + -0xbc));
    if (iVar8 != 0) {
code_r0x0c222418:
      *(undefined4 *)(param_1 + -0xc4) = 0;
      goto code_r0x0c2222ce;
    }
    goto code_r0x0c222230;
  case 0x15:
    uVar7 = FUN_0c1112e8(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x38));
    break;
  case 0x16:
    uStack_90 = 0;
    iVar8 = FUN_0c12435c(*(undefined4 *)(param_1 + -0xbc),&uStack_90,&UNK_0c2e1ac5,&UNK_0c2e1ab1);
    *(undefined4 *)(param_1 + -0x28) = 0;
    if (iVar8 == 0) {
      aod_alarm_cb(uStack_90);
      *(undefined4 *)(param_1 + -0xc4) = 0;
      *(undefined4 *)(param_1 + -0xc0) = 0;
      goto code_r0x0c2222ce;
    }
    if (iVar8 != -1) {
      *(int *)(param_1 + -0xc4) = iVar8;
      *(uint *)(param_1 + -0xc0) = uStack_90;
      return;
    }
    goto code_r0x0c222230;
  case 0x17:
    uVar7 = FUN_0c11354c(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x38));
    break;
  case 0x18:
    uVar7 = FUN_0c113558(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x38));
    break;
  case 0x19:
    iVar8 = FUN_0c1357b4(*(undefined4 *)(param_1 + -0xbc),0xb);
    if (iVar8 == -1) {
      iVar8 = 0x100;
    }
    iVar6 = FUN_0c21e0e8(iVar8);
    if (iVar6 == 0) {
code_r0x0c222ab6:
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0xc;
    }
    else {
      iVar15 = FUN_0c11361c(*(undefined4 *)(param_1 + -0xbc),iVar6,iVar8);
      if (iVar15 == -1) {
        cardBag(iVar6);
      }
      else if ((iVar8 != iVar15) || (iVar6 = FUN_0c21e164(iVar6,iVar15 + 1), iVar6 != 0)) {
        *(undefined1 *)(iVar6 + iVar15) = 0;
        *(undefined4 *)(param_1 + -0xc4) = 0;
        *(int *)(param_1 + -0xc0) = iVar6;
        goto code_r0x0c2222ce;
      }
    }
    goto code_r0x0c222230;
  case 0x1a:
    uVar7 = FUN_0c10e89c(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x18),
                         *(undefined4 *)(param_1 + -0x14));
    break;
  case 0x1b:
    uVar7 = FUN_0c10fd48(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x18),
                         *(undefined4 *)(param_1 + -0x14));
    break;
  case 0x1c:
    iVar8 = iCE(*(undefined4 *)(param_1 + -0xbc),0);
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + -0xc4) = 0;
      *(int *)(param_1 + -0xc0) = iVar8;
      goto code_r0x0c2222ce;
    }
    goto code_r0x0c222230;
  case 0x1d:
    uVar7 = FUN_0c221dc8(param_1 + -0xf0);
    break;
  case 0x1e:
    uVar7 = FUN_0c10e988(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x18),
               *(undefined4 *)(param_1 + -0x14));
    break;
  case 0x1f:
    iVar8 = FUN_0c21e0e8(0x1c);
    if (iVar8 != 0) {
      iVar6 = FUN_0c124528(*(undefined4 *)(param_1 + -0xbc));
      *(int *)(iVar8 + 0x18) = iVar6;
      if (iVar6 != 0) {
        *(undefined4 *)(param_1 + -0xc4) = 0;
        *(int *)(param_1 + -0xc0) = iVar8;
        goto code_r0x0c2222ce;
      }
    }
code_r0x0c222aa6:
    cardBag(iVar8);
    *(undefined4 *)(param_1 + -0xc0) = 0;
    goto code_r0x0c222230;
  case 0x20:
    piVar4 = *(int **)(param_1 + -0xc0);
    if (piVar4[1] == 0) goto code_r0x0c2227d2;
    uVar7 = 0;
code_r0x0c222334:
    do {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0;
      iVar8 = FUN_0c124590(piVar4[6]);
      if (iVar8 == 0) {
        piVar9 = (int *)FUN_0c1245bc();
        if (*piVar9 == 0) goto code_r0x0c222268;
code_r0x0c222956:
        if (uVar7 != 0) {
          uVar17 = 0;
          do {
            cardBag(*(undefined4 *)(*piVar4 + uVar17 * 8));
            *(undefined4 *)(*piVar4 + uVar17 * 8) = 0;
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar7);
        }
        goto code_r0x0c222230;
      }
      if (((*(char *)(iVar8 + 1) == '.') && (*(char *)(iVar8 + 2) == '\0')) ||
         ((*(char *)(iVar8 + 1) == '.' &&
          ((*(char *)(iVar8 + 2) == '.' && (*(char *)(iVar8 + 3) == '\0')))))) {
        if ((uint)piVar4[1] <= uVar7) break;
        goto code_r0x0c222334;
      }
      iVar15 = *piVar4;
      iVar6 = vg_font_create();
      *(int *)(iVar15 + uVar7 * 8) = iVar6;
      if (iVar6 == 0) goto code_r0x0c222956;
      uVar2 = FUN_0c21e7a0(iVar8);
      *(undefined1 *)(iVar15 + uVar7 * 8 + 4) = uVar2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)piVar4[1]);
    break;
  case 0x21:
    iVar8 = *(int *)(param_1 + -0xc0);
    if (*(int *)(iVar8 + 0x18) != 0) {
      FUN_0c124564();
      *(undefined4 *)(iVar8 + 0x18) = 0;
      iVar8 = *(int *)(param_1 + -0xc0);
    }
    cardBag(iVar8);
    *(undefined4 *)(param_1 + -0xc4) = 0;
    *(undefined4 *)(param_1 + -0xc0) = 0;
    goto code_r0x0c2222ce;
  case 0x22:
    iVar8 = FUN_0c112250(*(undefined4 *)(param_1 + -0xbc),&uStack_90);
    if (iVar8 == 0) {
      puVar5 = (uint *)FUN_0c21e0e8(0x58);
      if (puVar5 == (uint *)0x0) goto code_r0x0c222ab6;
      *puVar5 = uStack_90;
      puVar5[1] = 0;
      puVar5[2] = uStack_88;
      puVar5[3] = 0;
      puVar5[4] = uStack_80;
      puVar5[5] = uStack_7c;
      puVar5[6] = uStack_78;
      puVar5[7] = uStack_74;
      puVar5[8] = uStack_70;
      puVar5[9] = uStack_6c;
      puVar5[10] = uStack_68;
      puVar5[0xb] = uStack_64;
      puVar5[0xc] = uStack_60;
      puVar5[0xd] = uStack_5c;
      *(undefined4 *)(param_1 + -0xc4) = 0;
      *(uint **)(param_1 + -0xc0) = puVar5;
      goto code_r0x0c2222ce;
    }
    goto code_r0x0c222230;
  case 0x23:
    puVar16 = *(undefined1 **)(param_1 + -0xbc);
    uVar7 = func_0x0c4c85b0(puVar16);
    if ((uVar7 < 6) || (iVar8 = func_0x0c4c9518(puVar16 + (uVar7 - 6),0x2ccf2d8c), iVar8 != 0)) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0x16;
    }
    else {
      addEventListener(0x200c9884,&UNK_0c2e1aa5);
      if (*(int *)(param_1 + -200) != 0) {
        _wearinput_lyra_service_offline(*(int *)(param_1 + -0xcc) + 0xd8);
      }
      uVar7 = FUN_0c12d31c(puVar16);
      if ((int)uVar7 < 0) {
        if (*(int *)(param_1 + -200) != 0) {
          AlgoHIGHLVL(*(int *)(param_1 + -0xcc) + 0xd8);
        }
        *puVar16 = 0;
        break;
      }
      iVar8 = Init_logging(uVar7,1);
      if (iVar8 == 0) {
        if (*(int *)(param_1 + -200) != 0) {
          AlgoHIGHLVL(*(int *)(param_1 + -0xcc) + 0xd8);
        }
        goto code_r0x0c222268;
      }
      iVar8 = FUN_0c21bf58(uVar7);
      if (iVar8 != 0) {
        FUN_0c124180(0x2cb3eafc,0x172,0);
        goto LAB_0c222ad8;
      }
      if (*(int *)(param_1 + -200) != 0) {
        AlgoHIGHLVL(*(int *)(param_1 + -0xcc) + 0xd8);
      }
    }
    *puVar16 = 0;
    goto code_r0x0c222230;
  default:
LAB_0c222ad8:
    FUN_0c124180(0x2cb3eafc,0x6ac,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto code_r0x0c222260;
code_r0x0c222618:
  if (uVar7 == 0) {
code_r0x0c222916:
    if (uVar19 != 0) {
      uVar7 = uVar19;
    }
    goto code_r0x0c222682;
  }
  uVar12 = *(uint *)(param_1 + -0x20);
  if (-1 < *(int *)(param_1 + -0x1c)) {
    *(uint *)(param_1 + -0x20) = uVar7 + uVar12;
    *(uint *)(param_1 + -0x1c) =
         *(int *)(param_1 + -0x1c) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar12);
  }
  iVar8 = 0;
  uVar12 = uVar7;
  piVar9 = *(int **)(param_1 + -0x24);
  do {
    iVar6 = iVar8;
    uVar13 = piVar9[1];
    if (uVar12 < uVar13) {
      piVar9[1] = uVar13 - uVar12;
      uVar18 = uVar18 - iVar6;
      *piVar9 = *piVar9 + uVar12;
      piVar9 = (int *)(*(int *)(param_1 + -0x24) + iVar6 * 8);
      *(int *)(param_1 + -0x28) = iVar6;
      *(int **)(param_1 + -0x24) = piVar9;
      uVar12 = uVar19 + uVar7;
      if (uVar18 != 0) goto code_r0x0c2225aa;
      goto code_r0x0c222680;
    }
    uVar12 = uVar12 - uVar13;
    iVar8 = iVar6 + 1;
    piVar9 = piVar9 + 2;
  } while (uVar12 != 0);
  piVar9 = *(int **)(param_1 + -0x24) + iVar6 * 2 + 2;
  uVar18 = uVar18 - iVar8;
  *(int *)(param_1 + -0x28) = iVar8;
  *(int **)(param_1 + -0x24) = piVar9;
  uVar12 = uVar19 + uVar7;
  if (uVar18 == 0) goto code_r0x0c222680;
  goto code_r0x0c2225aa;
code_r0x0c222680:
  uVar7 = uVar19 + uVar7;
code_r0x0c222682:
  if (piVar4 != (int *)(param_1 + 0x14)) {
code_r0x0c2226ec:
    cardBag(piVar4);
  }
code_r0x0c2226f0:
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
code_r0x0c222260:
  if (uVar7 != 0xffffffff) {
code_r0x0c222268:
    *(uint *)(param_1 + -0xc4) = uVar7;
    if (uVar7 == 0) {
code_r0x0c2222ce:
      if (*(byte *)(param_1 + -0xd0) - 6 < 3) {
        *(int *)(param_1 + -0xc0) = param_1 + -0xb8;
      }
    }
    return;
  }
code_r0x0c222230:
  piVar4 = (int *)FUN_0c1245bc();
  if ((*piVar4 != 4) || ((byte)(cVar1 - 2U) < 2)) {
    piVar4 = (int *)FUN_0c1245bc();
    *(int *)(param_1 + -0xc4) = -*piVar4;
    return;
  }
  goto code_r0x0c2221c8;
}


