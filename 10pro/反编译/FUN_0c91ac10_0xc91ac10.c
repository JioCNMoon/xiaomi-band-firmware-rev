// FUN_0c91ac10 @ 0xc91ac10  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91ac10(int *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  uint unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar21;
  int unaff_r10;
  int *unaff_r11;
  int *piVar22;
  int *in_r12;
  int *piVar23;
  int *piVar24;
  int *in_lr;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    *param_3 = param_2;
    **(undefined4 **)(*unaff_r4 + param_4 * 4) = param_3;
    param_3 = param_1;
    param_4 = unaff_r5;
LAB_0c91ac1a:
    do {
      unaff_r5 = param_4;
      param_1 = param_3;
      param_3 = (int *)*param_1;
      if (param_3 == (int *)0x0) {
LAB_0c9199fa:
        piVar20 = (int *)unaff_r4[1];
LAB_0c9199fc:
        iVar8 = *unaff_r4;
        if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
          in_lr = (int *)((uint)in_lr & (int)piVar20 - 1U);
        }
        else if (piVar20 <= in_lr) {
          piVar21 = (int *)(((int)in_lr - (int)piVar20 * ((uint)in_lr / (uint)piVar20)) * 4);
          piVar16 = *(int **)(iVar8 + (int)piVar21);
          if (piVar16 != (int *)0x0) goto LAB_0c9198d8;
          goto LAB_0c919a22;
        }
        piVar21 = (int *)((int)in_lr << 2);
LAB_0c9198ce:
        piVar16 = *(int **)(iVar8 + (int)piVar21);
        if (piVar16 == (int *)0x0) {
LAB_0c919a22:
          iVar17 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar17;
          *(undefined4 *)(iVar8 + (int)piVar21) = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar16 = *(int **)(*unaff_r8 + 4);
            if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
              piVar16 = (int *)((uint)piVar16 & (int)piVar20 - 1U);
            }
            else if (piVar20 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
            }
            *(int **)(*unaff_r4 + (int)piVar16 * 4) = unaff_r8;
          }
        }
        else {
LAB_0c9198d8:
          *unaff_r8 = *piVar16;
          *piVar16 = (int)unaff_r8;
        }
        piVar16 = unaff_r7 + 100;
        unaff_r4[3] = unaff_r4[3] + 1;
        unaff_r10 = unaff_r10 + 0x1c;
        if ((int *)unaff_r7[9] != piVar16) goto LAB_0c919702;
LAB_0c919776:
        piVar20 = (int *)unaff_r7[2];
        if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
        piVar16 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
        if ((int)piVar16 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
        in_lr = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
        if ((int)in_lr < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
        bVar1 = *(byte *)(unaff_r7 + 0x44);
joined_r0x0c9197a8:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
        }
        FUN_0c688864(unaff_r7[5],0x10);
        FUN_0c688864(piVar20,0x10);
        unaff_r4 = (int *)0x2013d698;
        FUN_0c688864(unaff_r7[6],0x10);
        FUN_0c688864(unaff_r7[3],0x10);
        unaff_r8 = piRam2013d6a0;
        piVar22 = piRam2013d69c;
        piVar14 = (int *)(uRam2013d698 & 0xff);
        if (-1 < (int)piVar14 << 0x1f) {
          puVar15 = (uint *)unaff_r7[7];
          *puVar15 = uRam2013d698;
          puVar15[1] = (uint)piVar22;
          puVar15[2] = (uint)unaff_r8;
          unaff_r8 = piVar20;
LAB_0c9197ea:
          uVar7 = FUN_0c8cb898();
          FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
          }
          piVar22 = piRam2013d6a0;
          piVar20 = piRam2013d69c;
          piVar14 = (int *)(uRam2013d698 & 0xff);
          piVar16 = (int *)((int)piVar14 << 0x1f);
          if (-1 < (int)piVar16) {
            puVar15 = (uint *)unaff_r7[7];
            *puVar15 = uRam2013d698;
            puVar15[1] = (uint)piVar20;
            puVar15[2] = (uint)piVar22;
            goto LAB_0c919814;
          }
          if (piRam2013d69c < (int *)0xb) {
            *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
            iVar8 = (int)unaff_r7 + 0xe9;
          }
          else {
            cVar26 = SCARRY4((int)piRam2013d69c,0x11);
            in_lr = piRam2013d6a0;
            if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
            piVar21 = piRam2013d69c + 4;
            iVar8 = FUN_0c689664((uint)piVar21 & 0xfffffff0);
            unaff_r7[0x3a] = (uint)piVar21 & 0xfffffff0 | 1;
            unaff_r7[0x3b] = piVar20;
            unaff_r7[0x3c] = iVar8;
          }
          func_0x0ca00680(iVar8,piVar22,(int)piVar20 + 1);
LAB_0c919814:
          uVar7 = FUN_0c8cb898();
          FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar7);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
          }
          uRam2013d6a8 = 0x2cca76b4;
          uRam2013d6a4 = 0x2cca76fc;
          return;
        }
        if (piRam2013d69c < (int *)0xb) {
          *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
          iVar8 = (int)unaff_r7 + 0xe9;
LAB_0c91aa94:
          func_0x0ca00680(iVar8,unaff_r8,(int)piVar22 + 1);
          goto LAB_0c9197ea;
        }
        cVar26 = SCARRY4((int)piRam2013d69c,0x11);
        piVar20 = piRam2013d69c;
        if (piRam2013d69c < (int *)0xfffffff0) {
          piVar20 = piRam2013d69c + 4;
          iVar8 = FUN_0c689664((uint)piVar20 & 0xfffffff0);
          unaff_r7[0x3a] = (uint)piVar20 & 0xfffffff0 | 1;
          unaff_r7[0x3b] = piVar22;
          unaff_r7[0x3c] = iVar8;
          goto LAB_0c91aa94;
        }
LAB_0c91ad3a:
        uVar30 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar22 = piRam0000001b;
        uVar12 = uRam00000017;
        iVar8 = iRam00000013;
        if (cVar26 == '\0') {
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar19 = piVar22[1];
            if ((uVar12 & uVar12 - 1) == 0) {
              uVar19 = uVar19 & uVar12 - 1;
            }
            else if (uVar12 <= uVar19) {
              uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
            }
            *(int ***)(iVar8 + uVar19 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar19 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar19 = uVar19 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar19) {
                uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = piVar20;
          if (piVar22 == (int *)0x0) goto LAB_0c91adec;
          piVar20 = (int *)*piVar22;
          if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c91add4;
          goto LAB_0c91adbc;
        }
LAB_0c91acd2:
        uVar2 = CONCAT44(in_lr,piVar14);
        piVar22 = (int *)((ulonglong)uVar30 >> 0x20);
        piVar20 = in_r12;
        if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
        }
        else {
          *piVar22 = *in_lr;
          *in_lr = **(int **)(*unaff_r11 + (int)piVar14 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = in_lr;
          uVar2 = uVar30;
        }
LAB_0c91acf6:
        in_lr = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
        uVar30 = uVar2;
joined_r0x0c91acfa:
        in_r12 = piVar20;
        if (in_lr != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
        unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
        piVar14 = (int *)piVar21[1];
        iVar8 = *unaff_r11;
        piVar16 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
        piVar22 = (int *)((int)unaff_r4 + -1);
LAB_0c91a3b6:
        if (piVar16 == (int *)0x0) goto LAB_0c91a668;
        if (unaff_r4 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4));
        }
        puVar10 = *(undefined4 **)(iVar8 + (int)piVar14 * 4);
        piVar11 = piVar16;
