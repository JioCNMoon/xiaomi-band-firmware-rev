// FUN_0c22289e @ 0xc22289e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c22289e(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int *unaff_r5;
  undefined4 uVar17;
  int *unaff_r6;
  uint uVar18;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar19;
  undefined8 uStack00000000;
  
code_r0x0c22289e:
  uStack00000000 = CONCAT44(param_1,param_4);
  uVar6 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),param_2,param_3);
LAB_0c2225e4:
  do {
    uVar18 = unaff_r11;
    if (-1 < (int)uVar6) goto LAB_0c222618;
LAB_0c2225ea:
    do {
      piVar5 = (int *)FUN_0c1245bc();
      piVar7 = unaff_r5;
      uVar18 = unaff_r11;
      if (*piVar5 != 4) goto LAB_0c222916;
      uVar6 = *(uint *)(unaff_r4 + -0x28);
      piVar7 = *(int **)(unaff_r4 + -0x24);
      while( true ) {
        param_4 = *(undefined4 *)(unaff_r4 + -0x20);
        param_1 = *(int *)(unaff_r4 + -0x1c);
        if (-1 < param_1) break;
        if (uVar6 == 1) {
          uVar6 = FUN_0c112640(*(undefined4 *)(unaff_r4 + -0x34),*piVar7,piVar7[1]);
          goto LAB_0c2225e4;
        }
        uVar6 = FUN_0c1125f4();
        uVar18 = unaff_r11;
        if ((int)uVar6 < 0) goto LAB_0c2225ea;
LAB_0c222618:
        piVar7 = unaff_r5;
        if (uVar6 == 0) {
LAB_0c222916:
          if (uVar18 != 0) {
            uVar6 = uVar18;
          }
LAB_0c222682:
          if (piVar7 == (int *)(unaff_r4 + 0x14)) goto LAB_0c2226f0;
LAB_0c2226ec:
          cardBag(piVar7);
LAB_0c2226f0:
          *(undefined4 *)(unaff_r4 + -0x28) = 0;
          *(undefined4 *)(unaff_r4 + -0x24) = 0;
LAB_0c222260:
          if (uVar6 != 0xffffffff) {
LAB_0c222268:
            iVar8 = *(int *)(unaff_r7 + 0x14);
            *(uint *)(iVar8 + -0xc4) = uVar6;
            if (uVar6 == 0) {
LAB_0c2222ce:
              if (*(byte *)(iVar8 + -0xd0) - 6 < 3) {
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
          uVar19 = FUN_0c1245bc();
          *(undefined4 *)uVar19 = 0;
          switch(*(undefined1 *)(unaff_r4 + -0xd0)) {
          case 1:
            uVar6 = FUN_0c110a98(*(undefined4 *)(unaff_r4 + -0xbc),
                                 *(uint *)(unaff_r4 + -0x30) | 0x400,
                                 *(undefined4 *)(unaff_r4 + -0x2c));
            goto LAB_0c222260;
          case 2:
            uVar6 = gHH(*(undefined4 *)(unaff_r4 + -0x34));
            if (uVar6 != 0xffffffff) goto LAB_0c222268;
            piVar7 = (int *)FUN_0c1245bc();
            if ((*piVar7 == 4) || (piVar7 = (int *)FUN_0c1245bc(), *piVar7 == 0x73))
            goto code_r0x0c222418;
            goto LAB_0c222230;
          case 3:
            uVar18 = FUN_0c21b97c();
            iVar8 = *(int *)(unaff_r4 + -0x1c);
            uVar6 = *(uint *)(unaff_r4 + -0x28);
            if (uVar18 < *(uint *)(unaff_r4 + -0x28)) {
              *(uint *)(unaff_r4 + -0x28) = uVar18;
              uVar6 = uVar18;
            }
            *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
            if (iVar8 < 0) {
              if (uVar6 == 1) {
                uVar6 = FUN_0c11129c(*(undefined4 *)(unaff_r4 + -0x34),
                                     **(undefined4 **)(unaff_r4 + -0x24),
                                     (*(undefined4 **)(unaff_r4 + -0x24))[1]);
              }
              else {
                uVar6 = FUN_0c111258();
              }
            }
            else {
              if (uVar6 != 1) {
                iVar13 = 0x201033b4;
                if (iRam201033b4 == 0) {
                  uStack00000000 = *(undefined8 *)(unaff_r4 + -0x20);
                  uVar6 = FUN_0c135684(*(undefined4 *)(unaff_r4 + -0x34),
                                       *(undefined4 *)(unaff_r4 + -0x24),
                                       *(undefined4 *)(unaff_r4 + -0x28));
                  if ((uVar6 != 0xffffffff) || (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0x26))
                  goto code_r0x0c2226e0;
                  iRam201033b4 = 1;
                  iVar8 = *(int *)(unaff_r4 + -0x1c);
                  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
                }
                iVar12 = *(int *)(unaff_r4 + -0x28);
                piVar7 = *(int **)(unaff_r4 + -0x24);
                *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + -0x34);
                if (iVar12 == 0) {
                  FUN_0c124180(0x2cb3eafc,0x1a8);
                  goto LAB_0c222aa6;
                }
                uVar10 = 0;
                uVar6 = 0;
                iVar13 = 0;
                uVar18 = piVar7[1];
                *(int **)(unaff_r7 + 4) = piVar7 + iVar12 * 2;
                goto code_r0x0c2229de;
              }
              uStack00000000 = CONCAT44(iVar8,*(undefined4 *)(unaff_r7 + 0x10));
              uVar6 = FUN_0c11105c(*(undefined4 *)(unaff_r4 + -0x34),
                                   **(undefined4 **)(unaff_r4 + -0x24),
                                   (*(undefined4 **)(unaff_r4 + -0x24))[1]);
            }
            goto code_r0x0c2226e0;
          case 4:
            uVar9 = FUN_0c21b97c();
            piVar7 = *(int **)(unaff_r4 + -0x24);
            unaff_r10 = *(uint *)(unaff_r4 + -0x28);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
            if (unaff_r10 == 0) {
              uVar6 = 0;
              goto LAB_0c222682;
            }
            unaff_r11 = 0;
            unaff_r6 = (int *)0x201033b0;
            unaff_r5 = piVar7;
            goto LAB_0c2225aa;
          case 5:
            uVar15 = *(undefined4 *)(unaff_r4 + -0x1c);
            uVar9 = *(undefined4 *)(unaff_r4 + -0x34);
            uVar14 = *(undefined4 *)(unaff_r4 + -0x30);
            *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + -0x20);
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar15;
            iVar8 = FUN_0c1121e0(uVar9,uVar14,unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x18));
            uVar6 = *(uint *)(unaff_r4 + -0x20);
            if (iVar8 != -1) {
              uVar18 = *(uint *)(unaff_r7 + 0x18);
              iVar8 = *(int *)(unaff_r7 + 0x1c);
LAB_0c2228c8:
              *(int *)(unaff_r4 + -0x1c) = iVar8;
              uVar6 = uVar18 - uVar6;
              *(uint *)(unaff_r4 + -0x20) = uVar18;
              goto LAB_0c222260;
            }
            uVar18 = *(uint *)(unaff_r7 + 0x18);
            iVar8 = *(int *)(unaff_r7 + 0x1c);
            iVar13 = *(int *)(unaff_r4 + -0x1c);
            if ((int)((iVar13 - iVar8) - (uint)(uVar6 < uVar18)) < 0 !=
                (SBORROW4(iVar13,iVar8) != SBORROW4(iVar13 - iVar8,(uint)(uVar6 < uVar18))))
            goto LAB_0c2228c8;
            piVar7 = (int *)FUN_0c1245bc();
            if ((((*piVar7 == 0x16) || (piVar7 = (int *)FUN_0c1245bc(), *piVar7 == 5)) ||
                (piVar7 = (int *)FUN_0c1245bc(), *piVar7 == 0x58)) ||
               (piVar7 = (int *)FUN_0c1245bc(), *piVar7 == 0x12)) goto LAB_0c222578;
            goto LAB_0c222230;
          case 6:
            uVar6 = FUN_0c111e9c(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
            if (uVar6 != 0) goto LAB_0c222260;
            uVar6 = 0;
            break;
          case 7:
            uVar6 = FUN_0c111fb4(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
            if (uVar6 != 0) goto LAB_0c222260;
            uVar6 = 0;
            break;
          case 8:
            uVar6 = FUN_0c10ff2c(*(undefined4 *)(unaff_r4 + -0x34),unaff_r7 + 0x18);
            if (uVar6 != 0) goto LAB_0c222260;
            break;
          case 9:
            uVar6 = FUN_0c112ae8(*(undefined4 *)(unaff_r4 + -0x34),(int)((ulonglong)uVar19 >> 0x20),
                        *(undefined4 *)(unaff_r4 + -0x20),*(undefined4 *)(unaff_r4 + -0x1c));
            goto LAB_0c222260;
          case 10:
          case 0xb:
          case 0x24:
            puVar4 = (undefined4 *)FUN_0c1245bc();
            *puVar4 = 0x26;
            goto LAB_0c222230;
          case 0xc:
            uVar6 = FUN_0c135784(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x30)
                                );
            goto LAB_0c222260;
          case 0xd:
            uVar6 = FUN_0c10e7c0(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c)
                                );
            goto LAB_0c222260;
          case 0xe:
            uVar6 = FUN_0c10fca4(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x2c)
                                );
            goto LAB_0c222260;
          case 0xf:
          case 0x10:
            uVar6 = FUN_0c112a7c(*(undefined4 *)(unaff_r4 + -0x34));
            goto LAB_0c222260;
          case 0x11:
            uVar6 = FUN_0c112444(*(undefined4 *)(unaff_r4 + -0xbc));
            goto LAB_0c222260;
          case 0x12:
            uVar6 = FUN_0c111648(*(undefined4 *)(unaff_r4 + -0xbc));
            goto LAB_0c222260;
          case 0x13:
            uVar6 = FUN_0c1105e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x2c)
                                );
            goto LAB_0c222260;
          case 0x14:
            iVar8 = hCo(*(undefined4 *)(unaff_r4 + -0xbc));
            if (iVar8 != 0) {
code_r0x0c222418:
              iVar8 = *(int *)(unaff_r7 + 0x14);
              *(undefined4 *)(iVar8 + -0xc4) = 0;
              goto LAB_0c2222ce;
            }
            goto LAB_0c222230;
          case 0x15:
            uVar6 = FUN_0c1112e8(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38)
                                );
            goto LAB_0c222260;
          case 0x16:
            uVar9 = *(undefined4 *)(unaff_r4 + -0xbc);
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            iVar8 = FUN_0c12435c(uVar9,unaff_r7 + 0x18,&UNK_0c2e1ac5,&UNK_0c2e1ab1);
            *(undefined4 *)(unaff_r4 + -0x28) = 0;
            if (iVar8 == 0) {
              aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x18));
              iVar8 = *(int *)(unaff_r7 + 0x14);
              *(undefined4 *)(iVar8 + -0xc4) = 0;
              *(undefined4 *)(iVar8 + -0xc0) = 0;
              goto LAB_0c2222ce;
            }
            if (iVar8 != -1) {
              iVar13 = *(int *)(unaff_r7 + 0x14);
              uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
              *(int *)(iVar13 + -0xc4) = iVar8;
              *(undefined4 *)(iVar13 + -0xc0) = uVar9;
              return;
            }
            goto LAB_0c222230;
          case 0x17:
            uVar6 = FUN_0c11354c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38)
                                );
            goto LAB_0c222260;
          case 0x18:
            uVar6 = FUN_0c113558(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x38)
                                );
            goto LAB_0c222260;
          case 0x19:
            iVar8 = FUN_0c1357b4(*(undefined4 *)(unaff_r4 + -0xbc),0xb);
            if (iVar8 == -1) {
              iVar8 = 0x100;
            }
            iVar13 = FUN_0c21e0e8(iVar8);
            if (iVar13 == 0) goto LAB_0c222ab6;
            iVar12 = FUN_0c11361c(*(undefined4 *)(unaff_r4 + -0xbc),iVar13,iVar8);
            if (iVar12 == -1) {
              cardBag(iVar13);
            }
            else if ((iVar8 != iVar12) || (iVar13 = FUN_0c21e164(iVar13,iVar12 + 1), iVar13 != 0)) {
              iVar8 = *(int *)(unaff_r7 + 0x14);
              *(undefined1 *)(iVar13 + iVar12) = 0;
              *(undefined4 *)(iVar8 + -0xc4) = 0;
              *(int *)(iVar8 + -0xc0) = iVar13;
              goto LAB_0c2222ce;
            }
            goto LAB_0c222230;
          case 0x1a:
            uVar6 = FUN_0c10e89c(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18)
                                 ,*(undefined4 *)(unaff_r4 + -0x14));
            goto LAB_0c222260;
          case 0x1b:
            uVar6 = FUN_0c10fd48(*(undefined4 *)(unaff_r4 + -0x34),*(undefined4 *)(unaff_r4 + -0x18)
                                 ,*(undefined4 *)(unaff_r4 + -0x14));
            goto LAB_0c222260;
          case 0x1c:
            iVar13 = iCE(*(undefined4 *)(unaff_r4 + -0xbc),0);
            if (iVar13 != 0) {
              iVar8 = *(int *)(unaff_r7 + 0x14);
              *(undefined4 *)(iVar8 + -0xc4) = 0;
              *(int *)(iVar8 + -0xc0) = iVar13;
              goto LAB_0c2222ce;
            }
            goto LAB_0c222230;
          case 0x1d:
            uVar6 = FUN_0c221dc8(*(undefined4 *)(unaff_r7 + 0xc));
            goto LAB_0c222260;
          case 0x1e:
            uVar6 = FUN_0c10e988(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
                       *(undefined4 *)(unaff_r4 + -0x14));
            goto LAB_0c222260;
          case 0x1f:
            iVar13 = FUN_0c21e0e8(0x1c);
            if (iVar13 != 0) {
              iVar8 = FUN_0c124528(*(undefined4 *)(unaff_r4 + -0xbc));
              *(int *)(iVar13 + 0x18) = iVar8;
              if (iVar8 != 0) {
                iVar8 = *(int *)(unaff_r7 + 0x14);
                *(undefined4 *)(iVar8 + -0xc4) = 0;
                *(int *)(iVar8 + -0xc0) = iVar13;
                goto LAB_0c2222ce;
              }
            }
