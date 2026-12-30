// FUN_0c2229f8 @ 0xc2229f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2229f8(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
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
  uint unaff_r5;
  undefined4 uVar17;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar18;
  undefined8 uVar19;
  
  do {
    piVar6 = unaff_r6;
    if (param_1 == -1) {
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 != 4) {
        if (unaff_r9 == 0) {
          piVar6 = (int *)FUN_0c1245bc();
          unaff_r9 = -*piVar6;
        }
LAB_0c2226e0:
        piVar6 = *(int **)(unaff_r4 + -0x24);
        if (piVar6 == (int *)(unaff_r4 + 0x14)) goto LAB_0c2226f0;
LAB_0c2226ec:
        cardBag(piVar6);
LAB_0c2226f0:
        *(undefined4 *)(unaff_r4 + -0x28) = 0;
        *(undefined4 *)(unaff_r4 + -0x24) = 0;
LAB_0c222260:
        if (unaff_r9 != 0xffffffff) {
LAB_0c222268:
          iVar8 = *(int *)(unaff_r7 + 0x14);
          *(uint *)(iVar8 + -0xc4) = unaff_r9;
          if (unaff_r9 == 0) {
LAB_0c2222ce:
            if (*(byte *)(iVar8 + -0xd0) - 6 < 3) {
              *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc0) = *(int *)(unaff_r7 + 0x14) + -0xb8;
            }
          }
          return;
        }
LAB_0c222230:
        piVar6 = (int *)FUN_0c1245bc();
        if ((*piVar6 != 4) || (unaff_r8 < 2)) {
          piVar6 = (int *)FUN_0c1245bc();
          *(int *)(*(int *)(unaff_r7 + 0x14) + -0xc4) = -*piVar6;
          return;
        }
        uVar19 = FUN_0c1245bc();
        *(undefined4 *)uVar19 = 0;
        switch(*(undefined1 *)(unaff_r4 + -0xd0)) {
        case 1:
          unaff_r9 = FUN_0c110a98(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(uint *)(unaff_r4 + -0x30) | 0x400,
                                  *(undefined4 *)(unaff_r4 + -0x2c));
          goto LAB_0c222260;
        case 2:
          unaff_r9 = gHH(*(undefined4 *)(unaff_r4 + -0x34));
          if (unaff_r9 != 0xffffffff) goto LAB_0c222268;
          piVar6 = (int *)FUN_0c1245bc();
          if ((*piVar6 == 4) || (piVar6 = (int *)FUN_0c1245bc(), *piVar6 == 0x73))
          goto LAB_0c222418;
          goto LAB_0c222230;
        case 3:
          uVar10 = FUN_0c21b97c();
          iVar8 = *(int *)(unaff_r4 + -0x1c);
          uVar7 = *(uint *)(unaff_r4 + -0x28);
          if (uVar10 < *(uint *)(unaff_r4 + -0x28)) {
            *(uint *)(unaff_r4 + -0x28) = uVar10;
            uVar7 = uVar10;
          }
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
          if (iVar8 < 0) {
            if (uVar7 == 1) {
              unaff_r9 = FUN_0c11129c(*(undefined4 *)(unaff_r4 + -0x34),
                                      **(undefined4 **)(unaff_r4 + -0x24),
                                      (*(undefined4 **)(unaff_r4 + -0x24))[1]);
            }
            else {
              unaff_r9 = FUN_0c111258();
            }
          }
          else {
            if (uVar7 != 1) {
              iVar13 = 0x201033b4;
              if (iRam201033b4 == 0) {
                unaff_r9 = FUN_0c135684(*(undefined4 *)(unaff_r4 + -0x34),
                                        *(undefined4 *)(unaff_r4 + -0x24),
                                        *(undefined4 *)(unaff_r4 + -0x28));
                if ((unaff_r9 != 0xffffffff) || (piVar6 = (int *)FUN_0c1245bc(), *piVar6 != 0x26))
                goto LAB_0c2226e0;
                iRam201033b4 = 1;
                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + -0x20);
              }
              iVar8 = *(int *)(unaff_r4 + -0x28);
              piVar6 = *(int **)(unaff_r4 + -0x24);
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + -0x34);
              if (iVar8 == 0) {
                FUN_0c124180(0x2cb3eafc,0x1a8);
                goto LAB_0c222aa6;
              }
              unaff_r5 = 0;
              unaff_r9 = 0;
              uVar7 = piVar6[1];
              *(int **)(unaff_r7 + 4) = piVar6 + iVar8 * 2;
              goto LAB_0c2229de;
            }
            unaff_r9 = FUN_0c11105c(*(undefined4 *)(unaff_r4 + -0x34),
                                    **(undefined4 **)(unaff_r4 + -0x24),
                                    (*(undefined4 **)(unaff_r4 + -0x24))[1]);
          }
          goto LAB_0c2226e0;
        case 4:
          uVar9 = FUN_0c21b97c();
          piVar6 = *(int **)(unaff_r4 + -0x24);
          uVar7 = *(uint *)(unaff_r4 + -0x28);
          *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
          if (uVar7 == 0) {
            unaff_r9 = 0;
            goto LAB_0c222682;
          }
          piVar5 = piVar6;
          uVar10 = 0;
          goto LAB_0c2225aa;
        case 5:
          uVar15 = *(undefined4 *)(unaff_r4 + -0x1c);
          uVar9 = *(undefined4 *)(unaff_r4 + -0x34);
          uVar14 = *(undefined4 *)(unaff_r4 + -0x30);
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + -0x20);
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar15;
          iVar8 = FUN_0c1121e0(uVar9,uVar14,unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x18));
          uVar7 = *(uint *)(unaff_r4 + -0x20);
          if (iVar8 != -1) {
            uVar10 = *(uint *)(unaff_r7 + 0x18);
            iVar8 = *(int *)(unaff_r7 + 0x1c);
LAB_0c2228c8:
            *(int *)(unaff_r4 + -0x1c) = iVar8;
            unaff_r9 = uVar10 - uVar7;
            *(uint *)(unaff_r4 + -0x20) = uVar10;
            goto LAB_0c222260;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x18);
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          iVar13 = *(int *)(unaff_r4 + -0x1c);
          if ((int)((iVar13 - iVar8) - (uint)(uVar7 < uVar10)) < 0 !=
              (SBORROW4(iVar13,iVar8) != SBORROW4(iVar13 - iVar8,(uint)(uVar7 < uVar10))))
          goto LAB_0c2228c8;
          piVar6 = (int *)FUN_0c1245bc();
          if ((((*piVar6 == 0x16) || (piVar6 = (int *)FUN_0c1245bc(), *piVar6 == 5)) ||
              (piVar6 = (int *)FUN_0c1245bc(), *piVar6 == 0x58)) ||
             (piVar6 = (int *)FUN_0c1245bc(), *piVar6 == 0x12)) goto LAB_0c222578;
          goto LAB_0c222230;
        case 6:
          unaff_r9 = FUN_0c111e9c(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
          if (unaff_r9 != 0) goto LAB_0c222260;
          unaff_r9 = 0;
          break;
        case 7:
          unaff_r9 = FUN_0c111fb4(*(undefined4 *)(unaff_r4 + -0xbc),unaff_r7 + 0x18);
          if (unaff_r9 != 0) goto LAB_0c222260;
          unaff_r9 = 0;
          break;
        case 8:
          unaff_r9 = FUN_0c10ff2c(*(undefined4 *)(unaff_r4 + -0x34),unaff_r7 + 0x18);
          if (unaff_r9 != 0) goto LAB_0c222260;
          break;
        case 9:
          unaff_r9 = FUN_0c112ae8(*(undefined4 *)(unaff_r4 + -0x34),(int)((ulonglong)uVar19 >> 0x20),
                         *(undefined4 *)(unaff_r4 + -0x20),*(undefined4 *)(unaff_r4 + -0x1c));
          goto LAB_0c222260;
        case 10:
        case 0xb:
        case 0x24:
          puVar4 = (undefined4 *)FUN_0c1245bc();
          *puVar4 = 0x26;
          goto LAB_0c222230;
        case 0xc:
          unaff_r9 = FUN_0c135784(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x30));
          goto LAB_0c222260;
        case 0xd:
          unaff_r9 = FUN_0c10e7c0(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x2c));
          goto LAB_0c222260;
        case 0xe:
          unaff_r9 = FUN_0c10fca4(*(undefined4 *)(unaff_r4 + -0x34),
                                  *(undefined4 *)(unaff_r4 + -0x2c));
          goto LAB_0c222260;
        case 0xf:
        case 0x10:
          unaff_r9 = FUN_0c112a7c(*(undefined4 *)(unaff_r4 + -0x34));
          goto LAB_0c222260;
        case 0x11:
          unaff_r9 = FUN_0c112444(*(undefined4 *)(unaff_r4 + -0xbc));
          goto LAB_0c222260;
        case 0x12:
          unaff_r9 = FUN_0c111648(*(undefined4 *)(unaff_r4 + -0xbc));
          goto LAB_0c222260;
        case 0x13:
          unaff_r9 = FUN_0c1105e8(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x2c));
          goto LAB_0c222260;
        case 0x14:
          iVar8 = hCo(*(undefined4 *)(unaff_r4 + -0xbc));
          if (iVar8 != 0) {
LAB_0c222418:
            iVar8 = *(int *)(unaff_r7 + 0x14);
            *(undefined4 *)(iVar8 + -0xc4) = 0;
            goto LAB_0c2222ce;
          }
          goto LAB_0c222230;
        case 0x15:
          unaff_r9 = FUN_0c1112e8(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x38));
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
          unaff_r9 = FUN_0c11354c(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x38));
          goto LAB_0c222260;
        case 0x18:
          unaff_r9 = FUN_0c113558(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x38));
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
          unaff_r9 = FUN_0c10e89c(*(undefined4 *)(unaff_r4 + -0xbc),
                                  *(undefined4 *)(unaff_r4 + -0x18),
                                  *(undefined4 *)(unaff_r4 + -0x14));
          goto LAB_0c222260;
        case 0x1b:
          unaff_r9 = FUN_0c10fd48(*(undefined4 *)(unaff_r4 + -0x34),
                                  *(undefined4 *)(unaff_r4 + -0x18),
                                  *(undefined4 *)(unaff_r4 + -0x14));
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
          unaff_r9 = FUN_0c221dc8(*(undefined4 *)(unaff_r7 + 0xc));
          goto LAB_0c222260;
        case 0x1e:
          unaff_r9 = FUN_0c10e988(*(undefined4 *)(unaff_r4 + -0xbc),*(undefined4 *)(unaff_r4 + -0x18),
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
          piVar6 = *(int **)(unaff_r4 + -0xc0);
          if (piVar6[1] == 0) goto LAB_0c2227d2;
          unaff_r9 = 0;
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
LAB_0c222334:
          while( true ) {
            puVar4 = (undefined4 *)FUN_0c1245bc();
            *puVar4 = 0;
            iVar8 = FUN_0c124590(piVar6[6]);
            if (iVar8 == 0) break;
            if (((*(char *)(iVar8 + 1) == '.') && (*(char *)(iVar8 + 2) == '\0')) ||
               ((*(char *)(iVar8 + 1) == '.' &&
                ((*(char *)(iVar8 + 2) == '.' && (*(char *)(iVar8 + 3) == '\0'))))))
            goto LAB_0c22232c;
            iVar12 = *piVar6;
            iVar13 = vg_font_create();
            *(int *)(iVar12 + unaff_r9 * 8) = iVar13;
            if (iVar13 == 0) {
              unaff_r4 = *(int *)(unaff_r7 + 0x10);
              goto LAB_0c222956;
            }
            uVar3 = FUN_0c21e7a0(iVar8);
            *(undefined1 *)(iVar12 + unaff_r9 * 8 + 4) = uVar3;
            unaff_r9 = unaff_r9 + 1;
            if ((uint)piVar6[1] <= unaff_r9) goto LAB_0c222390;
          }
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
          piVar5 = (int *)FUN_0c1245bc();
          if (*piVar5 == 0) goto LAB_0c222268;
LAB_0c222956:
          if (unaff_r9 != 0) {
            uVar7 = 0;
            do {
              cardBag(*(undefined4 *)(*piVar6 + uVar7 * 8));
              *(undefined4 *)(*piVar6 + uVar7 * 8) = 0;
              uVar7 = uVar7 + 1;
            } while (uVar7 != unaff_r9);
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
          uVar7 = func_0x0c4c85b0(puVar16);
          if ((uVar7 < 6) || (iVar8 = func_0x0c4c9518(puVar16 + (uVar7 - 6),0x2ccf2d8c), iVar8 != 0)
             ) {
            puVar4 = (undefined4 *)FUN_0c1245bc();
            *puVar4 = 0x16;
          }
          else {
            addEventListener(0x200c9884,&UNK_0c2e1aa5);
            if (*(int *)(unaff_r4 + -200) != 0) {
              _wearinput_lyra_service_offline(*(int *)(unaff_r4 + -0xcc) + 0xd8);
            }
            unaff_r9 = FUN_0c12d31c(puVar16);
            if ((int)unaff_r9 < 0) {
              if (*(int *)(unaff_r4 + -200) != 0) {
                AlgoHIGHLVL(*(int *)(unaff_r4 + -0xcc) + 0xd8);
              }
              *puVar16 = 0;
              goto LAB_0c222260;
            }
            iVar8 = Init_logging(unaff_r9,1);
            if (iVar8 == 0) {
              if (*(int *)(*(int *)(unaff_r7 + 0x14) + -200) != 0) {
                AlgoHIGHLVL(*(int *)(*(int *)(unaff_r7 + 0x14) + -0xcc) + 0xd8);
              }
              goto LAB_0c222268;
            }
            iVar8 = FUN_0c21bf58(unaff_r9);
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
        *(uint *)(iVar8 + -0xb4) = unaff_r9;
        *(undefined4 *)(iVar8 + -0xb0) = uVar9;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x2c);
        *(uint *)(iVar8 + -0xa4) = unaff_r9;
        *(undefined4 *)(iVar8 + -0xa0) = uVar9;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x30);
        *(uint *)(iVar8 + -0xac) = unaff_r9;
        *(uint *)(iVar8 + -0xa8) = (uint)uVar1;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar1 = *(ushort *)(unaff_r7 + 0x1c);
        *(uint *)(iVar8 + -0x94) = unaff_r9;
        *(undefined4 *)(iVar8 + -0x90) = uVar9;
        *(uint *)(iVar8 + -0x9c) = unaff_r9;
        *(undefined4 *)(iVar8 + -0x98) = uVar14;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
        *(uint *)(iVar8 + -0x8c) = unaff_r9;
        *(uint *)(iVar8 + -0x88) = (uint)uVar1;
        uVar15 = *(undefined4 *)(unaff_r7 + 0x50);
        *(int *)(iVar8 + -0x78) = (int)sVar2;
        *(int *)(iVar8 + -0x74) = (int)sVar2 >> 0x1f;
        *(undefined4 *)(iVar8 + -0x80) = uVar9;
        *(undefined4 *)(iVar8 + -0x7c) = uVar14;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x78);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x7c);
        *(undefined4 *)(iVar8 + -0x58) = uVar17;
        *(uint *)(iVar8 + -0x84) = unaff_r9;
        *(uint *)(iVar8 + -0x54) = unaff_r9;
        *(undefined4 *)(iVar8 + -0x70) = uVar9;
        *(undefined4 *)(iVar8 + -0x6c) = uVar14;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(iVar8 + -0x68) = 0;
        *(undefined4 *)(iVar8 + -100) = 0;
        *(uint *)(iVar8 + -0x4c) = unaff_r9;
        *(undefined4 *)(iVar8 + -0x48) = uVar9;
        *(uint *)(iVar8 + -0x44) = unaff_r9;
        *(undefined4 *)(iVar8 + -0x40) = uVar9;
        *(undefined4 *)(iVar8 + -0x60) = 0;
        *(undefined4 *)(iVar8 + -0x5c) = 0;
        *(undefined4 *)(iVar8 + -0x50) = uVar15;
        *(uint *)(iVar8 + -0x3c) = unaff_r9;