joined_r0x0c91a3ce:
        if (puVar10 == (undefined4 *)0x0) {
          *piVar21 = unaff_r11[2];
          unaff_r11[2] = (int)piVar21;
          *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
          if (*piVar21 != 0) {
            piVar16 = *(int **)(*piVar21 + 4);
            if (piVar11 == (int *)0x0) {
              piVar16 = (int *)((uint)piVar16 & (uint)piVar22);
            }
            else if (unaff_r4 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
            }
            piVar11 = (int *)*unaff_r11;
            piVar11[(int)piVar16] = (int)piVar21;
          }
        }
        else {
          piVar11 = (int *)*puVar10;
          *piVar21 = (int)piVar11;
          *puVar10 = piVar21;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
        piVar24 = unaff_r8;
LAB_0c9190fa:
        piVar21 = piVar20;
        if (piVar21 != (int *)0x0) {
          unaff_r8 = piVar24 + 7;
          if (unaff_r8 != unaff_r7 + 0x41) {
            piVar13 = piVar21 + 2;
            piVar21[2] = *piVar24;
            piVar21[3] = piVar24[1];
            piVar21[4] = piVar24[2];
            unaff_r7[9] = unaff_r8;
            FUN_0c15daf8(piVar21 + 5,piVar24 + 3);
            piVar14 = (int *)*piVar13;
            *(char *)(piVar21 + 8) = (char)piVar24[6];
            piVar20 = (int *)*piVar21;
            piVar21[1] = (int)piVar14;
            unaff_r4 = (int *)unaff_r11[1];
            if (unaff_r4 != (int *)0x0) {
              in_r12 = (int *)((int)unaff_r4 + -1);
              piVar16 = (int *)((uint)unaff_r4 & (uint)in_r12);
              if (piVar16 == (int *)0x0) {
                unaff_r7[8] = (int *)((uint)piVar14 & (uint)in_r12);
                piVar22 = (int *)((uint)piVar14 & (uint)in_r12);
LAB_0c9190ac:
                iVar8 = *unaff_r11;
                puVar10 = *(undefined4 **)(iVar8 + (int)piVar22 * 4);
              }
              else {
                if (piVar14 < unaff_r4) {
                  unaff_r7[8] = piVar14;
                  piVar22 = piVar14;
                  goto LAB_0c9190ac;
                }
                iVar17 = (int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4);
                iVar8 = *unaff_r11;
                unaff_r7[8] = iVar17;
                puVar10 = *(undefined4 **)(iVar8 + iVar17 * 4);
              }
              piVar22 = in_r12;
              if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0)
                 ) {
                piVar23 = (int *)unaff_r7[8];
                piVar24 = unaff_r8;
                if (piVar16 != (int *)0x0) {
                  unaff_r7[8] = piVar16;
LAB_0c9190ec:
                  piVar16 = (int *)piVar9[1];
                  if (piVar14 != piVar16) {
                    if (unaff_r4 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
                    }
                    if (piVar23 == piVar16) goto LAB_0c9190e4;
                    goto LAB_0c91a594;
                  }
                  piVar11 = (int *)*piVar13;
                  if (piVar11 != (int *)piVar9[2]) goto LAB_0c9190e4;
                  goto LAB_0c9190fa;
                }
                do {
                  if (piVar14 == (int *)piVar9[1]) {
                    piVar11 = (int *)piVar9[2];
                    if (piVar11 == (int *)*piVar13) goto LAB_0c9190fa;
                    piVar9 = (int *)*piVar9;
                  }
                  else {
                    if (piVar23 != (int *)((uint)in_r12 & (uint)piVar9[1])) goto LAB_0c91a596;
                    piVar9 = (int *)*piVar9;
                  }
                  if (piVar9 == (int *)0x0) goto LAB_0c91a596;
                } while( true );
              }
              fVar27 = (float)unaff_r11[4];
              fVar29 = (float)(unaff_r11[3] + 1);
              if (-1 < (int)((uint)((float)unaff_r4 * fVar27 < fVar29) << 0x1f)) goto LAB_0c91a3b6;
              goto LAB_0c91a5c0;
            }
            fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
            in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (in_lr < (int *)0x2) {
              puVar10 = (undefined4 *)FUN_0c689664(8);
              iVar8 = *unaff_r11;
              *unaff_r11 = (int)puVar10;
              if (iVar8 == 0) {
                in_lr = (int *)0x2;
                *puVar10 = 0;
                unaff_r11[1] = 2;
                goto LAB_0c91a316;
              }
              in_lr = (int *)0x2;
              goto LAB_0c91a2fa;
            }
            if (in_lr == (int *)0x0) {
              in_lr = (int *)0x1;
            }
            piVar14 = (int *)((int)in_lr + -1);
            uVar12 = (uint)piVar14 & (uint)in_lr;
            piVar16 = piVar11;
            goto joined_r0x0c91a778;
          }
          bVar1 = *(byte *)(piVar21 + 5);
          piVar20 = (int *)*piVar21;
          while( true ) {
            piVar16 = piVar20;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
              FUN_0c688864(piVar21,0x24);
            }
            else {
              FUN_0c688864(piVar21,0x24);
            }
            if (piVar16 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar16 + 5);
            piVar20 = (int *)*piVar16;
            piVar21 = piVar16;
          }
        }
        piVar16 = (int *)unaff_r7[9];
        unaff_r7[7] = unaff_r7 + 0x3a;
        if (piVar16 == unaff_r7 + 0x3a) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
          FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
          FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x28);
        }
        else {
          unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
          do {
            while( true ) {
              unaff_r4 = (int *)unaff_r11[1];
              piVar20 = (int *)unaff_r8[-7];
              if (unaff_r4 != (int *)0x0) break;
              piVar21 = (int *)0x0;
LAB_0c91964e:
              in_lr = (int *)FUN_0c689664(0x24);
              piVar14 = in_lr + 2;
              if (piVar14 != (int *)0x0) {
                iVar8 = unaff_r8[-5];
                in_lr[2] = unaff_r8[-7];
                in_lr[4] = iVar8;
                bVar1 = *(byte *)(unaff_r8 + -4);
                in_lr[3] = unaff_r8[-6];
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  piVar16 = (int *)unaff_r8[-3];
                  unaff_r7[9] = unaff_r8[-2];
                  if (piVar16 < (int *)0xb) {
                    *(char *)(in_lr + 5) = (char)((int)piVar16 << 1);
                    iVar8 = (int)in_lr + 0x15;
                  }
                  else {
                    cVar26 = SCARRY4((int)piVar16,0x11);
                    unaff_r7[6] = piVar14;
                    if ((int *)0xffffffef < piVar16) goto LAB_0c91ad3a;
                    unaff_r7[7] = piVar16;
                    unaff_r7[8] = (uint)(piVar16 + 4) & 0xfffffff0;
                    iVar8 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
                    uVar12 = unaff_r7[8];
                    piVar14 = (int *)unaff_r7[6];
                    piVar16 = (int *)unaff_r7[7];
                    piVar14[4] = (int)piVar16;
                    piVar14[5] = iVar8;
                    piVar14[3] = uVar12 | 1;
                  }
                  unaff_r7[8] = piVar14;
                  func_0x0ca00680(iVar8,unaff_r7[9],(int)piVar16 + 1);
                  piVar14 = (int *)unaff_r7[8];
                }
                else {
                  in_r12 = in_lr + 5;
                  iVar8 = unaff_r8[-3];
                  iVar17 = unaff_r8[-2];
                  *in_r12 = unaff_r8[-4];
                  in_lr[6] = iVar8;
                  in_lr[7] = iVar17;
                }
                piVar16 = (int *)(uint)*(byte *)(unaff_r8 + -1);
                *(byte *)(piVar14 + 6) = *(byte *)(unaff_r8 + -1);
              }
              fVar27 = (float)unaff_r11[4];
              fVar29 = (float)(unaff_r11[3] + 1);
              fVar28 = (float)unaff_r4 * fVar27;
              in_lr[1] = (int)piVar20;
              *in_lr = 0;
              if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
                if (unaff_r4 == (int *)0x0) {
                  piVar14 = (int *)0x1;
                  goto LAB_0c919a7e;
                }
                iVar8 = *unaff_r11;
LAB_0c9196c6:
                puVar10 = *(undefined4 **)(iVar8 + (int)piVar21);
                if (puVar10 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
                piVar16 = (int *)*puVar10;
                *in_lr = (int)piVar16;
                *puVar10 = in_lr;
              }
              else {
                piVar14 = (int *)((int)unaff_r4 * 2);
                if (unaff_r4 < (int *)0x3) {
                  piVar14 = (int *)((int)piVar14 + 1);
                }
                else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
                  piVar14 = (int *)((int)piVar14 + 1);
                }
LAB_0c919a7e:
                fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
                piVar21 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (piVar21 < piVar14) {
                  piVar21 = piVar14;
                }
                if (piVar21 == (int *)0x1) {
                  unaff_r4 = (int *)unaff_r11[1];
                  if ((int *)0x1 < unaff_r4) {
                    piVar21 = (int *)0x2;
                    goto LAB_0c919d1a;
                  }
                  puVar10 = (undefined4 *)FUN_0c689664(8);
                  iVar8 = *unaff_r11;
                  *unaff_r11 = (int)puVar10;
                  if (iVar8 != 0) {
                    piVar21 = (int *)0x2;
                    goto LAB_0c919acc;
                  }
                  *puVar10 = 0;
                  piVar21 = (int *)0x2;
                  unaff_r11[1] = 2;
LAB_0c919aea:
                  iVar8 = 4;
                  do {
                    piVar16 = (int *)*unaff_r11;
                    *(undefined4 *)((int)piVar16 + iVar8) = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)piVar21 * 4 != iVar8);
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    piVar16 = (int *)((int)piVar21 + -1);
                    piVar22 = (int *)piVar14[1];
                    if (((uint)piVar21 & (uint)piVar16) == 0) goto LAB_0c919f28;
                    if (piVar21 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
                    }
                    piVar16 = (int *)0x2013d6b4;
                    *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d6b4;
                    piVar11 = (int *)*piVar14;
joined_r0x0c919b28:
                    in_r12 = piVar20;
                    if (piVar11 != (int *)0x0) {
                      do {
                        piVar24 = (int *)piVar11[1];
                        if (piVar21 <= piVar24) {
                          piVar16 = (int *)((uint)piVar24 / (uint)piVar21);
                          piVar24 = (int *)((int)piVar24 - (int)piVar21 * (int)piVar16);
                        }
                        if (piVar22 != piVar24) {
                          piVar16 = (int *)*unaff_r11;
                          if (piVar16[(int)piVar24] != 0) goto code_r0x0c919b3a;
                          piVar16[(int)piVar24] = (int)piVar14;
                        }
                        piVar13 = (int *)*piVar11;
                        piVar22 = piVar24;
                        piVar14 = piVar11;
                        piVar11 = piVar13;
                        if (piVar13 == (int *)0x0) break;
                      } while( true );
                    }
                  }
LAB_0c919b76:
                  unaff_r4 = (int *)unaff_r11[1];
                }
                else {
                  piVar14 = (int *)((int)piVar21 + -1);
                  if (((uint)piVar14 & (uint)piVar21) != 0) {
                    piVar21 = (int *)FUN_0c14b6ec(piVar21);
                  }
                  unaff_r4 = (int *)unaff_r11[1];
                  if (unaff_r4 < piVar21) {
                    cVar26 = SBORROW4((int)piVar21,0x40000000);
                    if (piVar21 < (int *)0x40000000) {
                      puVar10 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
                      iVar8 = *unaff_r11;
                      *unaff_r11 = (int)puVar10;
                      if (iVar8 != 0) {
LAB_0c919acc:
                        FUN_0c688864(iVar8,unaff_r11[1] << 2);
                        puVar10 = (undefined4 *)*unaff_r11;
                      }
                      piVar16 = (int *)0x0;
                      unaff_r11[1] = (int)piVar21;
                      *puVar10 = 0;
                      if (piVar21 != (int *)0x1) goto LAB_0c919aea;
                      piVar14 = (int *)unaff_r11[2];
                      if (piVar14 != (int *)0x0) {
                        piVar16 = (int *)0x0;
                        piVar22 = (int *)piVar14[1];
LAB_0c919f28:
                        *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)piVar16) * 4) =
                             0x2013d6b4;
                        in_r12 = (int *)*piVar14;
                        uVar12 = (uint)piVar22 & (uint)piVar16;
                        piVar21 = in_r12;
                        while (piVar22 = piVar21, piVar22 != (int *)0x0) {
                          uVar19 = piVar22[1] & (uint)piVar16;
                          if (uVar19 != uVar12) {
                            in_r12 = (int *)*unaff_r11;
                            if (in_r12[uVar19] == 0) {
                              in_r12[uVar19] = (int)piVar14;
                            }
                            else {
                              *piVar14 = *piVar22;
                              in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                              *piVar22 = *in_r12;
                              **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar22;
                              uVar19 = uVar12;
                              piVar22 = piVar14;
                            }
                          }
                          uVar12 = uVar19;
                          piVar14 = piVar22;
                          piVar21 = (int *)*piVar22;
                        }
                      }
                      goto LAB_0c919b76;
                    }
                    goto LAB_0c91ad3a;
                  }