LAB_0c222aa6:
            cardBag(iVar13);
            *(undefined4 *)(unaff_r4 + -0xc0) = 0;
            goto LAB_0c222230;
          case 0x20:
            piVar7 = *(int **)(unaff_r4 + -0xc0);
            if (piVar7[1] == 0) goto LAB_0c2227d2;
            uVar6 = 0;
            *(int *)(unaff_r7 + 0x10) = unaff_r4;
LAB_0c222334:
            while( true ) {
              puVar4 = (undefined4 *)FUN_0c1245bc();
              *puVar4 = 0;
              iVar8 = FUN_0c124590(piVar7[6]);
              if (iVar8 == 0) break;
              if (((*(char *)(iVar8 + 1) == '.') && (*(char *)(iVar8 + 2) == '\0')) ||
                 ((*(char *)(iVar8 + 1) == '.' &&
                  ((*(char *)(iVar8 + 2) == '.' && (*(char *)(iVar8 + 3) == '\0'))))))
              goto LAB_0c22232c;
              iVar12 = *piVar7;
              iVar13 = vg_font_create();
              *(int *)(iVar12 + uVar6 * 8) = iVar13;
              if (iVar13 == 0) {
                unaff_r4 = *(int *)(unaff_r7 + 0x10);
                goto LAB_0c222956;
              }
              uVar3 = FUN_0c21e7a0(iVar8);
              *(undefined1 *)(iVar12 + uVar6 * 8 + 4) = uVar3;
              uVar6 = uVar6 + 1;
              if ((uint)piVar7[1] <= uVar6) goto LAB_0c222390;
            }
            unaff_r4 = *(int *)(unaff_r7 + 0x10);
            piVar5 = (int *)FUN_0c1245bc();
            if (*piVar5 == 0) goto LAB_0c222268;
