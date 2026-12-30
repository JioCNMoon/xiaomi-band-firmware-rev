// FUN_0c95dd78 @ 0xc95dd78  (thumb)

void FUN_0c95dd78(int *param_1,uint param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int iVar14;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_lr;
  char cVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    **(undefined4 **)(unaff_r5 + param_4 * 4) = param_1;
    param_1 = param_3;
    param_4 = unaff_r4;
LAB_0c95dd7e:
    do {
      unaff_r4 = param_4;
      param_3 = param_1;
      param_1 = (int *)*param_3;
      if (param_1 == (int *)0x0) {
LAB_0c95d514:
        do {
          piVar12 = (int *)unaff_r9[1];
LAB_0c95d518:
          iVar3 = *unaff_r9;
          if (((int)piVar12 - 1U & (uint)piVar12) == 0) {
            in_lr = (int *)((uint)in_lr & (int)piVar12 - 1U);
LAB_0c95d6cc:
            iVar14 = (int)in_lr << 2;
            goto LAB_0c95d3aa;
          }
          if (in_lr < piVar12) goto LAB_0c95d6cc;
          iVar14 = ((int)in_lr - (int)piVar12 * ((uint)in_lr / (uint)piVar12)) * 4;
          piVar9 = *(int **)(iVar3 + iVar14);
          if (piVar9 != (int *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          iVar10 = unaff_r9[2];
          unaff_r9[2] = (int)unaff_r6;
          *unaff_r6 = iVar10;
          *(undefined4 *)(iVar3 + iVar14) = 0x2013da20;
          if (*unaff_r6 != 0) {
            piVar9 = *(int **)(*unaff_r6 + 4);
            if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
              piVar9 = (int *)((uint)piVar9 & (int)piVar12 - 1U);
            }
            else if (piVar12 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar12 * ((uint)piVar9 / (uint)piVar12));
            }
            *(int **)(*unaff_r9 + (int)piVar9 * 4) = unaff_r6;
          }
LAB_0c95d3ba:
          unaff_r9[3] = unaff_r9[3] + 1;
          if (unaff_r10 == *(int **)(unaff_r7 + 0x14)) {
LAB_0c95d10c:
            if ((int)((uint)(byte)unaff_r7[0x70] << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe)
              ;
            }
            uVar11 = uRam2013da14;
            piVar9 = piRam2013da10;
            piVar12 = (int *)0x2013da0c;
            piVar6 = (int *)(uRam2013da0c & 0xff);
            if (-1 < (int)piVar6 << 0x1f) {
              *(uint *)(unaff_r7 + 0x80) = uRam2013da0c;
              *(int **)(unaff_r7 + 0x84) = piVar9;
              *(uint *)(unaff_r7 + 0x88) = uVar11;
              *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
LAB_0c95d12e:
              uVar1 = FUN_0c8cb898();
              FUN_0c95b658(*(undefined4 *)(unaff_r7 + 0x14),0x2013da2c,uVar1);
              if ((int)((uint)(byte)unaff_r7[0x80] << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),
                             *(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
              }
              uVar11 = uRam2013da14;
              piVar9 = piRam2013da10;
              piVar6 = (int *)(uRam2013da0c & 0xff);
              if (-1 < (int)piVar6 << 0x1f) {
                puVar7 = *(uint **)(unaff_r7 + 0x14);
                *puVar7 = uRam2013da0c;
                puVar7[1] = (uint)piVar9;
                puVar7[2] = uVar11;
                goto LAB_0c95d158;
              }
              if (piRam2013da10 < (int *)0xb) {
                unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
                puVar4 = unaff_r7 + 0x81;
              }
              else {
                cVar16 = SCARRY4((int)piRam2013da10,0x11);
                cVar15 = (int)piRam2013da10 + 0x11 < 0;
                in_lr = piRam2013da10;
                if ((int *)0xffffffef < piRam2013da10) goto LAB_0c95e8d0;
                piVar12 = piRam2013da10 + 4;
                puVar4 = (undefined1 *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
                *(uint *)(unaff_r7 + 0x80) = (uint)piVar12 & 0xfffffff0 | 1;
                *(int **)(unaff_r7 + 0x84) = piVar9;
                *(undefined1 **)(unaff_r7 + 0x88) = puVar4;
              }
              func_0x0ca00680(puVar4,uVar11,(int)piVar9 + 1);
LAB_0c95d158:
              uVar1 = FUN_0c8cb898();
              FUN_0c95c21c(*(undefined4 *)(unaff_r7 + 0x14),0x2013da18,uVar1);
              if (-1 < (int)((uint)(byte)unaff_r7[0x80] << 0x1f)) {
                return;
              }
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe)
              ;
              return;
            }
            if (piRam2013da10 < (int *)0xb) {
              unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
              puVar4 = unaff_r7 + 0x81;
LAB_0c95e5ee:
              func_0x0ca00680(puVar4,uVar11,(int)piVar9 + 1);
              *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
              goto LAB_0c95d12e;
            }
            cVar16 = SCARRY4((int)piRam2013da10,0x11);
            cVar15 = (int)piRam2013da10 + 0x11 < 0;
            in_lr = piRam2013da10;
            if (piRam2013da10 < (int *)0xfffffff0) {
              piVar6 = piRam2013da10 + 4;
              puVar4 = (undefined1 *)FUN_0c689664((uint)piVar6 & 0xfffffff0);
              *(uint *)(unaff_r7 + 0x80) = (uint)piVar6 & 0xfffffff0 | 1;
              *(int **)(unaff_r7 + 0x84) = piVar9;
              *(undefined1 **)(unaff_r7 + 0x88) = puVar4;
              goto LAB_0c95e5ee;
            }
LAB_0c95e8d0:
            heapcheck();
            iVar3 = iRam0000001f;
            piVar9 = piRam0000001b;
            piVar8 = piRam00000017;
            piVar20 = piRam00000013;
            if (cVar15 == cVar16) {
LAB_0c95e940:
              piVar9 = *(int **)(unaff_r7 + 0xc);
            }
            else {
              puVar4 = unaff_r7;
              if (cVar16 == '\0') {
LAB_0c95e91c:
                in_lr[(int)piVar6] = (int)(puVar4 + 0xc);
                unaff_r7 = puVar4;
                if (iRam0000001f != 0) {
                  piVar12 = (int *)piRam0000001b[1];
                  if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) {
                    piVar12 = (int *)((uint)piVar12 & (int)piRam00000017 - 1U);
                  }
                  else if (piRam00000017 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)piRam00000017 * ((uint)piVar12 / (uint)piRam00000017));
                  }
                  piRam00000013[(int)piVar12] = 0x1b;
                }
                goto LAB_0c95e940;
              }
              piStack_c = in_lr;
              piStack_10 = piVar12;
              unaff_r7 = auStack_28;
              puVar4 = auStack_28;
              uStack_14 = uRam00000023;
              uRam00000023 = 0x3f800000;
              piRam00000013 = (int *)0x0;
              iRam0000001f = 0;
              piStack_24 = piVar20;
              piStack_20 = piRam00000017;
              piRam00000017 = (int *)0x0;
              piStack_1c = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_18 = iVar3;
              if (iVar3 != 0) {
                piVar6 = (int *)piVar9[1];
                in_lr = piVar20;
                if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
                  piVar6 = (int *)((uint)piVar6 & (int)piVar8 - 1U);
                }
                else {
                  puVar4 = auStack_28;
                  if (piVar8 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
                    puVar4 = auStack_28;
                  }
                }
                goto LAB_0c95e91c;
              }
            }
            if (piVar9 == (int *)0x0) goto LAB_0c95e980;
            piVar12 = (int *)*piVar9;
            if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c95e968;
            goto LAB_0c95e950;
          }
LAB_0c95d324:
          unaff_r10 = unaff_r11 + 7;
          piVar12 = (int *)unaff_r9[1];
          in_lr = (int *)*unaff_r11;
          if (piVar12 == (int *)0x0) {
            iVar14 = 0;
          }
          else {
            uVar11 = (int)piVar12 - 1;
            if (((uint)piVar12 & uVar11) == 0) {
              piVar9 = (int *)((uint)in_lr & uVar11);
            }
            else {
              piVar9 = in_lr;
              if (piVar12 <= in_lr) {
                piVar9 = (int *)((int)in_lr - (int)piVar12 * ((uint)in_lr / (uint)piVar12));
              }
            }
            iVar14 = (int)piVar9 << 2;
            piVar6 = *(int **)(*unaff_r9 + (int)piVar9 * 4);
            if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
              if (((uint)piVar12 & uVar11) == 0) {
                do {
                  if (in_lr == (int *)piVar6[1]) {
                    if (in_lr == (int *)piVar6[2]) goto code_r0x0c95d3f4;
                  }
                  else if (piVar9 != (int *)((uint)piVar6[1] & uVar11)) goto LAB_0c95d334;
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) goto LAB_0c95d334;
                } while( true );
              }
              do {
                piVar20 = (int *)piVar6[1];
                if (in_lr == piVar20) {
                  if (in_lr == (int *)piVar6[2]) goto code_r0x0c95d318;
                }
                else {
                  if (piVar12 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar12 * ((uint)piVar20 / (uint)piVar12))
                    ;
                  }
                  if (piVar9 != piVar20) break;
                }
                piVar6 = (int *)*piVar6;
                if (piVar6 == (int *)0x0) break;
              } while( true );
            }
          }