LAB_0c919d1a:
                  if (piVar21 < unaff_r4) {
                    fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,
                                               1,0);
                    piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                    piVar14 = piVar21;
                    if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                      piVar22 = (int *)FUN_0c14b6ec();
                      if (piVar21 < piVar22) {
LAB_0c919e52:
                        piVar14 = piVar22;
                        if (unaff_r4 <= piVar22) goto LAB_0c919b76;
                      }
                      else {
LAB_0c91a0a2:
                        if (piVar21 == (int *)0x0) {
                          iVar8 = *unaff_r11;
                          *unaff_r11 = 0;
                          if (iVar8 == 0) {
                            unaff_r11[1] = 0;
                            iVar8 = 0;
                          }
                          else {
                            FUN_0c688864(iVar8,unaff_r11[1] << 2);
                            iVar8 = *unaff_r11;
                            unaff_r11[1] = 0;
                          }
                          unaff_r4 = (int *)0x0;
                          piVar21 = (int *)((int)piVar20 << 2);
                          goto LAB_0c9196c6;
                        }
                      }
LAB_0c919d62:
                      cVar26 = SBORROW4((int)piVar14,0x40000000);
                      if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
                    }
                    else {
                      if ((int *)0x1 < piVar22) {
                        piVar16 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                        piVar22 = (int *)(1 << ((uint)piVar16 & 0xff));
                        if (piVar21 < piVar22) goto LAB_0c919e52;
                        goto LAB_0c919d62;
                      }
                      if (piVar22 <= piVar21) goto LAB_0c91a0a2;
                      piVar14 = (int *)0x1;
                    }
                    unaff_r7[9] = piVar14;
                    puVar10 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
                    iVar8 = *unaff_r11;
                    piVar21 = (int *)unaff_r7[9];
                    *unaff_r11 = (int)puVar10;
                    if (iVar8 == 0) {
                      unaff_r11[1] = (int)piVar21;
                    }
                    else {
                      iVar17 = unaff_r11[1];
                      unaff_r7[9] = piVar21;
                      FUN_0c688864(iVar8,iVar17 << 2);
                      piVar21 = (int *)unaff_r7[9];
                      puVar10 = (undefined4 *)*unaff_r11;
                      unaff_r11[1] = (int)piVar21;
                    }
                    piVar16 = (int *)0x0;
                    *puVar10 = 0;
                    if (piVar21 == (int *)0x1) {
                      piVar14 = (int *)unaff_r11[2];
                      if (piVar14 != (int *)0x0) {
                        piVar22 = (int *)piVar14[1];
LAB_0c91ab6c:
                        *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)piVar16) * 4) =
                             0x2013d6b4;
                        in_r12 = (int *)*piVar14;
                        uVar12 = (uint)piVar22 & (uint)piVar16;
                        piVar21 = in_r12;
                        while (piVar22 = piVar21, piVar22 != (int *)0x0) {
                          uVar19 = piVar22[1] & (uint)piVar16;
                          if (uVar19 != uVar12) {
                            in_r12 = (int *)*unaff_r11;
                            if (in_r12[uVar19] == 0) {
                              in_r12[uVar19] = (int)piVar14;
                            }
                            else {
                              *piVar14 = *piVar22;
                              in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                              *piVar22 = *in_r12;
                              **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar22;
                              piVar22 = piVar14;
                              uVar19 = uVar12;
                            }
                          }
                          uVar12 = uVar19;
                          piVar14 = piVar22;
                          piVar21 = (int *)*piVar22;
                        }
                      }
                    }
                    else {
                      iVar8 = 4;
                      do {
                        *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                        iVar8 = iVar8 + 4;
                      } while (iVar8 != (int)piVar14 * 4);
                      piVar14 = (int *)unaff_r11[2];
                      if (piVar14 != (int *)0x0) {
                        piVar16 = (int *)((int)piVar21 + -1);
                        piVar22 = (int *)piVar14[1];
                        if (((uint)piVar16 & (uint)piVar21) == 0) goto LAB_0c91ab6c;
                        if (piVar21 <= piVar22) {
                          piVar22 = (int *)((int)piVar22 -
                                           (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
                        }
                        piVar16 = (int *)*unaff_r11;
                        piVar16[(int)piVar22] = 0x2013d6b4;
                        piVar11 = (int *)*piVar14;
                        in_r12 = piVar11;
                        if (piVar11 == (int *)0x0) goto LAB_0c919b76;
                        do {
                          piVar16 = (int *)piVar11[1];
                          if (piVar21 <= piVar16) {
                            in_r12 = (int *)((uint)piVar16 / (uint)piVar21);
                            piVar16 = (int *)((int)piVar16 - (int)piVar21 * (int)in_r12);
                          }
                          if (piVar16 == piVar22) {
LAB_0c919e3c:
                            piVar24 = (int *)*piVar11;
                            piVar14 = piVar11;
                            piVar22 = piVar16;
                          }
                          else {
                            in_r12 = (int *)*unaff_r11;
                            if (in_r12[(int)piVar16] == 0) {
                              in_r12[(int)piVar16] = (int)piVar14;
                              goto LAB_0c919e3c;
                            }
                            *piVar14 = *piVar11;
                            in_r12 = *(int **)(*unaff_r11 + (int)piVar16 * 4);
                            *piVar11 = *in_r12;
                            piVar16 = *(int **)(*unaff_r11 + (int)piVar16 * 4);
                            *piVar16 = (int)piVar11;
                            piVar24 = (int *)*piVar14;
                          }
                          piVar11 = piVar24;
                        } while (piVar11 != (int *)0x0);
                      }
                    }
                    goto LAB_0c919b76;
                  }
                }
                iVar8 = *unaff_r11;
                if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
                  piVar20 = (int *)((uint)piVar20 & (int)unaff_r4 - 1U);