LAB_0c2227d2:
        unaff_r9 = 0;
        goto LAB_0c222268;
      }
      uVar7 = unaff_r6[1];
    }
    else {
      if (param_1 == 0) goto LAB_0c2226e0;
      uVar7 = unaff_r6[1];
      unaff_r5 = unaff_r5 + param_1;
      unaff_r9 = unaff_r9 + param_1;
      if (uVar7 <= unaff_r5) {
        piVar6 = unaff_r6 + 2;
        if (*(int **)(unaff_r7 + 4) == piVar6) goto LAB_0c2226e0;
        uVar7 = unaff_r6[3];
        unaff_r5 = 0;
      }
    }
LAB_0c2229de:
    param_1 = FUN_0c11105c(*(undefined4 *)(unaff_r7 + 8),*piVar6 + unaff_r5,uVar7 - unaff_r5);
    unaff_r6 = piVar6;
  } while( true );
LAB_0c22232c:
  if ((uint)piVar6[1] <= unaff_r9) {
LAB_0c222390:
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    goto LAB_0c222260;
  }
  goto LAB_0c222334;
LAB_0c222578:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
  *puVar4 = 0;
  unaff_r9 = FUN_0c221b04(uVar9);
  goto LAB_0c222260;
LAB_0c2225aa:
  uVar18 = uVar10;
  uVar10 = *(uint *)(unaff_r7 + 0x10);
  if (uVar7 <= *(uint *)(unaff_r7 + 0x10)) {
    uVar10 = uVar7;
  }
  *(uint *)(unaff_r4 + -0x28) = uVar10;
  do {
    if (*(int *)(unaff_r4 + -0x1c) < 0) {
      if (uVar10 == 1) {
        unaff_r9 = FUN_0c112640(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
      }
      else {
        unaff_r9 = FUN_0c1125f4();
      }
joined_r0x0c2225e8:
      if (-1 < (int)unaff_r9) break;
    }
    else {
      if (uVar10 == 1) {
        unaff_r9 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
        goto joined_r0x0c2225e8;
      }
      if (iRam201033b0 != 0) {
LAB_0c222876:
        unaff_r9 = FUN_0c1110fc(*(undefined4 *)(unaff_r4 + -0x34),*piVar5,piVar5[1]);
        goto joined_r0x0c2225e8;
      }
      unaff_r9 = FUN_0c135700(*(undefined4 *)(unaff_r4 + -0x34),piVar5,
                              *(undefined4 *)(unaff_r4 + -0x28));
      if (unaff_r9 != 0xffffffff) goto joined_r0x0c2225e8;
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 == 0x26) {
        iRam201033b0 = 1;
        piVar5 = *(int **)(unaff_r4 + -0x24);
        goto LAB_0c222876;
      }
    }
    piVar5 = (int *)FUN_0c1245bc();
    if (*piVar5 != 4) goto LAB_0c222916;
    uVar10 = *(uint *)(unaff_r4 + -0x28);
    piVar5 = *(int **)(unaff_r4 + -0x24);
  } while( true );
  if (unaff_r9 == 0) {
LAB_0c222916:
    if (uVar18 != 0) {
      unaff_r9 = uVar18;
    }
    goto LAB_0c222682;
  }
  uVar10 = *(uint *)(unaff_r4 + -0x20);
  if (-1 < *(int *)(unaff_r4 + -0x1c)) {
    *(uint *)(unaff_r4 + -0x20) = unaff_r9 + uVar10;
    *(uint *)(unaff_r4 + -0x1c) =
         *(int *)(unaff_r4 + -0x1c) + ((int)unaff_r9 >> 0x1f) + (uint)CARRY4(unaff_r9,uVar10);
  }
  iVar8 = 0;
  uVar10 = unaff_r9;
  piVar5 = *(int **)(unaff_r4 + -0x24);
  do {
    iVar13 = iVar8;
    uVar11 = piVar5[1];
    if (uVar10 < uVar11) {
      piVar5[1] = uVar11 - uVar10;
      uVar7 = uVar7 - iVar13;
      *piVar5 = *piVar5 + uVar10;
      piVar5 = (int *)(*(int *)(unaff_r4 + -0x24) + iVar13 * 8);
      *(int *)(unaff_r4 + -0x28) = iVar13;
      *(int **)(unaff_r4 + -0x24) = piVar5;
      uVar10 = uVar18 + unaff_r9;
      if (uVar7 != 0) goto LAB_0c2225aa;
      goto LAB_0c222680;
    }
    uVar10 = uVar10 - uVar11;
    iVar8 = iVar13 + 1;
    piVar5 = piVar5 + 2;
  } while (uVar10 != 0);
  piVar5 = *(int **)(unaff_r4 + -0x24) + iVar13 * 2 + 2;
  uVar7 = uVar7 - iVar8;
  *(int *)(unaff_r4 + -0x28) = iVar8;
  *(int **)(unaff_r4 + -0x24) = piVar5;
  uVar10 = uVar18 + unaff_r9;
  if (uVar7 == 0) goto LAB_0c222680;
  goto LAB_0c2225aa;
LAB_0c222680:
  unaff_r9 = uVar18 + unaff_r9;
LAB_0c222682:
  if (piVar6 != (int *)(unaff_r4 + 0x14)) goto LAB_0c2226ec;
  goto LAB_0c2226f0;
}