LAB_0c222956:
            if (uVar6 != 0) {
              uVar18 = 0;
              do {
                cardBag(*(undefined4 *)(*piVar7 + uVar18 * 8));
                *(undefined4 *)(*piVar7 + uVar18 * 8) = 0;
                uVar18 = uVar18 + 1;
              } while (uVar18 != uVar6);
            }
            goto LAB_0c222230;
          case 0x21:
            iVar8 = *(int *)(unaff_r7 + 0x14);
            iVar13 = *(int *)(iVar8 + -0xc0);
            if (*(int *)(iVar13 + 0x18) != 0) {
              FUN_0c124564();
              *(undefined4 *)(iVar13 + 0x18) = 0;
              iVar13 = *(int *)(iVar8 + -0xc0);
            }
            cardBag(iVar13);
            iVar8 = *(int *)(unaff_r7 + 0x14);
            *(undefined4 *)(iVar8 + -0xc4) = 0;
            *(undefined4 *)(iVar8 + -0xc0) = 0;
            goto LAB_0c2222ce;
          case 0x22:
            iVar8 = FUN_0c112250(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
            if (iVar8 == 0) {
              puVar4 = (undefined4 *)FUN_0c21e0e8(0x58);
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *(undefined4 *)(unaff_r7 + 0x18);
                puVar4[1] = 0;
                puVar4[2] = *(undefined4 *)(unaff_r7 + 0x20);
                puVar4[3] = 0;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
                puVar4[4] = *(undefined4 *)(unaff_r7 + 0x28);
                puVar4[5] = uVar9;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
                puVar4[6] = *(undefined4 *)(unaff_r7 + 0x30);
                puVar4[7] = uVar9;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x3c);
                puVar4[8] = *(undefined4 *)(unaff_r7 + 0x38);
                puVar4[9] = uVar9;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
                puVar4[10] = *(undefined4 *)(unaff_r7 + 0x40);
                puVar4[0xb] = uVar9;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x4c);
                puVar4[0xc] = *(undefined4 *)(unaff_r7 + 0x48);
                puVar4[0xd] = uVar9;
                iVar8 = *(int *)(unaff_r7 + 0x14);
                *(undefined4 *)(iVar8 + -0xc4) = 0;
                *(undefined4 **)(iVar8 + -0xc0) = puVar4;
                goto LAB_0c2222ce;
              }