LAB_0c919bce:
                  piVar21 = (int *)((int)piVar20 << 2);
                  goto LAB_0c9196c6;
                }
                if (piVar20 < unaff_r4) goto LAB_0c919bce;
                piVar21 = (int *)(((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4))
                                 * 4);
                puVar10 = *(undefined4 **)(iVar8 + (int)piVar21);
                if (puVar10 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
                iVar17 = unaff_r11[2];
                unaff_r11[2] = (int)in_lr;
                *in_lr = iVar17;
                *(undefined4 *)(iVar8 + (int)piVar21) = 0x2013d6b4;
                if (*in_lr != 0) {
                  piVar20 = *(int **)(*in_lr + 4);
                  if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                    piVar20 = (int *)((uint)piVar20 & (int)unaff_r4 - 1U);
                  }
                  else if (unaff_r4 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
                  }
                  piVar16 = (int *)*unaff_r11;
                  piVar16[(int)piVar20] = (int)in_lr;
                }
              }
              unaff_r11[3] = unaff_r11[3] + 1;
              bVar25 = unaff_r8 == unaff_r7 + 0x3a;
              unaff_r8 = unaff_r8 + 7;
              if (bVar25) goto LAB_0c919238;
            }
            uVar12 = (int)unaff_r4 - 1;
            piVar16 = (int *)((uint)unaff_r4 & uVar12);
            if (piVar16 == (int *)0x0) {
              piVar14 = (int *)((uint)piVar20 & uVar12);
            }
            else {
              piVar14 = piVar20;
              if (unaff_r4 <= piVar20) {
                piVar14 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
              }
            }
            piVar21 = (int *)((int)piVar14 << 2);
            piVar22 = *(int **)(*unaff_r11 + (int)piVar14 * 4);
            if ((piVar22 == (int *)0x0) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c91964e;
            if (piVar16 == (int *)0x0) {
              do {
                while (piVar20 == (int *)piVar22[1]) {
                  piVar16 = (int *)piVar22[2];
                  if (piVar20 == piVar16) goto LAB_0c91922c;
                  piVar22 = (int *)*piVar22;
                  if (piVar22 == (int *)0x0) goto LAB_0c91964e;
                }
                piVar16 = (int *)((uint)piVar22[1] & uVar12);
              } while ((piVar14 == piVar16) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0));
              goto LAB_0c91964e;
            }
            while (piVar16 = (int *)piVar22[1], piVar20 != piVar16) {
              if (piVar16 < unaff_r4) {
                if (piVar14 == piVar16) goto LAB_0c919218;
                goto LAB_0c91964e;
              }
              piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
              if (piVar14 != piVar16) goto LAB_0c91964e;
LAB_0c919218:
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) goto LAB_0c91964e;
            }
            piVar16 = (int *)piVar22[2];
            if (piVar20 != piVar16) goto LAB_0c919218;
LAB_0c91922c:
            bVar25 = unaff_r8 != unaff_r7 + 0x3a;
            unaff_r8 = unaff_r8 + 7;
          } while (bVar25);
LAB_0c919238:
          unaff_r7[7] = unaff_r7 + 0x3a;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
          bVar1 = *(byte *)(unaff_r7 + 0x28);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
        }
        piVar20 = (int *)FUN_0c689664(0x10);
        piVar14 = (int *)0x0;
        *(undefined1 *)((int)piVar20 + 0xb) = 0;
        uVar5 = uRam2cca72ca;
        uVar4 = uRam2cca72c8;
        iVar8 = iRam2cca72c0;
        piVar20[1] = iRam2cca72c4;
        *piVar20 = iVar8;
        *(undefined2 *)(piVar20 + 2) = uVar4;
        *(undefined1 *)((int)piVar20 + 10) = uVar5;
        unaff_r7[3] = piVar20;
        piVar21 = (int *)FUN_0c689664(0x10);
        unaff_r7[0x3a] = 0x25;
        iVar8 = *piVar20;
        unaff_r7[6] = piVar21;
        *piVar21 = iVar8;
        piVar21[1] = piVar20[1];
        piVar21[2] = piVar20[2];
        unaff_r7[0x3b] = &UNK_0c9d69ad;
        unaff_r7[0x3c] = &UNK_0c9daefd;
        puVar10 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x3d] = 0x11;
        unaff_r7[0x3e] = 0xb;
        unaff_r7[0x41] = 0x41;
        unaff_r7[0x48] = 0x42;
        unaff_r7[0x3f] = puVar10;
        uVar7 = uRam2cca64f8;
        unaff_r7[10] = 8;
        *(undefined4 *)((int)unaff_r7 + 0x29) = uVar7;
        puVar6 = (undefined4 *)unaff_r7[6];
        *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
        *puVar10 = *puVar6;
        puVar10[1] = puVar6[1];
        uVar7 = puVar6[2];
        *(undefined1 *)(unaff_r7 + 0x40) = 2;
        puVar10[2] = uVar7;
        unaff_r7[0x42] = &UNK_0c9d6dd1;
        unaff_r7[0x15] = unaff_r7[10];
        unaff_r7[0x16] = unaff_r7[0xb];
        unaff_r7[0x17] = unaff_r7[0xc];
        unaff_r7[0x43] = &UNK_0c9d6a0d;
        unaff_r7[0x49] = &UNK_0c9d6d0d;
        *(undefined1 *)(unaff_r7 + 0x47) = 2;
        unaff_r7[0x4a] = &UNK_0c9d6a29;
        unaff_r7[0x44] = 0;
        unaff_r7[0x4b] = unaff_r7[10];
        unaff_r7[0x4c] = unaff_r7[0xb];
        unaff_r7[0x4d] = unaff_r7[0xc];
        unaff_r7[0xd] = 0xe;
        unaff_r7[0x4f] = 0x91;
        uVar7 = uRam2cca6808;
        unaff_r7[0x50] = &UNK_0c9d69cd;
        unaff_r7[0x51] = &UNK_0c9daf39;
        *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
        uVar3 = uRam2cca680e;
        *(undefined1 *)(unaff_r7 + 0xf) = 0;
        *(undefined4 *)((int)unaff_r7 + 0x35) = uVar7;
        *(undefined1 *)((int)unaff_r7 + 0x3b) = uVar3;
        unaff_r7[0x1b] = unaff_r7[0xd];
        unaff_r7[0x1c] = unaff_r7[0xe];
        unaff_r7[0x1d] = unaff_r7[0xf];
        *(undefined1 *)(unaff_r7 + 0x4e) = 2;
        *(undefined1 *)(unaff_r7 + 0x55) = 2;
        unaff_r7[0x52] = unaff_r7[0xd];
        unaff_r7[0x53] = unaff_r7[0xe];
        unaff_r7[0x54] = unaff_r7[0xf];
        piVar20 = (int *)FUN_0c689664(0x10);
        *(undefined2 *)(piVar20 + 2) = uVar4;
        *(undefined1 *)((int)piVar20 + 10) = uVar5;
        *(undefined1 *)((int)piVar20 + 0xb) = 0;
        iVar8 = iRam2cca72c0;
        piVar20[1] = iRam2cca72c4;
        *piVar20 = iVar8;
        piVar21 = (int *)FUN_0c689664(0x10);
        unaff_r7[0x56] = 0x92;
        iVar8 = *piVar20;
        unaff_r7[5] = piVar21;
        *piVar21 = iVar8;
        unaff_r4 = (int *)0x2013d6c0;
        piVar21[1] = piVar20[1];
        piVar21[2] = piVar20[2];
        unaff_r7[0x57] = &UNK_0c9d69ed;
        unaff_r7[0x58] = &UNK_0c9daf75;
        puVar10 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x59] = 0x11;
        unaff_r7[0x5a] = 0xb;
        unaff_r7[0x5d] = 0x93;
        unaff_r7[0x5b] = puVar10;
        uVar7 = uRam2cca76ac;
        *(undefined1 *)(unaff_r7 + 0x5c) = 2;
        *(undefined1 *)(unaff_r7 + 99) = 2;
        puVar6 = (undefined4 *)unaff_r7[5];
        unaff_r7[0x10] = 8;
        *(undefined4 *)((int)unaff_r7 + 0x41) = uVar7;
        *puVar10 = *puVar6;
        uVar7 = puVar6[1];
        *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
        puVar10[1] = uVar7;
        piVar21 = piRam2013d6c4;
        puVar10[2] = puVar6[2];
        unaff_r7[0x5e] = &UNK_0c9d6d69;
        in_r12 = unaff_r7 + 0x60;
        unaff_r7[0x5f] = &UNK_0c9d6a91;
        piVar16 = (int *)unaff_r7[0x12];
        unaff_r7[0x21] = unaff_r7[0x10];
        unaff_r7[0x22] = unaff_r7[0x11];
        unaff_r7[0x23] = piVar16;
        *in_r12 = unaff_r7[0x10];
        unaff_r7[0x61] = unaff_r7[0x11];
        unaff_r7[0x62] = piVar16;
        if (piVar21 == (int *)0x0) {
LAB_0c9196f0:
          unaff_r7[8] = unaff_r7[7];
        }
        else {
          piVar16 = (int *)0x0;
          do {
            piRam2013d6c0[(int)piVar14] = 0;
            unaff_r8 = piRam2013d6c8;
            piVar14 = (int *)((int)piVar14 + 1);
          } while (piVar21 != piVar14);
          uRam2013d6cc = 0;
          piRam2013d6c8 = (int *)0x0;
          if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
          piVar21 = unaff_r7 + 0x41;
          unaff_r7[4] = piVar20;
          do {
            piVar14 = unaff_r8 + 2;
            unaff_r8[2] = piVar21[-7];
            unaff_r8[3] = piVar21[-6];
            unaff_r8[4] = piVar21[-5];
            unaff_r7[8] = piVar21;
            FUN_0c15daf8(unaff_r8 + 5,piVar21 + -4);
            piVar16 = (int *)*piVar14;
            *(char *)(unaff_r8 + 8) = (char)piVar21[-1];
            unaff_r11 = (int *)*unaff_r8;
            unaff_r8[1] = (int)piVar16;
            piVar20 = piRam2013d6c4;
            if (piRam2013d6c4 == (int *)0x0) {
              fVar27 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
              in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (in_lr < (int *)0x2) {
                piVar20 = (int *)FUN_0c689664(8);
                if (piRam2013d6c0 != (int *)0x0) {
                  in_lr = (int *)0x2;
                  piVar16 = piRam2013d6c0;
                  piRam2013d6c0 = piVar20;
                  goto LAB_0c91a434;
                }
                in_lr = (int *)0x2;
                piRam2013d6c0 = piVar20;
                *piVar20 = 0;
                piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar8) = 0;
                  piVar20 = piRam2013d6c8;
                  iVar8 = iVar8 + 4;
                } while ((int)in_lr * 4 - iVar8 != 0);
                piVar14 = piRam2013d6c4;
                if (piRam2013d6c8 != (int *)0x0) {
                  in_r12 = (int *)((int)in_lr + -1);
                  piVar16 = (int *)piRam2013d6c8[1];
                  if (((uint)in_lr & (uint)in_r12) == 0) goto LAB_0c91a8e0;
                  if (in_lr <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)in_lr * ((uint)piVar16 / (uint)in_lr));
                  }
                  piRam2013d6c0[(int)piVar16] = 0x2013d6c8;
                  piVar14 = (int *)*piVar20;
                  in_r12 = piVar16;
                  while (piVar16 = piVar14, piVar14 = piRam2013d6c4, piVar16 != (int *)0x0) {
                    while( true ) {
                      piVar22 = (int *)piVar16[1];
                      if (in_lr <= piVar22) {
                        piVar22 = (int *)((int)piVar22 - (int)in_lr * ((uint)piVar22 / (uint)in_lr))
                        ;
                      }
                      if (piVar22 == in_r12) goto LAB_0c91a4c2;
                      if (piRam2013d6c0[(int)piVar22] == 0) break;
                      *piVar20 = *piVar16;
                      *piVar16 = *(int *)piRam2013d6c0[(int)piVar22];
                      *(int **)piRam2013d6c0[(int)piVar22] = piVar16;
                      piVar16 = (int *)*piVar20;
                      piVar14 = piRam2013d6c4;
                      if (piVar16 == (int *)0x0) goto LAB_0c91a4ca;
                    }
                    piRam2013d6c0[(int)piVar22] = (int)piVar20;
LAB_0c91a4c2:
                    in_r12 = piVar22;
                    piVar20 = piVar16;
                    piVar14 = (int *)*piVar16;
                  }
                }
              }
              else {
                if (in_lr == (int *)0x0) {
                  in_lr = (int *)0x1;
                }
                piVar14 = (int *)((int)in_lr + -1);
                piVar22 = in_r12;
                if (((uint)piVar14 & (uint)in_lr) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
                cVar26 = SBORROW4((int)in_lr,0x40000000);
                if ((int *)0x3fffffff < in_lr) goto LAB_0c91ad3a;
                piVar20 = (int *)FUN_0c689664((int)in_lr << 2);
                bVar25 = piRam2013d6c0 != (int *)0x0;
                piVar16 = piRam2013d6c0;
                piRam2013d6c0 = piVar20;
                if (bVar25) {
LAB_0c91a434:
                  FUN_0c688864(piVar16,(int)piRam2013d6c4 << 2);
                }
                piRam2013d6c4 = in_lr;
                *piRam2013d6c0 = 0;
                if (in_lr != (int *)0x1) goto LAB_0c91a44a;
                piVar14 = piRam2013d6c4;
                if (piRam2013d6c8 == (int *)0x0) goto LAB_0c91a4ca;
                in_r12 = (int *)0x0;
                piVar16 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
                piVar20 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar16 & (uint)in_r12] = 0x2013d6c8;
                uVar12 = (uint)piVar16 & (uint)in_r12;
                piVar16 = (int *)*piVar20;
                while (piVar22 = piVar16, piVar14 = piRam2013d6c4, piVar22 != (int *)0x0) {
                  uVar19 = piVar22[1] & (uint)in_r12;
                  if (uVar19 != uVar12) {
                    if (piRam2013d6c0[uVar19] == 0) {
                      piRam2013d6c0[uVar19] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar22;
                      *piVar22 = *(int *)piRam2013d6c0[uVar19];
                      *(int **)piRam2013d6c0[uVar19] = piVar22;
                      piVar22 = piVar20;
                      uVar19 = uVar12;
                    }
                  }
                  uVar12 = uVar19;
                  piVar20 = piVar22;
                  piVar16 = (int *)*piVar22;
                }
              }