LAB_0c95d334:
          unaff_r6 = (int *)FUN_0c689664(0x24);
          piVar6 = unaff_r6 + 2;
          if (piVar6 != (int *)0x0) {
            iVar3 = unaff_r11[1];
            unaff_r6[2] = *unaff_r11;
            iVar10 = unaff_r11[2];
            unaff_r6[3] = iVar3;
            unaff_r6[4] = iVar10;
            if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
              iVar3 = unaff_r11[4];
              iVar10 = unaff_r11[5];
              unaff_r6[5] = unaff_r11[3];
              unaff_r6[6] = iVar3;
              unaff_r6[7] = iVar10;
LAB_0c95d36c:
              *(char *)(piVar6 + 6) = (char)unaff_r11[6];
              goto LAB_0c95d372;
            }
            uVar11 = unaff_r11[4];
            *(int *)(unaff_r7 + 0x10) = unaff_r11[5];
            if (uVar11 < 0xb) {
              *(char *)(unaff_r6 + 5) = (char)(uVar11 << 1);
              iVar3 = (int)unaff_r6 + 0x15;
LAB_0c95dc82:
              *(int **)(unaff_r7 + 0xc) = piVar6;
              func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x10),uVar11 + 1);
              piVar6 = *(int **)(unaff_r7 + 0xc);
              goto LAB_0c95d36c;
            }
            cVar16 = SCARRY4(uVar11,0x11);
            cVar15 = (int)(uVar11 + 0x11) < 0;
            *(int **)(unaff_r7 + 4) = piVar6;
            if (uVar11 < 0xfffffff0) {
              uVar5 = uVar11 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 8) = uVar11;
              *(uint *)(unaff_r7 + 0xc) = uVar5;
              iVar3 = FUN_0c689664(uVar5);
              uVar5 = *(uint *)(unaff_r7 + 0xc);
              piVar6 = *(int **)(unaff_r7 + 4);
              uVar11 = *(uint *)(unaff_r7 + 8);
              piVar6[4] = uVar11;
              piVar6[5] = iVar3;
              piVar6[3] = uVar5 | 1;
              goto LAB_0c95dc82;
            }
            goto LAB_0c95e8d0;
          }