LAB_0c222ab6:
              puVar4 = (undefined4 *)FUN_0c1245bc();
              *puVar4 = 0xc;
            }
            goto LAB_0c222230;
          case 0x23:
            puVar16 = *(undefined1 **)(unaff_r4 + -0xbc);
            uVar6 = func_0x0c4c85b0(puVar16);
            if ((uVar6 < 6) ||
               (iVar8 = func_0x0c4c9518(puVar16 + (uVar6 - 6),0x2ccf2d8c), iVar8 != 0)) {
              puVar4 = (undefined4 *)FUN_0c1245bc();
              *puVar4 = 0x16;
            }
            else {
              addEventListener(0x200c9884,&UNK_0c2e1aa5);
              if (*(int *)(unaff_r4 + -200) != 0) {
                _wearinput_lyra_service_offline(*(int *)(unaff_r4 + -0xcc) + 0xd8);
              }
              uVar6 = FUN_0c12d31c(puVar16);
              if ((int)uVar6 < 0) {
                if (*(int *)(unaff_r4 + -200) != 0) {
                  AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
                }
                *puVar16 = 0;
                goto LAB_0c222260;
              }
              iVar8 = Init_logging(uVar6,1);
              if (iVar8 == 0) {
                if (*(int *)(*(int *)(unaff_r7 + 0x14) + -200) != 0) {
                  AlgoHIGHLVL(*(int *)(*(int *)(unaff_r7 + 0x14) + -0xcc) + 0xd8);
                }
                goto LAB_0c222268;
              }
              iVar8 = FUN_0c21bf58(uVar6);
              if (iVar8 != 0) {
                FUN_0c124180(0x2cb3eafc,0x172,0);
                goto LAB_0c222ad8;
              }
              if (*(int *)(unaff_r4 + -200) != 0) {
                AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
              }
            }
            *puVar16 = 0;
            goto LAB_0c222230;
          default:
LAB_0c222ad8:
            FUN_0c124180(0x2cb3eafc,0x6ac,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar8 = *(int *)(unaff_r7 + 0x14);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
          uVar1 = *(ushort *)(unaff_r7 + 0x24);
          sVar2 = *(short *)(unaff_r7 + 0x70);
          *(undefined4 *)(iVar8 + -0xb8) = *(undefined4 *)(unaff_r7 + 0x18);
          *(uint *)(iVar8 + -0xb4) = uVar6;
          *(undefined4 *)(iVar8 + -0xb0) = uVar9;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x2c);
          *(uint *)(iVar8 + -0xa4) = uVar6;
          *(undefined4 *)(iVar8 + -0xa0) = uVar9;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x30);
          *(uint *)(iVar8 + -0xac) = uVar6;
          *(uint *)(iVar8 + -0xa8) = (uint)uVar1;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar1 = *(ushort *)(unaff_r7 + 0x1c);
          *(uint *)(iVar8 + -0x94) = uVar6;
          *(undefined4 *)(iVar8 + -0x90) = uVar9;
          *(uint *)(iVar8 + -0x9c) = uVar6;
          *(undefined4 *)(iVar8 + -0x98) = uVar14;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(uint *)(iVar8 + -0x8c) = uVar6;
          *(uint *)(iVar8 + -0x88) = (uint)uVar1;
          uVar15 = *(undefined4 *)(unaff_r7 + 0x50);
          *(int *)(iVar8 + -0x78) = (int)sVar2;
          *(int *)(iVar8 + -0x74) = (int)sVar2 >> 0x1f;
          *(undefined4 *)(iVar8 + -0x80) = uVar9;
          *(undefined4 *)(iVar8 + -0x7c) = uVar14;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x78);
          uVar14 = *(undefined4 *)(unaff_r7 + 0x7c);
          *(undefined4 *)(iVar8 + -0x58) = uVar17;
          *(uint *)(iVar8 + -0x84) = uVar6;
          *(uint *)(iVar8 + -0x54) = uVar6;
          *(undefined4 *)(iVar8 + -0x70) = uVar9;
          *(undefined4 *)(iVar8 + -0x6c) = uVar14;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
          *(undefined4 *)(iVar8 + -0x68) = 0;
          *(undefined4 *)(iVar8 + -100) = 0;
          *(uint *)(iVar8 + -0x4c) = uVar6;
          *(undefined4 *)(iVar8 + -0x48) = uVar9;
          *(uint *)(iVar8 + -0x44) = uVar6;
          *(undefined4 *)(iVar8 + -0x40) = uVar9;
          *(undefined4 *)(iVar8 + -0x60) = 0;
          *(undefined4 *)(iVar8 + -0x5c) = 0;
          *(undefined4 *)(iVar8 + -0x50) = uVar15;
          *(uint *)(iVar8 + -0x3c) = uVar6;