LAB_0c91a4ca:
              piVar11 = piRam2013d6c0;
              piVar22 = (int *)((int)piVar14 + -1);
              uVar12 = (uint)piVar14 & (uint)piVar22;
              piVar16 = (int *)unaff_r8[1];
              unaff_r7[9] = uVar12;
              piVar20 = piVar14;
LAB_0c91a4d8:
              if (uVar12 == 0) {
LAB_0c91a552:
                piVar16 = (int *)((uint)piVar16 & (uint)piVar22);
                unaff_r7[9] = 0;
                piVar14 = (int *)piVar11[(int)piVar16];
                if (piVar14 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
                *unaff_r8 = *piVar14;
                *piVar14 = (int)unaff_r8;
              }
              else {
                if (piVar20 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
                }
                piVar14 = (int *)piVar11[(int)piVar16];
                if (piVar14 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
                *unaff_r8 = (int)piRam2013d6c8;
                piRam2013d6c8 = unaff_r8;
                piRam2013d6c0[(int)piVar16] = 0x2013d6c8;
                if (*unaff_r8 != 0) {
                  piVar16 = *(int **)(*unaff_r8 + 4);
                  if (unaff_r7[9] == 0) {
                    piVar16 = (int *)((uint)piVar16 & (uint)piVar22);
                  }
                  else if (piVar20 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20))
                    ;
                  }
                  piRam2013d6c0[(int)piVar16] = (int)unaff_r8;
                }
              }
              uRam2013d6cc = uRam2013d6cc + 1;
            }
            else {
              piVar22 = (int *)((int)piRam2013d6c4 + -1);
              uVar12 = (uint)piRam2013d6c4 & (uint)piVar22;
              unaff_r7[9] = uVar12;
              piVar11 = piRam2013d6c0;
              in_r12 = piVar22;
              if (uVar12 == 0) {
                piVar24 = (int *)((uint)piVar16 & (uint)piVar22);
                piVar13 = (int *)piRam2013d6c0[(int)piVar24];
                if (piVar13 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
                fVar28 = (float)(uRam2013d6cc + 1);
                fVar27 = (float)piVar20 * fRam2013d6d0;
                if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
                  uVar12 = unaff_r7[9];
                  goto LAB_0c91a4d8;
                }
LAB_0c91a166:
                piVar14 = (int *)((int)piVar20 * 2);
                if (piVar20 < (int *)0x3) {
                  fVar27 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
                  in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if (in_lr < (int *)((int)piVar14 + 1)) {
                    in_lr = (int *)((int)piVar14 + 1);
                  }
                  piVar14 = (int *)((int)in_lr + -1);
                  if (((uint)piVar14 & (uint)in_lr) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
                  in_lr = (int *)FUN_0c14b6ec(in_lr);
                  piVar20 = piRam2013d6c4;
LAB_0c91a19c:
                  in_r12 = piVar22;
                  if (piVar20 < in_lr) goto LAB_0c91a41e;
                  piVar14 = piVar20;
                  if (in_lr < piVar20) goto LAB_0c91a1a6;
                  goto LAB_0c91a4ca;
                }
                fVar27 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
                piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (unaff_r7[9] != 0) {
                  piVar14 = (int *)((int)piVar14 + 1);
                }
                in_lr = piVar14;
                if (piVar14 < piVar11) {
                  in_lr = piVar11;
                }
                if (in_lr != (int *)0x1) {
                  piVar14 = (int *)((int)in_lr + -1);
                  if (((uint)piVar14 & (uint)in_lr) != 0) goto LAB_0c91a7ac;
                  goto LAB_0c91a19c;
                }
                in_lr = (int *)0x2;
LAB_0c91a1a6:
                fVar27 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
                  piVar14 = (int *)FUN_0c14b6ec();
                  unaff_r7[9] = piVar14;
                  if (in_lr < piVar14) {
LAB_0c91a7ee:
                    piVar14 = piRam2013d6c4;
                    if ((int *)unaff_r7[9] < piVar20) goto LAB_0c91a1f0;
                    goto LAB_0c91a4ca;
                  }
LAB_0c91a52a:
                  piVar14 = piRam2013d6c0;
                  if (in_lr != (int *)0x0) goto LAB_0c91a1ee;
                  bVar25 = piRam2013d6c0 != (int *)0x0;
                  piVar11 = piRam2013d6c0;
                  piRam2013d6c0 = in_lr;
                  if (bVar25) {
                    FUN_0c688864(piVar14,(int)piRam2013d6c4 << 2);
                    piVar11 = piRam2013d6c0;
                  }
                  piVar20 = (int *)0x0;
                  piVar22 = (int *)0xffffffff;
                  piVar16 = (int *)unaff_r8[1];
                  piRam2013d6c4 = (int *)0x0;
                  goto LAB_0c91a552;
                }
                if (piVar14 < (int *)0x2) {
                  if (piVar14 <= in_lr) goto LAB_0c91a52a;
                  unaff_r7[9] = 1;
                }
                else {
                  piVar16 = (int *)0x1;
                  piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                  unaff_r7[9] = piVar14;
                  if (in_lr < piVar14) goto LAB_0c91a7ee;
LAB_0c91a1ee:
                  unaff_r7[9] = in_lr;
LAB_0c91a1f0:
                  piVar14 = (int *)unaff_r7[9];
                  cVar26 = SBORROW4((int)piVar14,0x40000000);
                  if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
                }
                piVar16 = (int *)unaff_r7[9];
                iVar8 = (int)piVar16 * 4;
                piVar14 = (int *)FUN_0c689664(iVar8);
                piVar20 = piRam2013d6c0;
                bVar25 = piRam2013d6c0 != (int *)0x0;
                piRam2013d6c0 = piVar14;
                if (bVar25) {
                  FUN_0c688864(piVar20,(int)piRam2013d6c4 << 2);
                  piVar16 = (int *)unaff_r7[9];
                }
                piRam2013d6c4 = piVar16;
                piVar20 = (int *)0x0;
                *piRam2013d6c0 = 0;
                if (unaff_r7[9] == 1) {
                  piVar14 = piRam2013d6c4;
                  if (piRam2013d6c8 != (int *)0x0) {
                    piVar16 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
                    piVar22 = piRam2013d6c8;
                    piRam2013d6c0[(uint)piVar16 & (uint)piVar20] = 0x2013d6c8;
                    uVar12 = (uint)piVar16 & (uint)piVar20;
                    piVar16 = (int *)*piVar22;
                    while (piVar11 = piVar16, piVar14 = piRam2013d6c4, in_r12 = piVar20,
                          piVar11 != (int *)0x0) {
                      uVar19 = piVar11[1] & (uint)piVar20;
                      if (uVar19 != uVar12) {
                        if (piRam2013d6c0[uVar19] == 0) {
                          piRam2013d6c0[uVar19] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar11;
                          *piVar11 = *(int *)piRam2013d6c0[uVar19];
                          *(int **)piRam2013d6c0[uVar19] = piVar11;
                          piVar11 = piVar22;
                          uVar19 = uVar12;
                        }
                      }
                      uVar12 = uVar19;
                      piVar22 = piVar11;
                      piVar16 = (int *)*piVar11;
                    }
                  }
                }
                else {
                  iVar17 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d6c0 + iVar17) = 0;
                    piVar22 = piRam2013d6c8;
                    iVar17 = iVar17 + 4;
                  } while (iVar8 - iVar17 != 0);
                  piVar14 = piRam2013d6c4;
                  if (piRam2013d6c8 != (int *)0x0) {
                    piVar14 = (int *)unaff_r7[9];
                    piVar16 = (int *)piRam2013d6c8[1];
                    piVar20 = (int *)((int)piVar14 + -1);
                    if (((uint)piVar20 & (uint)piVar14) == 0) goto LAB_0c91ac5e;
                    if (piVar14 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
                    }
                    piRam2013d6c0[(int)piVar16] = 0x2013d6c8;
                    piVar20 = (int *)*piVar22;
                    piVar14 = piRam2013d6c4;
                    if (piVar20 != (int *)0x0) {
                      piVar11 = (int *)unaff_r7[9];
                      do {
                        in_r12 = (int *)piVar20[1];
                        if (piVar11 <= in_r12) {
                          in_r12 = (int *)((int)in_r12 -
                                          (int)piVar11 * ((uint)in_r12 / (uint)piVar11));
                        }
                        piVar14 = piVar20;
                        if (in_r12 != piVar16) {
                          if (piRam2013d6c0[(int)in_r12] == 0) {
                            piRam2013d6c0[(int)in_r12] = (int)piVar22;
                          }
                          else {
                            *piVar22 = *piVar20;
                            *piVar20 = *(int *)piRam2013d6c0[(int)in_r12];
                            *(int **)piRam2013d6c0[(int)in_r12] = piVar20;
                            piVar14 = piVar22;
                            in_r12 = piVar16;
                          }
                        }
                        piVar20 = (int *)*piVar14;
                        piVar22 = piVar14;
                        piVar14 = piRam2013d6c4;
                        piVar16 = in_r12;
                      } while (piVar20 != (int *)0x0);
                    }
                  }
                }
                goto LAB_0c91a4ca;
              }
              piVar24 = piVar16;
              if (piVar20 <= piVar16) {
                piVar24 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
              }
              piVar13 = (int *)piRam2013d6c0[(int)piVar24];
              if (piVar13 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) goto LAB_0c91a6d0;
              if (unaff_r7[9] == 0) {
                do {
                  while (piVar16 == (int *)piVar13[1]) {
                    if (piVar13[2] == *piVar14) goto joined_r0x0c919536;
                    piVar13 = (int *)*piVar13;
                    if (piVar13 == (int *)0x0) goto LAB_0c91a13e;
                  }
                } while ((piVar24 == (int *)((uint)piVar22 & (uint)piVar13[1])) &&
                        (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0));
LAB_0c91a13e:
                fVar28 = (float)(uRam2013d6cc + 1);
                fVar27 = (float)piVar20 * fRam2013d6d0;
                if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
                goto LAB_0c91a166;
                uVar12 = (uint)piVar20 & (uint)piVar22;
                unaff_r7[9] = uVar12;
                goto LAB_0c91a4d8;
              }
              while (piVar9 = (int *)piVar13[1], piVar16 != piVar9) {
                if (piVar9 < piVar20) {
                  if (piVar24 == piVar9) goto LAB_0c91951c;
                  goto LAB_0c91a13e;
                }
                if (piVar24 != (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20)))
                goto LAB_0c91a13e;