LAB_0c95d372:
          fVar17 = (float)unaff_r9[4];
          fVar19 = (float)(unaff_r9[3] + 1);
          fVar18 = (float)piVar12 * fVar17;
          unaff_r6[1] = (int)in_lr;
          *unaff_r6 = 0;
          if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
            if (piVar12 == (int *)0x0) {
              piVar9 = (int *)0x1;
              goto LAB_0c95d41c;
            }
            iVar3 = *unaff_r9;
            unaff_r11 = unaff_r10;
LAB_0c95d3aa:
            piVar9 = *(int **)(iVar3 + iVar14);
            if (piVar9 == (int *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
            *unaff_r6 = *piVar9;
            *piVar9 = (int)unaff_r6;
            goto LAB_0c95d3ba;
          }
          piVar9 = (int *)((int)piVar12 * 2);
          if (piVar12 < (int *)0x3) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
          else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
LAB_0c95d41c:
          fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
          if (piVar20 < piVar9) {
            piVar20 = piVar9;
          }
          if (piVar20 != (int *)0x1) {
            piVar6 = (int *)((int)piVar20 + -1);
            if (((uint)piVar6 & (uint)piVar20) != 0) {
              piVar20 = (int *)FUN_0c14b6ec(piVar20);
            }
            piVar12 = (int *)unaff_r9[1];
            if (piVar20 <= piVar12) goto LAB_0c95d832;
            cVar16 = SBORROW4((int)piVar20,0x40000000);
            cVar15 = (int)(piVar20 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar20) goto LAB_0c95e8d0;
            puVar2 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
            iVar3 = *unaff_r9;
            *unaff_r9 = (int)puVar2;
            if (iVar3 != 0) goto LAB_0c95d46a;
LAB_0c95d478:
            unaff_r9[1] = (int)piVar20;
            *puVar2 = 0;
            if (piVar20 != (int *)0x1) goto LAB_0c95d488;
            param_3 = (int *)unaff_r9[2];
            unaff_r11 = unaff_r10;
            if (param_3 == (int *)0x0) goto LAB_0c95d514;
            param_2 = 0;
            piVar12 = (int *)param_3[1];
            goto LAB_0c95dd3a;
          }
          piVar12 = (int *)unaff_r9[1];
          if ((int *)0x1 < piVar12) {
            piVar20 = (int *)0x2;
LAB_0c95d832:
            piVar6 = piVar20;
            unaff_r11 = unaff_r10;
            if (piVar12 <= piVar6) goto LAB_0c95d518;
            fVar17 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
            if ((piVar12 < (int *)0x3) || (((int)piVar12 - 1U & (uint)piVar12) != 0)) {
              piVar9 = (int *)FUN_0c14b6ec();
              if (piVar6 < piVar9) {
LAB_0c95d960:
                piVar6 = piVar9;
                if (piVar12 <= piVar9) goto LAB_0c95d514;
              }
              else {
LAB_0c95de86:
                if (piVar6 == (int *)0x0) {
                  iVar3 = *unaff_r9;
                  *unaff_r9 = 0;
                  if (iVar3 == 0) {
                    unaff_r9[1] = 0;
                    iVar3 = 0;
                  }
                  else {
                    FUN_0c688864(iVar3,unaff_r9[1] << 2);
                    iVar3 = *unaff_r9;
                    unaff_r9[1] = 0;
                  }
                  piVar12 = (int *)0x0;
                  iVar14 = (int)in_lr << 2;
                  goto LAB_0c95d3aa;
                }
              }
LAB_0c95d878:
              cVar16 = SBORROW4((int)piVar6,0x40000000);
              cVar15 = (int)(piVar6 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar6) goto LAB_0c95e8d0;
            }
            else {
              if ((int *)0x1 < piVar9) {
                piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
                if (piVar6 < piVar9) goto LAB_0c95d960;
                goto LAB_0c95d878;
              }
              if (piVar9 <= piVar6) goto LAB_0c95de86;
              piVar6 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x10) = piVar6;
            puVar2 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
            iVar3 = *unaff_r9;
            uVar11 = *(uint *)(unaff_r7 + 0x10);
            *unaff_r9 = (int)puVar2;
            if (iVar3 == 0) {
              unaff_r9[1] = uVar11;
            }
            else {
              iVar14 = unaff_r9[1];
              *(uint *)(unaff_r7 + 0x10) = uVar11;
              FUN_0c688864(iVar3,iVar14 << 2);
              uVar11 = *(uint *)(unaff_r7 + 0x10);
              puVar2 = (undefined4 *)*unaff_r9;
              unaff_r9[1] = uVar11;
            }
            uVar5 = 0;
            *puVar2 = 0;
            if (uVar11 == 1) {
              piVar12 = (int *)unaff_r9[2];
              if (piVar12 == (int *)0x0) goto LAB_0c95d514;
              uVar13 = piVar12[1];
              goto LAB_0c95e6ce;
            }
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar6 * 4 - iVar3 != 0);
            piVar12 = (int *)unaff_r9[2];
            if (piVar12 == (int *)0x0) goto LAB_0c95d514;
            uVar5 = uVar11 - 1;
            uVar13 = piVar12[1];
            if ((uVar5 & uVar11) != 0) {
              if (uVar11 <= uVar13) {
                uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
              }
              *(undefined4 *)(*unaff_r9 + uVar13 * 4) = 0x2013da20;
              piVar9 = (int *)*piVar12;
joined_r0x0c95d8fc:
              if (piVar9 != (int *)0x0) {
                do {
                  piVar6 = piVar9;
                  uVar5 = piVar6[1];
                  if (uVar11 <= uVar5) {
                    uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
                  }
                  if (uVar5 != uVar13) {
                    if (*(int *)(*unaff_r9 + uVar5 * 4) != 0) goto code_r0x0c95d914;
                    *(int **)(*unaff_r9 + uVar5 * 4) = piVar12;
                  }
                  piVar9 = (int *)*piVar6;
                  piVar12 = piVar6;
                  uVar13 = uVar5;
                  if ((int *)*piVar6 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c95d514;
            }
LAB_0c95e6ce:
            *(undefined4 *)(*unaff_r9 + (uVar13 & uVar5) * 4) = 0x2013da20;
            uVar11 = uVar13 & uVar5;
            piVar9 = (int *)*piVar12;
            while (piVar6 = piVar9, piVar6 != (int *)0x0) {
              uVar13 = piVar6[1] & uVar5;
              if (uVar13 != uVar11) {
                if (*(int *)(*unaff_r9 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar13 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r9 + uVar13 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar13 * 4) = piVar6;
                  piVar6 = piVar12;
                  uVar13 = uVar11;
                }
              }
              uVar11 = uVar13;
              piVar12 = piVar6;
              piVar9 = (int *)*piVar6;
            }
            goto LAB_0c95d514;
          }
          puVar2 = (undefined4 *)FUN_0c689664(8);
          iVar3 = *unaff_r9;
          *unaff_r9 = (int)puVar2;
          if (iVar3 != 0) {
            piVar20 = (int *)0x2;
LAB_0c95d46a:
            FUN_0c688864(iVar3,unaff_r9[1] << 2);
            puVar2 = (undefined4 *)*unaff_r9;
            goto LAB_0c95d478;
          }
          *puVar2 = 0;
          piVar20 = (int *)0x2;
          unaff_r9[1] = 2;
LAB_0c95d488:
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)piVar20 * 4 != iVar3);
          param_3 = (int *)unaff_r9[2];
          unaff_r11 = unaff_r10;
          if (param_3 != (int *)0x0) {
            param_2 = (int)piVar20 - 1;
            piVar12 = (int *)param_3[1];
            if ((param_2 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar20 * ((uint)piVar12 / (uint)piVar20));
              }
              *(undefined4 *)(*unaff_r9 + (int)piVar12 * 4) = 0x2013da20;
              piVar9 = (int *)*param_3;
joined_r0x0c95d4c6:
              if (piVar9 != (int *)0x0) {
                do {
                  piVar6 = piVar9;
                  piVar8 = (int *)piVar6[1];
                  if (piVar20 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20));
                  }
                  if (piVar8 != piVar12) {
                    if (*(int *)(*unaff_r9 + (int)piVar8 * 4) != 0) goto code_r0x0c95d4d8;
                    *(int **)(*unaff_r9 + (int)piVar8 * 4) = param_3;
                  }
                  piVar9 = (int *)*piVar6;
                  param_3 = piVar6;
                  piVar12 = piVar8;
                  if ((int *)*piVar6 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c95d514;
            }
LAB_0c95dd3a:
            unaff_r4 = (uint)piVar12 & param_2;
            *(undefined4 *)(*unaff_r9 + unaff_r4 * 4) = 0x2013da20;
            param_1 = (int *)*param_3;
            unaff_r11 = unaff_r10;
            if (param_1 != (int *)0x0) break;
          }
        } while( true );
      }
      param_4 = param_1[1] & param_2;
    } while (param_4 == unaff_r4);
    if (*(int *)(*unaff_r9 + param_4 * 4) == 0) {
      *(int **)(*unaff_r9 + param_4 * 4) = param_3;
      goto LAB_0c95dd7e;
    }
    *param_3 = *param_1;
    *param_1 = **(int **)(*unaff_r9 + param_4 * 4);
    unaff_r5 = *unaff_r9;
  } while( true );
code_r0x0c95d3f4:
  piVar12 = *(int **)(unaff_r7 + 0x14);
  goto joined_r0x0c95d3fc;
code_r0x0c95d318:
  piVar12 = *(int **)(unaff_r7 + 0x14);
joined_r0x0c95d3fc:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == piVar12) goto LAB_0c95d10c;
  goto LAB_0c95d324;
LAB_0c95e950:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar12;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c95e980:
      iVar3 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c95e950;
LAB_0c95e968:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar12;
  } while( true );
code_r0x0c95d914:
  *piVar12 = *piVar6;
  *piVar6 = **(int **)(*unaff_r9 + uVar5 * 4);
  **(undefined4 **)(*unaff_r9 + uVar5 * 4) = piVar6;
  piVar9 = (int *)*piVar12;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *param_3 = *piVar6;
  *piVar6 = **(int **)(*unaff_r9 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r9 + (int)piVar8 * 4) = piVar6;
  piVar9 = (int *)*param_3;
  goto joined_r0x0c95d4c6;
}