LAB_0c2227d2:
          uVar6 = 0;
          goto LAB_0c222268;
        }
        uVar10 = *(uint *)(unaff_r4 + -0x20);
        if (-1 < *(int *)(unaff_r4 + -0x1c)) {
          *(uint *)(unaff_r4 + -0x20) = uVar6 + uVar10;
          *(uint *)(unaff_r4 + -0x1c) =
               *(int *)(unaff_r4 + -0x1c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
        }
        iVar8 = 0;
        uVar10 = uVar6;
        piVar7 = *(int **)(unaff_r4 + -0x24);
        do {
          iVar13 = iVar8;
          uVar11 = piVar7[1];
          if (uVar10 < uVar11) {
            piVar7[1] = uVar11 - uVar10;
            *piVar7 = *piVar7 + uVar10;
            piVar7 = (int *)(*(int *)(unaff_r4 + -0x24) + iVar13 * 8);
            *(int *)(unaff_r4 + -0x28) = iVar13;
            *(int **)(unaff_r4 + -0x24) = piVar7;
            iVar8 = iVar13;
            goto joined_r0x0c22267e;
          }
          uVar10 = uVar10 - uVar11;
          iVar8 = iVar13 + 1;
          piVar7 = piVar7 + 2;
        } while (uVar10 != 0);
        piVar7 = *(int **)(unaff_r4 + -0x24) + iVar13 * 2 + 2;
        *(int *)(unaff_r4 + -0x28) = iVar8;
        *(int **)(unaff_r4 + -0x24) = piVar7;
joined_r0x0c22267e:
        unaff_r10 = unaff_r10 - iVar8;
        unaff_r11 = uVar18 + uVar6;
        if (unaff_r10 == 0) {
          piVar7 = unaff_r5;
          uVar6 = uVar18 + uVar6;
          goto LAB_0c222682;
        }
LAB_0c2225aa:
        uVar6 = *(uint *)(unaff_r7 + 0x10);
        if (unaff_r10 <= *(uint *)(unaff_r7 + 0x10)) {
          uVar6 = unaff_r10;
        }
        *(uint *)(unaff_r4 + -0x28) = uVar6;
      }
      if (uVar6 == 1) {
        param_2 = *piVar7;
        param_3 = piVar7[1];
        goto code_r0x0c22289e;
      }
      if (*unaff_r6 != 0) goto LAB_0c222876;
      uStack00000000 = *(undefined8 *)(unaff_r4 + -0x20);
      uVar6 = FUN_0c135700(*(undefined4 *)(unaff_r4 + -0x34),piVar7,
                           *(undefined4 *)(unaff_r4 + -0x28));
      if (uVar6 != 0xffffffff) goto LAB_0c2225e4;
      piVar7 = (int *)FUN_0c1245bc();
    } while (*piVar7 != 0x26);
    *unaff_r6 = 1;
    piVar7 = *(int **)(unaff_r4 + -0x24);