LAB_0c91951c:
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) goto LAB_0c91a13e;
              }
              if (*piVar14 != piVar13[2]) goto LAB_0c91951c;
            }
joined_r0x0c919536:
            if (unaff_r11 == (int *)0x0) {
              piVar16 = unaff_r7 + 100;
              piVar20 = (int *)unaff_r7[4];
              if ((int *)unaff_r7[8] == piVar16) goto LAB_0c919592;
              goto LAB_0c9196f4;
            }
            piVar21 = piVar21 + 7;
            unaff_r8 = unaff_r11;
          } while (piVar21 != unaff_r7 + 0x6b);
          piVar20 = (int *)unaff_r7[4];
          bVar1 = *(byte *)(unaff_r11 + 5);
          piVar16 = (int *)*unaff_r11;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
              FUN_0c688864(unaff_r11,0x24);
            }
            else {
              FUN_0c688864(unaff_r11,0x24);
            }
            if (piVar16 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar16 + 5);
            unaff_r11 = piVar16;
            piVar16 = (int *)*piVar16;
          }
          piVar16 = unaff_r7 + 100;
          if ((int *)unaff_r7[8] == piVar16) goto LAB_0c919592;
        }
LAB_0c9196f4:
        unaff_r11 = (int *)0x0;
        unaff_r7[2] = piVar20;
        unaff_r10 = unaff_r7[8] + 0x1c;
LAB_0c919702:
        piVar20 = (int *)unaff_r4[1];
        in_lr = *(int **)(unaff_r10 + -0x1c);
        unaff_r7[9] = unaff_r10;
        if (piVar20 == (int *)0x0) {
          piVar21 = (int *)0x0;
        }
        else {
          uVar12 = (int)piVar20 - 1;
          piVar16 = (int *)((uint)piVar20 & uVar12);
          if (piVar16 == (int *)0x0) {
            piVar14 = (int *)((uint)in_lr & uVar12);
          }
          else {
            piVar14 = in_lr;
            if (piVar20 <= in_lr) {
              piVar14 = (int *)((int)in_lr - (int)piVar20 * ((uint)in_lr / (uint)piVar20));
            }
          }
          piVar21 = (int *)((int)piVar14 << 2);
          puVar10 = *(undefined4 **)(*unaff_r4 + (int)piVar14 * 4);
          if ((puVar10 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar10, piVar22 != (int *)0x0))
          {
            if (piVar16 == (int *)0x0) {
              do {
                if (in_lr == (int *)piVar22[1]) {
                  piVar16 = (int *)piVar22[2];
                  if (in_lr == piVar16) goto LAB_0c919768;
                  piVar22 = (int *)*piVar22;
                }
                else {
                  piVar16 = (int *)((uint)piVar22[1] & uVar12);
                  if (piVar14 != piVar16) goto LAB_0c91985e;
                  piVar22 = (int *)*piVar22;
                }
                if (piVar22 == (int *)0x0) goto LAB_0c91985e;
              } while( true );
            }
            do {
              piVar16 = (int *)piVar22[1];
              if (in_lr == piVar16) {
                piVar16 = (int *)piVar22[2];
                if (in_lr == piVar16) goto LAB_0c919768;
              }
              else {
                if (piVar20 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
                }
                if (piVar14 != piVar16) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
LAB_0c91985e:
        unaff_r8 = (int *)FUN_0c689664(0x24);
        piVar14 = unaff_r8 + 2;
        if (piVar14 != (int *)0x0) {
          unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
          unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
          unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
          if ((int)((uint)*(byte *)(unaff_r10 + -0x10) << 0x1f) < 0) {
            piVar16 = *(int **)(unaff_r10 + -0xc);
            unaff_r7[8] = *(undefined4 *)(unaff_r10 + -8);
            if (piVar16 < (int *)0xb) {
              *(char *)(unaff_r8 + 5) = (char)((int)piVar16 << 1);
              iVar8 = (int)unaff_r8 + 0x15;
            }
            else {
              cVar26 = SCARRY4((int)piVar16,0x11);
              *unaff_r7 = piVar14;
              if ((int *)0xffffffef < piVar16) goto LAB_0c91ad3a;
              unaff_r7[1] = piVar16;
              unaff_r7[4] = (uint)(piVar16 + 4) & 0xfffffff0;
              iVar8 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
              uVar12 = unaff_r7[4];
              piVar14 = (int *)*unaff_r7;
              piVar16 = (int *)unaff_r7[1];
              piVar14[4] = (int)piVar16;
              piVar14[5] = iVar8;
              piVar14[3] = uVar12 | 1;
            }
            unaff_r7[4] = piVar14;
            func_0x0ca00680(iVar8,unaff_r7[8],(int)piVar16 + 1);
            piVar14 = (int *)unaff_r7[4];
          }
          else {
            in_r12 = unaff_r8 + 5;
            iVar8 = *(int *)(unaff_r10 + -0xc);
            iVar17 = *(int *)(unaff_r10 + -8);
            *in_r12 = *(int *)(unaff_r10 + -0x10);
            unaff_r8[6] = iVar8;
            unaff_r8[7] = iVar17;
          }
          piVar16 = (int *)(uint)*(byte *)(unaff_r10 + -4);
          *(byte *)(piVar14 + 6) = *(byte *)(unaff_r10 + -4);
        }
        fVar27 = (float)unaff_r4[4];
        fVar29 = (float)(unaff_r4[3] + 1);
        fVar28 = (float)piVar20 * fVar27;
        *unaff_r8 = (int)unaff_r11;
        unaff_r8[1] = (int)in_lr;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (piVar20 != (int *)0x0) {
            iVar8 = *unaff_r4;
            goto LAB_0c9198ce;
          }
          piVar14 = (int *)0x1;
        }
        else {
          piVar14 = (int *)((int)piVar20 * 2);
          if (piVar20 < (int *)0x3) {
            piVar14 = (int *)((int)piVar14 + 1);
          }
          else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
            piVar14 = (int *)((int)piVar14 + 1);
          }
        }
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (piVar21 < piVar14) {
          piVar21 = piVar14;
        }
        if (piVar21 == (int *)0x1) {
          piVar20 = (int *)unaff_r4[1];
          if (piVar20 < (int *)0x2) goto LAB_0c91a012;
          piVar21 = (int *)0x2;
        }
        else {
          piVar14 = (int *)((int)piVar21 + -1);
          if (((uint)piVar14 & (uint)piVar21) != 0) {
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
          }
          piVar20 = (int *)unaff_r4[1];
          if (piVar20 < piVar21) {
            cVar26 = SBORROW4((int)piVar21,0x40000000);
            if (piVar21 < (int *)0x40000000) {
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
              iVar8 = *unaff_r4;
              *unaff_r4 = (int)puVar10;
              if (iVar8 != 0) {
LAB_0c919960:
                FUN_0c688864(iVar8,unaff_r4[1] << 2);
                puVar10 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar21;
              *puVar10 = unaff_r11;
              if (piVar21 != (int *)0x1) goto LAB_0c91997a;
              piVar20 = (int *)unaff_r4[2];
              if (piVar20 != (int *)0x0) {
                uVar12 = 0;
                piVar16 = (int *)piVar20[1];
LAB_0c919f98:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar12) * 4) = 0x2013d6c8;
                in_r12 = (int *)*piVar20;
                uVar19 = (uint)piVar16 & uVar12;
                piVar21 = in_r12;
                while (piVar16 = piVar21, piVar16 != (int *)0x0) {
                  uVar18 = piVar16[1] & uVar12;
                  if (uVar18 != uVar19) {
                    in_r12 = (int *)*unaff_r4;
                    if (in_r12[uVar18] == 0) {
                      in_r12[uVar18] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar16;
                      in_r12 = *(int **)(*unaff_r4 + uVar18 * 4);
                      *piVar16 = *in_r12;
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar16;
                      piVar16 = piVar20;
                      uVar18 = uVar19;
                    }
                  }
                  uVar19 = uVar18;
                  piVar20 = piVar16;
                  piVar21 = (int *)*piVar16;
                }
              }
              goto LAB_0c9199fa;
            }
            goto LAB_0c91ad3a;
          }
        }
        if (piVar20 <= piVar21) goto LAB_0c9199fc;
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        piVar14 = piVar21;
        if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
          piVar22 = (int *)FUN_0c14b6ec();
          if (piVar21 < piVar22) {
LAB_0c919d06:
            piVar14 = piVar22;
            if (piVar20 <= piVar22) goto LAB_0c9199fa;
          }
          else {
LAB_0c91a0d4:
            if (piVar21 == (int *)0x0) {
              iVar8 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar8 == 0) {
                unaff_r4[1] = 0;
                iVar8 = 0;
              }
              else {
                FUN_0c688864(iVar8,unaff_r4[1] << 2);
                iVar8 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar20 = (int *)0x0;
              piVar21 = (int *)((int)in_lr << 2);
              goto LAB_0c9198ce;
            }
          }
LAB_0c919c2e:
          cVar26 = SBORROW4((int)piVar14,0x40000000);
          if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
        }
        else {
          if ((int *)0x1 < piVar22) {
            piVar16 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
            piVar22 = (int *)(1 << ((uint)piVar16 & 0xff));
            if (piVar21 < piVar22) goto LAB_0c919d06;
            goto LAB_0c919c2e;
          }
          if (piVar22 <= piVar21) goto LAB_0c91a0d4;
          piVar14 = (int *)0x1;
        }
        unaff_r7[8] = piVar14;
        puVar10 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
        iVar8 = *unaff_r4;
        uVar12 = unaff_r7[8];
        *unaff_r4 = (int)puVar10;
        if (iVar8 == 0) {
          unaff_r4[1] = uVar12;
        }
        else {
          iVar17 = unaff_r4[1];
          unaff_r7[8] = uVar12;
          FUN_0c688864(iVar8,iVar17 << 2);
          uVar12 = unaff_r7[8];
          puVar10 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar12;
        }
        *puVar10 = 0;
        if (uVar12 == 1) {
          param_1 = (int *)unaff_r4[2];
          if (param_1 == (int *)0x0) goto LAB_0c9199fa;
          in_r12 = (int *)0x0;
          uVar19 = param_1[1];
          goto LAB_0c91abe6;
        }
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)piVar14 * 4 - iVar8 != 0);
        param_1 = (int *)unaff_r4[2];
        if (param_1 == (int *)0x0) goto LAB_0c9199fa;
        in_r12 = (int *)(uVar12 - 1);
        uVar19 = param_1[1];
        if (((uint)in_r12 & uVar12) == 0) goto LAB_0c91abe6;
        if (uVar12 <= uVar19) {
          uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
        }
        *(undefined4 *)(*unaff_r4 + uVar19 * 4) = 0x2013d6c8;
        in_r12 = (int *)*param_1;
        piVar20 = in_r12;
joined_r0x0c919ca6:
        do {
          if (piVar20 == (int *)0x0) goto LAB_0c9199fa;
          uVar18 = piVar20[1];
          if (uVar12 <= uVar18) {
            in_r12 = (int *)(uVar18 / uVar12);
            uVar18 = uVar18 - uVar12 * (int)in_r12;
          }
          if (uVar18 != uVar19) {
            in_r12 = (int *)*unaff_r4;
            if (in_r12[uVar18] != 0) {
              *param_1 = *piVar20;
              in_r12 = *(int **)(*unaff_r4 + uVar18 * 4);
              *piVar20 = *in_r12;
              **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar20;
              piVar20 = (int *)*param_1;
              goto joined_r0x0c919ca6;
            }
            in_r12[uVar18] = (int)param_1;
          }
          param_1 = piVar20;
          piVar20 = (int *)*piVar20;
          uVar19 = uVar18;
        } while( true );
      }
LAB_0c91ac22:
      param_4 = (uint)in_r12 & param_3[1];
    } while (param_4 == unaff_r5);
    if (*(int *)(*unaff_r4 + param_4 * 4) == 0) {
      *(int **)(*unaff_r4 + param_4 * 4) = param_1;
      goto LAB_0c91ac1a;
    }
    *param_1 = *param_3;
    param_2 = **(int **)(*unaff_r4 + param_4 * 4);
  } while( true );