LAB_0c222876:
    uStack00000000 = *(undefined8 *)(unaff_r4 + -0x20);
    uVar6 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar7,piVar7[1]);
  } while( true );
LAB_0c22232c:
  if ((uint)piVar7[1] <= uVar6) {
LAB_0c222390:
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    goto LAB_0c222260;
  }
  goto LAB_0c222334;
LAB_0c222578:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
  *puVar4 = 0;
  uVar6 = FUN_0c221b04(uVar9);
  goto LAB_0c222260;
code_r0x0c2229de:
  uStack00000000 =
       CONCAT44(iVar8 + iVar13 + (uint)CARRY4(uVar6,*(uint *)(unaff_r7 + 0x10)),
                uVar6 + *(uint *)(unaff_r7 + 0x10));
  iVar12 = FUN_0c11105c(*(undefined4 *)(unaff_r7 + 8),*piVar7 + uVar10,uVar18 - uVar10);
  if (iVar12 != -1) {
    if (iVar12 == 0) goto code_r0x0c2226e0;
    uVar18 = piVar7[1];
    uVar10 = uVar10 + iVar12;
    uVar6 = uVar6 + iVar12;
    piVar5 = piVar7;
    if (uVar18 <= uVar10) {
      piVar5 = piVar7 + 2;
      if (*(int **)(unaff_r7 + 4) == piVar5) goto code_r0x0c2226e0;
      uVar18 = piVar7[3];
      uVar10 = 0;
    }
    iVar13 = (int)uVar6 >> 0x1f;
    piVar7 = piVar5;
    goto code_r0x0c2229de;
  }
  piVar5 = (int *)FUN_0c1245bc();
  if (*piVar5 == 4) {
    uVar18 = piVar7[1];
    goto code_r0x0c2229de;
  }
  if (uVar6 == 0) {
    piVar7 = (int *)FUN_0c1245bc();
    uVar6 = -*piVar7;
  }
code_r0x0c2226e0:
  piVar7 = *(int **)(unaff_r4 + -0x24);
  if (piVar7 != (int *)(unaff_r4 + 0x14)) goto LAB_0c2226ec;
  goto LAB_0c2226f0;
}