LAB_0c91adbc:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar20;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c91adec:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar12 << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar20;
  } while( true );
LAB_0c91acfe:
  piVar14 = (int *)(in_lr[1] & (uint)piVar16);
  uVar2 = CONCAT44(in_lr,piVar14);
  if (piVar14 != (int *)uVar30) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c91a594:
    piVar16 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r4 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar22 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (in_lr < (int *)((int)piVar22 + 1)) {
      in_lr = (int *)((int)piVar22 + 1);
    }
    piVar14 = (int *)((int)in_lr + -1);
    uVar12 = (uint)piVar14 & (uint)in_lr;
joined_r0x0c91a778:
    if (uVar12 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    in_lr = (int *)FUN_0c14b6ec(in_lr);
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (unaff_r4 < in_lr) goto LAB_0c91a2e0;
    if (unaff_r4 <= in_lr) goto LAB_0c91a3a6;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar16 != (int *)0x0) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
    in_lr = piVar22;
    if (piVar22 < piVar14) {
      in_lr = piVar14;
    }
    if (in_lr != (int *)0x1) {
      piVar14 = (int *)((int)in_lr + -1);
      if (((uint)piVar14 & (uint)in_lr) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    in_lr = (int *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  piVar22 = in_lr;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar14 = (int *)((int)unaff_r4 + -1), ((uint)piVar14 & (uint)unaff_r4) != 0)) {
    piVar11 = (int *)FUN_0c14b6ec();
    if (piVar11 <= in_lr) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar22 = piVar11;
    if (unaff_r4 <= piVar11) goto LAB_0c91a3a2;
  }
  else if (piVar11 < (int *)0x2) {
    if (in_lr < piVar11) {
      piVar22 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (in_lr == (int *)0x0) {
      iVar8 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar8 == 0) {
        unaff_r11[1] = 0;
        iVar8 = 0;
      }
      else {
        FUN_0c688864(iVar8,unaff_r11[1] << 2);
        iVar8 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      piVar22 = (int *)0xffffffff;
      piVar14 = (int *)piVar21[1];
LAB_0c91a668:
      piVar14 = (int *)((uint)piVar14 & (uint)piVar22);
      puVar10 = *(undefined4 **)(iVar8 + (int)piVar14 * 4);
      piVar11 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar14 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
    piVar11 = (int *)(1 << ((uint)piVar14 & 0xff));
    if (in_lr < piVar11) goto LAB_0c91a80c;
  }
  cVar26 = SBORROW4((int)piVar22,0x40000000);
  if ((int *)0x3fffffff < piVar22) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar10;
  if (iVar8 == 0) {
    unaff_r11[1] = (int)piVar22;
  }
  else {
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar10 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar22;
  }
  *puVar10 = 0;
  if (piVar22 == (int *)0x1) {
    piVar16 = (int *)0x0;
    puVar10 = (undefined4 *)unaff_r11[2];
    if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar14 = (int *)puVar10[1];
    goto LAB_0c91acbc;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar22 * 4 != iVar8);
  puVar10 = (undefined4 *)unaff_r11[2];
  if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  piVar16 = (int *)((int)piVar22 + -1);
  piVar14 = (int *)puVar10[1];
  if (((uint)piVar16 & (uint)piVar22) == 0) goto LAB_0c91acbc;
  if (piVar22 <= piVar14) {
    piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar10;
  piVar16 = piVar14;
  puVar10 = (undefined4 *)*puVar6;
  if (puVar10 != (undefined4 *)0x0) {
    while( true ) {
      piVar14 = (int *)puVar10[1];
      if (piVar22 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
      }
      if (piVar14 == piVar16) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) break;
      *puVar6 = *puVar10;
      *puVar10 = **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = puVar10;
      puVar10 = (undefined4 *)*puVar6;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar8 = *unaff_r11;
  piVar16 = (int *)((uint)unaff_r4 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar26 = SBORROW4((int)in_lr,0x40000000);
  if ((int *)0x3fffffff < in_lr) goto LAB_0c91ad3a;
  puVar10 = (undefined4 *)FUN_0c689664((int)in_lr << 2);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar10;
  if (iVar8 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar10 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)in_lr;
  *puVar10 = 0;
  if (in_lr == (int *)0x1) {
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c91a3a2;
    uVar12 = 0;
    piVar14 = (int *)piVar16[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)in_lr * 4);
  piVar16 = (int *)unaff_r11[2];
  if (piVar16 == (int *)0x0) goto LAB_0c91a3a2;
  uVar12 = (int)in_lr - 1;
  piVar14 = (int *)piVar16[1];
  if ((uVar12 & (uint)in_lr) != 0) {
    if (in_lr <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)in_lr * ((uint)piVar14 / (uint)in_lr));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
    piVar22 = (int *)*piVar16;
joined_r0x0c91a354:
    do {
      in_r12 = piVar20;
      if (piVar22 == (int *)0x0) goto LAB_0c91a3a2;
      piVar11 = (int *)piVar22[1];
      if (in_lr <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)in_lr * ((uint)piVar11 / (uint)in_lr));
      }
      if (piVar11 != piVar14) {
        if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) {
          *piVar16 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4);
          **(int **)(*unaff_r11 + (int)piVar11 * 4) = (int)piVar22;
          piVar22 = (int *)*piVar16;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar16;
      }
      piVar16 = piVar22;
      piVar22 = (int *)*piVar22;
      piVar14 = piVar11;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & uVar12) * 4) = 0x2013d6b4;
  uVar19 = (uint)piVar14 & uVar12;
  piVar14 = (int *)*piVar16;
  while (piVar22 = piVar14, in_r12 = piVar20, piVar22 != (int *)0x0) {
    uVar18 = piVar22[1] & uVar12;
    if (uVar18 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar22;
        *piVar22 = **(int **)(*unaff_r11 + uVar18 * 4);
        **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar22;
        uVar18 = uVar19;
        piVar22 = piVar16;
      }
    }
    uVar19 = uVar18;
    piVar16 = piVar22;
    piVar14 = (int *)*piVar22;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar30 = CONCAT44(puVar10,(uint)piVar14 & (uint)piVar16);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & (uint)piVar16) * 4) = 0x2013d6b4;
  in_lr = (int *)*puVar10;
  goto joined_r0x0c91acfa;
code_r0x0c919b3a:
  *piVar14 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  piVar16 = (int *)*unaff_r11;
  *(int **)piVar16[(int)piVar24] = piVar11;
  piVar11 = (int *)*piVar14;
  goto joined_r0x0c919b28;
LAB_0c919592:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
  FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
  piVar16 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
  if (-1 < (int)piVar16) goto LAB_0c91978e;
LAB_0c9195b6:
  FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
  FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
  in_lr = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
  if (-1 < (int)in_lr) goto LAB_0c9197a2;
LAB_0c9195ea:
  FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
  bVar1 = *(byte *)(unaff_r7 + 0x44);
  goto joined_r0x0c9197a8;
LAB_0c919768:
  piVar16 = unaff_r7 + 100;
  unaff_r10 = unaff_r10 + 0x1c;
  if ((int *)unaff_r7[9] == piVar16) goto LAB_0c919776;
  goto LAB_0c919702;
LAB_0c91a012:
  puVar10 = (undefined4 *)FUN_0c689664(8);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar8 != 0) {
    piVar21 = (int *)0x2;
    goto LAB_0c919960;
  }
  *puVar10 = 0;
  piVar21 = (int *)0x2;
  unaff_r4[1] = 2;
LAB_0c91997a:
  iVar8 = 4;
  do {
    *(int **)(*unaff_r4 + iVar8) = unaff_r11;
    iVar8 = iVar8 + 4;
  } while ((int)piVar21 * 4 != iVar8);
  piVar20 = (int *)unaff_r4[2];
  if (piVar20 != (int *)0x0) {
    uVar12 = (int)piVar21 - 1;
    piVar16 = (int *)piVar20[1];
    if (((uint)piVar21 & uVar12) == 0) goto LAB_0c919f98;
    if (piVar21 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d6c8;
    piVar14 = (int *)*piVar20;
joined_r0x0c9199b2:
    in_r12 = in_lr;
    if (piVar14 != (int *)0x0) {
      do {
        piVar22 = piVar14;
        piVar11 = (int *)piVar22[1];
        if (piVar21 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar21 * ((uint)piVar11 / (uint)piVar21));
        }
        if (piVar11 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c9199c2;
          *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar20;
        }
        piVar14 = (int *)*piVar22;
        piVar20 = piVar22;
        piVar16 = piVar11;
        if ((int *)*piVar22 == (int *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c9199fa;
code_r0x0c9199c2:
  *piVar20 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar22;
  piVar14 = (int *)*piVar20;
  goto joined_r0x0c9199b2;
LAB_0c91abe6:
  unaff_r5 = (uint)in_r12 & uVar19;
  *(undefined4 *)(*unaff_r4 + unaff_r5 * 4) = 0x2013d6c8;
  param_3 = (int *)*param_1;
  if (param_3 != (int *)0x0) goto LAB_0c91ac22;
  goto LAB_0c9199fa;
}


