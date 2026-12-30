// FUN_0c91ab30 @ 0xc91ab30  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91ab30(int *param_1,int *param_2,uint param_3,uint param_4)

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
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int *unaff_r4;
  int *piVar21;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar22;
  int unaff_r10;
  int *unaff_r11;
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
  
code_r0x0c91ab30:
  in_r12[param_3] = (int)param_1;
LAB_0c919cf0:
  piVar21 = (int *)*param_2;
  param_1 = param_2;
  uVar12 = param_3;
  do {
    param_2 = piVar21;
    if (param_2 == (int *)0x0) {
LAB_0c9199fa:
      piVar21 = (int *)unaff_r4[1];
LAB_0c9199fc:
      iVar8 = *unaff_r4;
      if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
        in_lr = (int *)((uint)in_lr & (int)piVar21 - 1U);
      }
      else if (piVar21 <= in_lr) {
        piVar22 = (int *)(((int)in_lr - (int)piVar21 * ((uint)in_lr / (uint)piVar21)) * 4);
        piVar17 = *(int **)(iVar8 + (int)piVar22);
        if (piVar17 != (int *)0x0) goto LAB_0c9198d8;
        goto LAB_0c919a22;
      }
      piVar22 = (int *)((int)in_lr << 2);
LAB_0c9198ce:
      piVar17 = *(int **)(iVar8 + (int)piVar22);
      if (piVar17 == (int *)0x0) {
LAB_0c919a22:
        iVar18 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar18;
        *(undefined4 *)(iVar8 + (int)piVar22) = 0x2013d6c8;
        if (*unaff_r8 != 0) {
          piVar17 = *(int **)(*unaff_r8 + 4);
          if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piVar21 - 1U);
          }
          else if (piVar21 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
          }
          *(int **)(*unaff_r4 + (int)piVar17 * 4) = unaff_r8;
        }
      }
      else {
LAB_0c9198d8:
        *unaff_r8 = *piVar17;
        *piVar17 = (int)unaff_r8;
      }
      piVar17 = unaff_r7 + 100;
      unaff_r4[3] = unaff_r4[3] + 1;
      unaff_r10 = unaff_r10 + 0x1c;
      if ((int *)unaff_r7[9] != piVar17) goto LAB_0c919702;
LAB_0c919776:
      piVar21 = (int *)unaff_r7[2];
      if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
      piVar17 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if ((int)piVar17 < 0) goto LAB_0c9195b6;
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
      FUN_0c688864(piVar21,0x10);
      unaff_r4 = (int *)0x2013d698;
      FUN_0c688864(unaff_r7[6],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      unaff_r8 = piRam2013d6a0;
      piVar14 = piRam2013d69c;
      piVar15 = (int *)(uRam2013d698 & 0xff);
      if (-1 < (int)piVar15 << 0x1f) {
        puVar16 = (uint *)unaff_r7[7];
        *puVar16 = uRam2013d698;
        puVar16[1] = (uint)piVar14;
        puVar16[2] = (uint)unaff_r8;
        unaff_r8 = piVar21;
LAB_0c9197ea:
        uVar7 = FUN_0c8cb898();
        FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
        }
        piVar14 = piRam2013d6a0;
        piVar21 = piRam2013d69c;
        piVar15 = (int *)(uRam2013d698 & 0xff);
        piVar17 = (int *)((int)piVar15 << 0x1f);
        if (-1 < (int)piVar17) {
          puVar16 = (uint *)unaff_r7[7];
          *puVar16 = uRam2013d698;
          puVar16[1] = (uint)piVar21;
          puVar16[2] = (uint)piVar14;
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
          piVar22 = piRam2013d69c + 4;
          iVar8 = FUN_0c689664((uint)piVar22 & 0xfffffff0);
          unaff_r7[0x3a] = (uint)piVar22 & 0xfffffff0 | 1;
          unaff_r7[0x3b] = piVar21;
          unaff_r7[0x3c] = iVar8;
        }
        func_0x0ca00680(iVar8,piVar14,(int)piVar21 + 1);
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
        func_0x0ca00680(iVar8,unaff_r8,(int)piVar14 + 1);
        goto LAB_0c9197ea;
      }
      cVar26 = SCARRY4((int)piRam2013d69c,0x11);
      piVar21 = piRam2013d69c;
      if (piRam2013d69c < (int *)0xfffffff0) {
        piVar21 = piRam2013d69c + 4;
        iVar8 = FUN_0c689664((uint)piVar21 & 0xfffffff0);
        unaff_r7[0x3a] = (uint)piVar21 & 0xfffffff0 | 1;
        unaff_r7[0x3b] = piVar14;
        unaff_r7[0x3c] = iVar8;
        goto LAB_0c91aa94;
      }
LAB_0c91ad3a:
      uVar30 = heapcheck();
      iStack_18 = iRam0000001f;
      piVar14 = piRam0000001b;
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
          uVar20 = piVar14[1];
          if ((uVar12 & uVar12 - 1) == 0) {
            uVar20 = uVar20 & uVar12 - 1;
          }
          else if (uVar12 <= uVar20) {
            uVar20 = uVar20 - uVar12 * (uVar20 / uVar12);
          }
          *(int ***)(iVar8 + uVar20 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar20 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar20 = uVar20 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar20) {
              uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        piStack_c = piVar21;
        if (piVar14 == (int *)0x0) goto LAB_0c91adec;
        piVar21 = (int *)*piVar14;
        if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c91add4;
        break;
      }
LAB_0c91acd2:
      uVar2 = CONCAT44(in_lr,piVar15);
      piVar14 = (int *)((ulonglong)uVar30 >> 0x20);
      piVar21 = in_r12;
      if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar14;
      }
      else {
        *piVar14 = *in_lr;
        *in_lr = **(int **)(*unaff_r11 + (int)piVar15 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = in_lr;
        uVar2 = uVar30;
      }
LAB_0c91acf6:
      in_lr = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
      uVar30 = uVar2;
joined_r0x0c91acfa:
      in_r12 = piVar21;
      if (in_lr != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
      unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
      piVar15 = (int *)piVar22[1];
      iVar8 = *unaff_r11;
      piVar17 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
      piVar14 = (int *)((int)unaff_r4 + -1);
LAB_0c91a3b6:
      if (piVar17 == (int *)0x0) goto LAB_0c91a668;
      if (unaff_r4 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
      }
      puVar10 = *(undefined4 **)(iVar8 + (int)piVar15 * 4);
      piVar11 = piVar17;
joined_r0x0c91a3ce:
      if (puVar10 == (undefined4 *)0x0) {
        *piVar22 = unaff_r11[2];
        unaff_r11[2] = (int)piVar22;
        *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d6b4;
        if (*piVar22 != 0) {
          piVar17 = *(int **)(*piVar22 + 4);
          if (piVar11 == (int *)0x0) {
            piVar17 = (int *)((uint)piVar17 & (uint)piVar14);
          }
          else if (unaff_r4 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
          }
          piVar11 = (int *)*unaff_r11;
          piVar11[(int)piVar17] = (int)piVar22;
        }
      }
      else {
        piVar11 = (int *)*puVar10;
        *piVar22 = (int)piVar11;
        *puVar10 = piVar22;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      piVar24 = unaff_r8;
LAB_0c9190fa:
      piVar22 = piVar21;
      if (piVar22 != (int *)0x0) {
        unaff_r8 = piVar24 + 7;
        if (unaff_r8 != unaff_r7 + 0x41) {
          piVar13 = piVar22 + 2;
          piVar22[2] = *piVar24;
          piVar22[3] = piVar24[1];
          piVar22[4] = piVar24[2];
          unaff_r7[9] = unaff_r8;
          FUN_0c15daf8(piVar22 + 5,piVar24 + 3);
          piVar15 = (int *)*piVar13;
          *(char *)(piVar22 + 8) = (char)piVar24[6];
          piVar21 = (int *)*piVar22;
          piVar22[1] = (int)piVar15;
          unaff_r4 = (int *)unaff_r11[1];
          if (unaff_r4 != (int *)0x0) {
            in_r12 = (int *)((int)unaff_r4 + -1);
            piVar17 = (int *)((uint)unaff_r4 & (uint)in_r12);
            if (piVar17 == (int *)0x0) {
              unaff_r7[8] = (int *)((uint)piVar15 & (uint)in_r12);
              piVar14 = (int *)((uint)piVar15 & (uint)in_r12);
LAB_0c9190ac:
              iVar8 = *unaff_r11;
              puVar10 = *(undefined4 **)(iVar8 + (int)piVar14 * 4);
            }
            else {
              if (piVar15 < unaff_r4) {
                unaff_r7[8] = piVar15;
                piVar14 = piVar15;
                goto LAB_0c9190ac;
              }
              iVar18 = (int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4);
              iVar8 = *unaff_r11;
              unaff_r7[8] = iVar18;
              puVar10 = *(undefined4 **)(iVar8 + iVar18 * 4);
            }
            piVar14 = in_r12;
            if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0))
            {
              piVar23 = (int *)unaff_r7[8];
              piVar24 = unaff_r8;
              if (piVar17 != (int *)0x0) {
                unaff_r7[8] = piVar17;
LAB_0c9190ec:
                piVar17 = (int *)piVar9[1];
                if (piVar15 != piVar17) {
                  if (unaff_r4 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 -
                                     (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
                  }
                  if (piVar23 == piVar17) goto LAB_0c9190e4;
                  goto LAB_0c91a594;
                }
                piVar11 = (int *)*piVar13;
                if (piVar11 != (int *)piVar9[2]) goto LAB_0c9190e4;
                goto LAB_0c9190fa;
              }
              do {
                if (piVar15 == (int *)piVar9[1]) {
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
          piVar15 = (int *)((int)in_lr + -1);
          uVar12 = (uint)piVar15 & (uint)in_lr;
          piVar17 = piVar11;
          goto joined_r0x0c91a2dc;
        }
        bVar1 = *(byte *)(piVar22 + 5);
        piVar21 = (int *)*piVar22;
        while( true ) {
          piVar17 = piVar21;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
            FUN_0c688864(piVar22,0x24);
          }
          else {
            FUN_0c688864(piVar22,0x24);
          }
          if (piVar17 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar17 + 5);
          piVar21 = (int *)*piVar17;
          piVar22 = piVar17;
        }
      }
      piVar17 = (int *)unaff_r7[9];
      unaff_r7[7] = unaff_r7 + 0x3a;
      if (piVar17 == unaff_r7 + 0x3a) {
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
            piVar21 = (int *)unaff_r8[-7];
            if (unaff_r4 != (int *)0x0) break;
            piVar22 = (int *)0x0;
LAB_0c91964e:
            in_lr = (int *)FUN_0c689664(0x24);
            piVar15 = in_lr + 2;
            if (piVar15 != (int *)0x0) {
              iVar8 = unaff_r8[-5];
              in_lr[2] = unaff_r8[-7];
              in_lr[4] = iVar8;
              bVar1 = *(byte *)(unaff_r8 + -4);
              in_lr[3] = unaff_r8[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar17 = (int *)unaff_r8[-3];
                unaff_r7[9] = unaff_r8[-2];
                if (piVar17 < (int *)0xb) {
                  *(char *)(in_lr + 5) = (char)((int)piVar17 << 1);
                  iVar8 = (int)in_lr + 0x15;
                }
                else {
                  cVar26 = SCARRY4((int)piVar17,0x11);
                  unaff_r7[6] = piVar15;
                  if ((int *)0xffffffef < piVar17) goto LAB_0c91ad3a;
                  unaff_r7[7] = piVar17;
                  unaff_r7[8] = (uint)(piVar17 + 4) & 0xfffffff0;
                  iVar8 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
                  uVar12 = unaff_r7[8];
                  piVar15 = (int *)unaff_r7[6];
                  piVar17 = (int *)unaff_r7[7];
                  piVar15[4] = (int)piVar17;
                  piVar15[5] = iVar8;
                  piVar15[3] = uVar12 | 1;
                }
                unaff_r7[8] = piVar15;
                func_0x0ca00680(iVar8,unaff_r7[9],(int)piVar17 + 1);
                piVar15 = (int *)unaff_r7[8];
              }
              else {
                in_r12 = in_lr + 5;
                iVar8 = unaff_r8[-3];
                iVar18 = unaff_r8[-2];
                *in_r12 = unaff_r8[-4];
                in_lr[6] = iVar8;
                in_lr[7] = iVar18;
              }
              piVar17 = (int *)(uint)*(byte *)(unaff_r8 + -1);
              *(byte *)(piVar15 + 6) = *(byte *)(unaff_r8 + -1);
            }
            fVar27 = (float)unaff_r11[4];
            fVar29 = (float)(unaff_r11[3] + 1);
            fVar28 = (float)unaff_r4 * fVar27;
            in_lr[1] = (int)piVar21;
            *in_lr = 0;
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
              if (unaff_r4 == (int *)0x0) {
                piVar15 = (int *)0x1;
                goto LAB_0c919a7e;
              }
              iVar8 = *unaff_r11;
LAB_0c9196c6:
              puVar10 = *(undefined4 **)(iVar8 + (int)piVar22);
              if (puVar10 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
              piVar17 = (int *)*puVar10;
              *in_lr = (int)piVar17;
              *puVar10 = in_lr;
            }
            else {
              piVar15 = (int *)((int)unaff_r4 * 2);
              if (unaff_r4 < (int *)0x3) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
LAB_0c919a7e:
              fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (piVar22 < piVar15) {
                piVar22 = piVar15;
              }
              if (piVar22 == (int *)0x1) {
                unaff_r4 = (int *)unaff_r11[1];
                if ((int *)0x1 < unaff_r4) {
                  piVar22 = (int *)0x2;
                  goto LAB_0c919d1a;
                }
                puVar10 = (undefined4 *)FUN_0c689664(8);
                iVar8 = *unaff_r11;
                *unaff_r11 = (int)puVar10;
                if (iVar8 != 0) {
                  piVar22 = (int *)0x2;
                  goto LAB_0c919acc;
                }
                *puVar10 = 0;
                piVar22 = (int *)0x2;
                unaff_r11[1] = 2;
LAB_0c919aea:
                iVar8 = 4;
                do {
                  piVar17 = (int *)*unaff_r11;
                  *(undefined4 *)((int)piVar17 + iVar8) = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)piVar22 * 4 != iVar8);
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  piVar17 = (int *)((int)piVar22 + -1);
                  piVar14 = (int *)piVar15[1];
                  if (((uint)piVar22 & (uint)piVar17) == 0) goto LAB_0c919f28;
                  if (piVar22 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22))
                    ;
                  }
                  piVar17 = (int *)0x2013d6b4;
                  *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
                  piVar11 = (int *)*piVar15;
joined_r0x0c919b28:
                  in_r12 = piVar21;
                  if (piVar11 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar11[1];
                      if (piVar22 <= piVar24) {
                        piVar17 = (int *)((uint)piVar24 / (uint)piVar22);
                        piVar24 = (int *)((int)piVar24 - (int)piVar22 * (int)piVar17);
                      }
                      if (piVar14 != piVar24) {
                        piVar17 = (int *)*unaff_r11;
                        if (piVar17[(int)piVar24] != 0) goto code_r0x0c919b3a;
                        piVar17[(int)piVar24] = (int)piVar15;
                      }
                      piVar13 = (int *)*piVar11;
                      piVar14 = piVar24;
                      piVar15 = piVar11;
                      piVar11 = piVar13;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                }
LAB_0c919b76:
                unaff_r4 = (int *)unaff_r11[1];
              }
              else {
                piVar15 = (int *)((int)piVar22 + -1);
                if (((uint)piVar15 & (uint)piVar22) != 0) {
                  piVar22 = (int *)FUN_0c14b6ec(piVar22);
                }
                unaff_r4 = (int *)unaff_r11[1];
                if (unaff_r4 < piVar22) {
                  cVar26 = SBORROW4((int)piVar22,0x40000000);
                  if (piVar22 < (int *)0x40000000) {
                    puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
                    iVar8 = *unaff_r11;
                    *unaff_r11 = (int)puVar10;
                    if (iVar8 != 0) {
LAB_0c919acc:
                      FUN_0c688864(iVar8,unaff_r11[1] << 2);
                      puVar10 = (undefined4 *)*unaff_r11;
                    }
                    piVar17 = (int *)0x0;
                    unaff_r11[1] = (int)piVar22;
                    *puVar10 = 0;
                    if (piVar22 != (int *)0x1) goto LAB_0c919aea;
                    piVar15 = (int *)unaff_r11[2];
                    if (piVar15 != (int *)0x0) {
                      piVar17 = (int *)0x0;
                      piVar14 = (int *)piVar15[1];
LAB_0c919f28:
                      *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & (uint)piVar17) * 4) = 0x2013d6b4
                      ;
                      in_r12 = (int *)*piVar15;
                      uVar12 = (uint)piVar14 & (uint)piVar17;
                      piVar22 = in_r12;
                      while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                        uVar20 = piVar14[1] & (uint)piVar17;
                        if (uVar20 != uVar12) {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[uVar20] == 0) {
                            in_r12[uVar20] = (int)piVar15;
                          }
                          else {
                            *piVar15 = *piVar14;
                            in_r12 = *(int **)(*unaff_r11 + uVar20 * 4);
                            *piVar14 = *in_r12;
                            **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar14;
                            uVar20 = uVar12;
                            piVar14 = piVar15;
                          }
                        }
                        uVar12 = uVar20;
                        piVar15 = piVar14;
                        piVar22 = (int *)*piVar14;
                      }
                    }
                    goto LAB_0c919b76;
                  }
                  goto LAB_0c91ad3a;
                }
LAB_0c919d1a:
                if (piVar22 < unaff_r4) {
                  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,
                                             0);
                  piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                  piVar15 = piVar22;
                  if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                    piVar14 = (int *)FUN_0c14b6ec();
                    if (piVar22 < piVar14) {
LAB_0c919e52:
                      piVar15 = piVar14;
                      if (unaff_r4 <= piVar14) goto LAB_0c919b76;
                    }
                    else {
LAB_0c91a0a2:
                      if (piVar22 == (int *)0x0) {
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
                        piVar22 = (int *)((int)piVar21 << 2);
                        goto LAB_0c9196c6;
                      }
                    }
LAB_0c919d62:
                    cVar26 = SBORROW4((int)piVar15,0x40000000);
                    if ((int *)0x3fffffff < piVar15) goto LAB_0c91ad3a;
                  }
                  else {
                    if ((int *)0x1 < piVar14) {
                      piVar17 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                      piVar14 = (int *)(1 << ((uint)piVar17 & 0xff));
                      if (piVar22 < piVar14) goto LAB_0c919e52;
                      goto LAB_0c919d62;
                    }
                    if (piVar14 <= piVar22) goto LAB_0c91a0a2;
                    piVar15 = (int *)0x1;
                  }
                  unaff_r7[9] = piVar15;
                  puVar10 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
                  iVar8 = *unaff_r11;
                  piVar22 = (int *)unaff_r7[9];
                  *unaff_r11 = (int)puVar10;
                  if (iVar8 == 0) {
                    unaff_r11[1] = (int)piVar22;
                  }
                  else {
                    iVar18 = unaff_r11[1];
                    unaff_r7[9] = piVar22;
                    FUN_0c688864(iVar8,iVar18 << 2);
                    piVar22 = (int *)unaff_r7[9];
                    puVar10 = (undefined4 *)*unaff_r11;
                    unaff_r11[1] = (int)piVar22;
                  }
                  piVar17 = (int *)0x0;
                  *puVar10 = 0;
                  if (piVar22 == (int *)0x1) {
                    piVar15 = (int *)unaff_r11[2];
                    if (piVar15 != (int *)0x0) {
                      piVar14 = (int *)piVar15[1];
LAB_0c91ab6c:
                      *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & (uint)piVar17) * 4) = 0x2013d6b4
                      ;
                      in_r12 = (int *)*piVar15;
                      uVar12 = (uint)piVar14 & (uint)piVar17;
                      piVar22 = in_r12;
                      while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                        uVar20 = piVar14[1] & (uint)piVar17;
                        if (uVar20 != uVar12) {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[uVar20] == 0) {
                            in_r12[uVar20] = (int)piVar15;
                          }
                          else {
                            *piVar15 = *piVar14;
                            in_r12 = *(int **)(*unaff_r11 + uVar20 * 4);
                            *piVar14 = *in_r12;
                            **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar14;
                            piVar14 = piVar15;
                            uVar20 = uVar12;
                          }
                        }
                        uVar12 = uVar20;
                        piVar15 = piVar14;
                        piVar22 = (int *)*piVar14;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                      iVar8 = iVar8 + 4;
                    } while (iVar8 != (int)piVar15 * 4);
                    piVar15 = (int *)unaff_r11[2];
                    if (piVar15 != (int *)0x0) {
                      piVar17 = (int *)((int)piVar22 + -1);
                      piVar14 = (int *)piVar15[1];
                      if (((uint)piVar17 & (uint)piVar22) == 0) goto LAB_0c91ab6c;
                      if (piVar22 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
                      }
                      piVar17 = (int *)*unaff_r11;
                      piVar17[(int)piVar14] = 0x2013d6b4;
                      piVar11 = (int *)*piVar15;
                      in_r12 = piVar11;
                      if (piVar11 == (int *)0x0) goto LAB_0c919b76;
                      do {
                        piVar17 = (int *)piVar11[1];
                        if (piVar22 <= piVar17) {
                          in_r12 = (int *)((uint)piVar17 / (uint)piVar22);
                          piVar17 = (int *)((int)piVar17 - (int)piVar22 * (int)in_r12);
                        }
                        if (piVar17 == piVar14) {
LAB_0c919e3c:
                          piVar24 = (int *)*piVar11;
                          piVar15 = piVar11;
                          piVar14 = piVar17;
                        }
                        else {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[(int)piVar17] == 0) {
                            in_r12[(int)piVar17] = (int)piVar15;
                            goto LAB_0c919e3c;
                          }
                          *piVar15 = *piVar11;
                          in_r12 = *(int **)(*unaff_r11 + (int)piVar17 * 4);
                          *piVar11 = *in_r12;
                          piVar17 = *(int **)(*unaff_r11 + (int)piVar17 * 4);
                          *piVar17 = (int)piVar11;
                          piVar24 = (int *)*piVar15;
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
                piVar21 = (int *)((uint)piVar21 & (int)unaff_r4 - 1U);
LAB_0c919bce:
                piVar22 = (int *)((int)piVar21 << 2);
                goto LAB_0c9196c6;
              }
              if (piVar21 < unaff_r4) goto LAB_0c919bce;
              piVar22 = (int *)(((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4)) *
                               4);
              puVar10 = *(undefined4 **)(iVar8 + (int)piVar22);
              if (puVar10 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
              iVar18 = unaff_r11[2];
              unaff_r11[2] = (int)in_lr;
              *in_lr = iVar18;
              *(undefined4 *)(iVar8 + (int)piVar22) = 0x2013d6b4;
              if (*in_lr != 0) {
                piVar21 = *(int **)(*in_lr + 4);
                if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                  piVar21 = (int *)((uint)piVar21 & (int)unaff_r4 - 1U);
                }
                else if (unaff_r4 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4))
                  ;
                }
                piVar17 = (int *)*unaff_r11;
                piVar17[(int)piVar21] = (int)in_lr;
              }
            }
            unaff_r11[3] = unaff_r11[3] + 1;
            bVar25 = unaff_r8 == unaff_r7 + 0x3a;
            unaff_r8 = unaff_r8 + 7;
            if (bVar25) goto LAB_0c919238;
          }
          uVar12 = (int)unaff_r4 - 1;
          piVar17 = (int *)((uint)unaff_r4 & uVar12);
          if (piVar17 == (int *)0x0) {
            piVar15 = (int *)((uint)piVar21 & uVar12);
          }
          else {
            piVar15 = piVar21;
            if (unaff_r4 <= piVar21) {
              piVar15 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
            }
          }
          piVar22 = (int *)((int)piVar15 << 2);
          puVar10 = *(undefined4 **)(*unaff_r11 + (int)piVar15 * 4);
          if ((puVar10 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar10, piVar14 == (int *)0x0))
          goto LAB_0c91964e;
          if (piVar17 != (int *)0x0) {
            do {
              piVar17 = (int *)piVar14[1];
              if (piVar21 == piVar17) {
                piVar17 = (int *)piVar14[2];
                if (piVar21 == piVar17) goto LAB_0c91922c;
              }
              else {
                if (unaff_r4 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4))
                  ;
                }
                if (piVar15 != piVar17) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
            goto LAB_0c91964e;
          }
          while( true ) {
            if (piVar21 != (int *)piVar14[1]) {
              piVar17 = (int *)((uint)piVar14[1] & uVar12);
              if (piVar15 == piVar17) {
                piVar14 = (int *)*piVar14;
                goto joined_r0x0c919638;
              }
              goto LAB_0c91964e;
            }
            piVar17 = (int *)piVar14[2];
            if (piVar21 == piVar17) break;
            piVar14 = (int *)*piVar14;
joined_r0x0c919638:
            if (piVar14 == (int *)0x0) goto LAB_0c91964e;
          }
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
      piVar21 = (int *)FUN_0c689664(0x10);
      piVar15 = (int *)0x0;
      *(undefined1 *)((int)piVar21 + 0xb) = 0;
      uVar5 = uRam2cca72ca;
      uVar4 = uRam2cca72c8;
      iVar8 = iRam2cca72c0;
      piVar21[1] = iRam2cca72c4;
      *piVar21 = iVar8;
      *(undefined2 *)(piVar21 + 2) = uVar4;
      *(undefined1 *)((int)piVar21 + 10) = uVar5;
      unaff_r7[3] = piVar21;
      piVar22 = (int *)FUN_0c689664(0x10);
      unaff_r7[0x3a] = 0x25;
      iVar8 = *piVar21;
      unaff_r7[6] = piVar22;
      *piVar22 = iVar8;
      piVar22[1] = piVar21[1];
      piVar22[2] = piVar21[2];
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
      piVar21 = (int *)FUN_0c689664(0x10);
      *(undefined2 *)(piVar21 + 2) = uVar4;
      *(undefined1 *)((int)piVar21 + 10) = uVar5;
      *(undefined1 *)((int)piVar21 + 0xb) = 0;
      iVar8 = iRam2cca72c0;
      piVar21[1] = iRam2cca72c4;
      *piVar21 = iVar8;
      piVar22 = (int *)FUN_0c689664(0x10);
      unaff_r7[0x56] = 0x92;
      iVar8 = *piVar21;
      unaff_r7[5] = piVar22;
      *piVar22 = iVar8;
      unaff_r4 = (int *)0x2013d6c0;
      piVar22[1] = piVar21[1];
      piVar22[2] = piVar21[2];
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
      piVar22 = piRam2013d6c4;
      puVar10[2] = puVar6[2];
      unaff_r7[0x5e] = &UNK_0c9d6d69;
      in_r12 = unaff_r7 + 0x60;
      unaff_r7[0x5f] = &UNK_0c9d6a91;
      piVar17 = (int *)unaff_r7[0x12];
      unaff_r7[0x21] = unaff_r7[0x10];
      unaff_r7[0x22] = unaff_r7[0x11];
      unaff_r7[0x23] = piVar17;
      *in_r12 = unaff_r7[0x10];
      unaff_r7[0x61] = unaff_r7[0x11];
      unaff_r7[0x62] = piVar17;
      if (piVar22 == (int *)0x0) {
LAB_0c9196f0:
        unaff_r7[8] = unaff_r7[7];
      }
      else {
        piVar17 = (int *)0x0;
        do {
          piRam2013d6c0[(int)piVar15] = 0;
          unaff_r8 = piRam2013d6c8;
          piVar15 = (int *)((int)piVar15 + 1);
        } while (piVar22 != piVar15);
        uRam2013d6cc = 0;
        piRam2013d6c8 = (int *)0x0;
        if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
        piVar22 = unaff_r7 + 0x41;
        unaff_r7[4] = piVar21;
        do {
          piVar15 = unaff_r8 + 2;
          unaff_r8[2] = piVar22[-7];
          unaff_r8[3] = piVar22[-6];
          unaff_r8[4] = piVar22[-5];
          unaff_r7[8] = piVar22;
          FUN_0c15daf8(unaff_r8 + 5,piVar22 + -4);
          piVar17 = (int *)*piVar15;
          *(char *)(unaff_r8 + 8) = (char)piVar22[-1];
          unaff_r11 = (int *)*unaff_r8;
          unaff_r8[1] = (int)piVar17;
          piVar21 = piRam2013d6c4;
          if (piRam2013d6c4 == (int *)0x0) {
            fVar27 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
            in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (in_lr < (int *)0x2) {
              piVar21 = (int *)FUN_0c689664(8);
              if (piRam2013d6c0 != (int *)0x0) {
                in_lr = (int *)0x2;
                piVar17 = piRam2013d6c0;
                piRam2013d6c0 = piVar21;
                goto LAB_0c91a434;
              }
              in_lr = (int *)0x2;
              piRam2013d6c0 = piVar21;
              *piVar21 = 0;
              piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)piRam2013d6c0 + iVar8) = 0;
                piVar21 = piRam2013d6c8;
                iVar8 = iVar8 + 4;
              } while ((int)in_lr * 4 - iVar8 != 0);
              piVar15 = piRam2013d6c4;
              if (piRam2013d6c8 != (int *)0x0) {
                in_r12 = (int *)((int)in_lr + -1);
                piVar17 = (int *)piRam2013d6c8[1];
                if (((uint)in_lr & (uint)in_r12) == 0) goto LAB_0c91a8e0;
                if (in_lr <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)in_lr * ((uint)piVar17 / (uint)in_lr));
                }
                piRam2013d6c0[(int)piVar17] = 0x2013d6c8;
                piVar15 = (int *)*piVar21;
                in_r12 = piVar17;
                while (piVar17 = piVar15, piVar15 = piRam2013d6c4, piVar17 != (int *)0x0) {
                  while( true ) {
                    piVar14 = (int *)piVar17[1];
                    if (in_lr <= piVar14) {
                      piVar14 = (int *)((int)piVar14 - (int)in_lr * ((uint)piVar14 / (uint)in_lr));
                    }
                    if (piVar14 == in_r12) goto LAB_0c91a4c2;
                    if (piRam2013d6c0[(int)piVar14] == 0) break;
                    *piVar21 = *piVar17;
                    *piVar17 = *(int *)piRam2013d6c0[(int)piVar14];
                    *(int **)piRam2013d6c0[(int)piVar14] = piVar17;
                    piVar17 = (int *)*piVar21;
                    piVar15 = piRam2013d6c4;
                    if (piVar17 == (int *)0x0) goto LAB_0c91a4ca;
                  }
                  piRam2013d6c0[(int)piVar14] = (int)piVar21;
LAB_0c91a4c2:
                  in_r12 = piVar14;
                  piVar21 = piVar17;
                  piVar15 = (int *)*piVar17;
                }
              }
            }
            else {
              if (in_lr == (int *)0x0) {
                in_lr = (int *)0x1;
              }
              piVar15 = (int *)((int)in_lr + -1);
              piVar11 = in_r12;
              if (((uint)piVar15 & (uint)in_lr) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
              cVar26 = SBORROW4((int)in_lr,0x40000000);
              if ((int *)0x3fffffff < in_lr) goto LAB_0c91ad3a;
              piVar21 = (int *)FUN_0c689664((int)in_lr << 2);
              bVar25 = piRam2013d6c0 != (int *)0x0;
              piVar17 = piRam2013d6c0;
              piRam2013d6c0 = piVar21;
              if (bVar25) {
LAB_0c91a434:
                FUN_0c688864(piVar17,(int)piRam2013d6c4 << 2);
              }
              piRam2013d6c4 = in_lr;
              *piRam2013d6c0 = 0;
              if (in_lr != (int *)0x1) goto LAB_0c91a44a;
              piVar15 = piRam2013d6c4;
              if (piRam2013d6c8 == (int *)0x0) goto LAB_0c91a4ca;
              in_r12 = (int *)0x0;
              piVar17 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
              piVar21 = piRam2013d6c8;
              piRam2013d6c0[(uint)piVar17 & (uint)in_r12] = 0x2013d6c8;
              uVar12 = (uint)piVar17 & (uint)in_r12;
              piVar17 = (int *)*piVar21;
              while (piVar14 = piVar17, piVar15 = piRam2013d6c4, piVar14 != (int *)0x0) {
                uVar20 = piVar14[1] & (uint)in_r12;
                if (uVar20 != uVar12) {
                  if (piRam2013d6c0[uVar20] == 0) {
                    piRam2013d6c0[uVar20] = (int)piVar21;
                  }
                  else {
                    *piVar21 = *piVar14;
                    *piVar14 = *(int *)piRam2013d6c0[uVar20];
                    *(int **)piRam2013d6c0[uVar20] = piVar14;
                    piVar14 = piVar21;
                    uVar20 = uVar12;
                  }
                }
                uVar12 = uVar20;
                piVar21 = piVar14;
                piVar17 = (int *)*piVar14;
              }
            }
LAB_0c91a4ca:
            piVar14 = piRam2013d6c0;
            piVar11 = (int *)((int)piVar15 + -1);
            uVar12 = (uint)piVar15 & (uint)piVar11;
            piVar17 = (int *)unaff_r8[1];
            unaff_r7[9] = uVar12;
            piVar21 = piVar15;
LAB_0c91a4d8:
            if (uVar12 == 0) {
LAB_0c91a552:
              piVar17 = (int *)((uint)piVar17 & (uint)piVar11);
              unaff_r7[9] = 0;
              piVar15 = (int *)piVar14[(int)piVar17];
              if (piVar15 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
              *unaff_r8 = *piVar15;
              *piVar15 = (int)unaff_r8;
            }
            else {
              if (piVar21 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
              }
              piVar15 = (int *)piVar14[(int)piVar17];
              if (piVar15 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
              *unaff_r8 = (int)piRam2013d6c8;
              piRam2013d6c8 = unaff_r8;
              piRam2013d6c0[(int)piVar17] = 0x2013d6c8;
              if (*unaff_r8 != 0) {
                piVar17 = *(int **)(*unaff_r8 + 4);
                if (unaff_r7[9] == 0) {
                  piVar17 = (int *)((uint)piVar17 & (uint)piVar11);
                }
                else if (piVar21 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
                }
                piRam2013d6c0[(int)piVar17] = (int)unaff_r8;
              }
            }
            uRam2013d6cc = uRam2013d6cc + 1;
          }
          else {
            piVar11 = (int *)((int)piRam2013d6c4 + -1);
            uVar12 = (uint)piRam2013d6c4 & (uint)piVar11;
            unaff_r7[9] = uVar12;
            piVar14 = piRam2013d6c0;
            in_r12 = piVar11;
            if (uVar12 == 0) {
              piVar24 = (int *)((uint)piVar17 & (uint)piVar11);
              piVar13 = (int *)piRam2013d6c0[(int)piVar24];
              if (piVar13 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
              fVar28 = (float)(uRam2013d6cc + 1);
              fVar27 = (float)piVar21 * fRam2013d6d0;
              if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
                uVar12 = unaff_r7[9];
                goto LAB_0c91a4d8;
              }
LAB_0c91a166:
              piVar15 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) {
                fVar27 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
                in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (in_lr < (int *)((int)piVar15 + 1)) {
                  in_lr = (int *)((int)piVar15 + 1);
                }
                piVar15 = (int *)((int)in_lr + -1);
                if (((uint)piVar15 & (uint)in_lr) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
                in_lr = (int *)FUN_0c14b6ec(in_lr);
                piVar21 = piRam2013d6c4;
LAB_0c91a19c:
                in_r12 = piVar11;
                if (piVar21 < in_lr) goto LAB_0c91a41e;
                piVar15 = piVar21;
                if (in_lr < piVar21) goto LAB_0c91a1a6;
                goto LAB_0c91a4ca;
              }
              fVar27 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (unaff_r7[9] != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              in_lr = piVar15;
              if (piVar15 < piVar14) {
                in_lr = piVar14;
              }
              if (in_lr != (int *)0x1) {
                piVar15 = (int *)((int)in_lr + -1);
                if (((uint)piVar15 & (uint)in_lr) != 0) goto LAB_0c91a7ac;
                goto LAB_0c91a19c;
              }
              in_lr = (int *)0x2;
LAB_0c91a1a6:
              fVar27 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
                piVar15 = (int *)FUN_0c14b6ec();
                unaff_r7[9] = piVar15;
                if (in_lr < piVar15) {
LAB_0c91a7ee:
                  piVar15 = piRam2013d6c4;
                  if ((int *)unaff_r7[9] < piVar21) goto LAB_0c91a1f0;
                  goto LAB_0c91a4ca;
                }
LAB_0c91a52a:
                piVar15 = piRam2013d6c0;
                if (in_lr != (int *)0x0) goto LAB_0c91a1ee;
                bVar25 = piRam2013d6c0 != (int *)0x0;
                piVar14 = piRam2013d6c0;
                piRam2013d6c0 = in_lr;
                if (bVar25) {
                  FUN_0c688864(piVar15,(int)piRam2013d6c4 << 2);
                  piVar14 = piRam2013d6c0;
                }
                piVar21 = (int *)0x0;
                piVar11 = (int *)0xffffffff;
                piVar17 = (int *)unaff_r8[1];
                piRam2013d6c4 = (int *)0x0;
                goto LAB_0c91a552;
              }
              if (piVar15 < (int *)0x2) {
                if (piVar15 <= in_lr) goto LAB_0c91a52a;
                unaff_r7[9] = 1;
              }
              else {
                piVar17 = (int *)0x1;
                piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                unaff_r7[9] = piVar15;
                if (in_lr < piVar15) goto LAB_0c91a7ee;
LAB_0c91a1ee:
                unaff_r7[9] = in_lr;
LAB_0c91a1f0:
                piVar15 = (int *)unaff_r7[9];
                cVar26 = SBORROW4((int)piVar15,0x40000000);
                if ((int *)0x3fffffff < piVar15) goto LAB_0c91ad3a;
              }
              piVar17 = (int *)unaff_r7[9];
              iVar8 = (int)piVar17 * 4;
              piVar15 = (int *)FUN_0c689664(iVar8);
              piVar21 = piRam2013d6c0;
              bVar25 = piRam2013d6c0 != (int *)0x0;
              piRam2013d6c0 = piVar15;
              if (bVar25) {
                FUN_0c688864(piVar21,(int)piRam2013d6c4 << 2);
                piVar17 = (int *)unaff_r7[9];
              }
              piRam2013d6c4 = piVar17;
              piVar21 = (int *)0x0;
              *piRam2013d6c0 = 0;
              if (unaff_r7[9] == 1) {
                piVar15 = piRam2013d6c4;
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar17 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
                  piVar14 = piRam2013d6c8;
                  piRam2013d6c0[(uint)piVar17 & (uint)piVar21] = 0x2013d6c8;
                  uVar12 = (uint)piVar17 & (uint)piVar21;
                  piVar17 = (int *)*piVar14;
                  while (piVar11 = piVar17, piVar15 = piRam2013d6c4, in_r12 = piVar21,
                        piVar11 != (int *)0x0) {
                    uVar20 = piVar11[1] & (uint)piVar21;
                    if (uVar20 != uVar12) {
                      if (piRam2013d6c0[uVar20] == 0) {
                        piRam2013d6c0[uVar20] = (int)piVar14;
                      }
                      else {
                        *piVar14 = *piVar11;
                        *piVar11 = *(int *)piRam2013d6c0[uVar20];
                        *(int **)piRam2013d6c0[uVar20] = piVar11;
                        piVar11 = piVar14;
                        uVar20 = uVar12;
                      }
                    }
                    uVar12 = uVar20;
                    piVar14 = piVar11;
                    piVar17 = (int *)*piVar11;
                  }
                }
              }
              else {
                iVar18 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar18) = 0;
                  piVar14 = piRam2013d6c8;
                  iVar18 = iVar18 + 4;
                } while (iVar8 - iVar18 != 0);
                piVar15 = piRam2013d6c4;
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar15 = (int *)unaff_r7[9];
                  piVar17 = (int *)piRam2013d6c8[1];
                  piVar21 = (int *)((int)piVar15 + -1);
                  if (((uint)piVar21 & (uint)piVar15) == 0) goto LAB_0c91ac5e;
                  if (piVar15 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15))
                    ;
                  }
                  piRam2013d6c0[(int)piVar17] = 0x2013d6c8;
                  piVar21 = (int *)*piVar14;
                  piVar15 = piRam2013d6c4;
                  if (piVar21 != (int *)0x0) {
                    piVar11 = (int *)unaff_r7[9];
                    do {
                      in_r12 = (int *)piVar21[1];
                      if (piVar11 <= in_r12) {
                        in_r12 = (int *)((int)in_r12 - (int)piVar11 * ((uint)in_r12 / (uint)piVar11)
                                        );
                      }
                      piVar15 = piVar21;
                      if (in_r12 != piVar17) {
                        if (piRam2013d6c0[(int)in_r12] == 0) {
                          piRam2013d6c0[(int)in_r12] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar21;
                          *piVar21 = *(int *)piRam2013d6c0[(int)in_r12];
                          *(int **)piRam2013d6c0[(int)in_r12] = piVar21;
                          piVar15 = piVar14;
                          in_r12 = piVar17;
                        }
                      }
                      piVar21 = (int *)*piVar15;
                      piVar14 = piVar15;
                      piVar15 = piRam2013d6c4;
                      piVar17 = in_r12;
                    } while (piVar21 != (int *)0x0);
                  }
                }
              }
              goto LAB_0c91a4ca;
            }
            piVar24 = piVar17;
            if (piVar21 <= piVar17) {
              piVar24 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
            }
            piVar13 = (int *)piRam2013d6c0[(int)piVar24];
            if (piVar13 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c91a6d0;
            if (unaff_r7[9] == 0) {
              do {
                while (piVar17 == (int *)piVar13[1]) {
                  if (piVar13[2] == *piVar15) goto joined_r0x0c919536;
                  piVar13 = (int *)*piVar13;
                  if (piVar13 == (int *)0x0) goto LAB_0c91a13e;
                }
              } while ((piVar24 == (int *)((uint)piVar11 & (uint)piVar13[1])) &&
                      (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0));
LAB_0c91a13e:
              fVar28 = (float)(uRam2013d6cc + 1);
              fVar27 = (float)piVar21 * fRam2013d6d0;
              if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
              goto LAB_0c91a166;
              uVar12 = (uint)piVar21 & (uint)piVar11;
              unaff_r7[9] = uVar12;
              goto LAB_0c91a4d8;
            }
            while (piVar9 = (int *)piVar13[1], piVar17 != piVar9) {
              if (piVar9 < piVar21) {
                if (piVar24 == piVar9) goto LAB_0c91951c;
                goto LAB_0c91a13e;
              }
              if (piVar24 != (int *)((int)piVar9 - (int)piVar21 * ((uint)piVar9 / (uint)piVar21)))
              goto LAB_0c91a13e;
LAB_0c91951c:
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) goto LAB_0c91a13e;
            }
            if (*piVar15 != piVar13[2]) goto LAB_0c91951c;
          }
joined_r0x0c919536:
          if (unaff_r11 == (int *)0x0) {
            piVar17 = unaff_r7 + 100;
            piVar21 = (int *)unaff_r7[4];
            if ((int *)unaff_r7[8] == piVar17) goto LAB_0c919592;
            goto LAB_0c9196f4;
          }
          piVar22 = piVar22 + 7;
          unaff_r8 = unaff_r11;
        } while (piVar22 != unaff_r7 + 0x6b);
        piVar21 = (int *)unaff_r7[4];
        bVar1 = *(byte *)(unaff_r11 + 5);
        piVar17 = (int *)*unaff_r11;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
            FUN_0c688864(unaff_r11,0x24);
          }
          else {
            FUN_0c688864(unaff_r11,0x24);
          }
          if (piVar17 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar17 + 5);
          unaff_r11 = piVar17;
          piVar17 = (int *)*piVar17;
        }
        piVar17 = unaff_r7 + 100;
        if ((int *)unaff_r7[8] == piVar17) goto LAB_0c919592;
      }
LAB_0c9196f4:
      unaff_r11 = (int *)0x0;
      unaff_r7[2] = piVar21;
      unaff_r10 = unaff_r7[8] + 0x1c;
LAB_0c919702:
      piVar21 = (int *)unaff_r4[1];
      in_lr = *(int **)(unaff_r10 + -0x1c);
      unaff_r7[9] = unaff_r10;
      if (piVar21 == (int *)0x0) {
        piVar22 = (int *)0x0;
      }
      else {
        uVar12 = (int)piVar21 - 1;
        piVar17 = (int *)((uint)piVar21 & uVar12);
        if (piVar17 == (int *)0x0) {
          piVar15 = (int *)((uint)in_lr & uVar12);
        }
        else {
          piVar15 = in_lr;
          if (piVar21 <= in_lr) {
            piVar15 = (int *)((int)in_lr - (int)piVar21 * ((uint)in_lr / (uint)piVar21));
          }
        }
        piVar22 = (int *)((int)piVar15 << 2);
        puVar10 = *(undefined4 **)(*unaff_r4 + (int)piVar15 * 4);
        if ((puVar10 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar10, piVar14 != (int *)0x0)) {
          if (piVar17 == (int *)0x0) {
            do {
              if (in_lr == (int *)piVar14[1]) {
                piVar17 = (int *)piVar14[2];
                if (in_lr == piVar17) goto LAB_0c919768;
                piVar14 = (int *)*piVar14;
              }
              else {
                piVar17 = (int *)((uint)piVar14[1] & uVar12);
                if (piVar15 != piVar17) goto LAB_0c91985e;
                piVar14 = (int *)*piVar14;
              }
              if (piVar14 == (int *)0x0) goto LAB_0c91985e;
            } while( true );
          }
          do {
            piVar17 = (int *)piVar14[1];
            if (in_lr == piVar17) {
              piVar17 = (int *)piVar14[2];
              if (in_lr == piVar17) goto LAB_0c919768;
            }
            else {
              if (piVar21 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
              }
              if (piVar15 != piVar17) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
LAB_0c91985e:
      unaff_r8 = (int *)FUN_0c689664(0x24);
      piVar15 = unaff_r8 + 2;
      if (piVar15 != (int *)0x0) {
        unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
        unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
        unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
        if ((int)((uint)*(byte *)(unaff_r10 + -0x10) << 0x1f) < 0) {
          piVar17 = *(int **)(unaff_r10 + -0xc);
          unaff_r7[8] = *(undefined4 *)(unaff_r10 + -8);
          if (piVar17 < (int *)0xb) {
            *(char *)(unaff_r8 + 5) = (char)((int)piVar17 << 1);
            iVar8 = (int)unaff_r8 + 0x15;
          }
          else {
            cVar26 = SCARRY4((int)piVar17,0x11);
            *unaff_r7 = piVar15;
            if ((int *)0xffffffef < piVar17) goto LAB_0c91ad3a;
            unaff_r7[1] = piVar17;
            unaff_r7[4] = (uint)(piVar17 + 4) & 0xfffffff0;
            iVar8 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
            uVar12 = unaff_r7[4];
            piVar15 = (int *)*unaff_r7;
            piVar17 = (int *)unaff_r7[1];
            piVar15[4] = (int)piVar17;
            piVar15[5] = iVar8;
            piVar15[3] = uVar12 | 1;
          }
          unaff_r7[4] = piVar15;
          func_0x0ca00680(iVar8,unaff_r7[8],(int)piVar17 + 1);
          piVar15 = (int *)unaff_r7[4];
        }
        else {
          in_r12 = unaff_r8 + 5;
          iVar8 = *(int *)(unaff_r10 + -0xc);
          iVar18 = *(int *)(unaff_r10 + -8);
          *in_r12 = *(int *)(unaff_r10 + -0x10);
          unaff_r8[6] = iVar8;
          unaff_r8[7] = iVar18;
        }
        piVar17 = (int *)(uint)*(byte *)(unaff_r10 + -4);
        *(byte *)(piVar15 + 6) = *(byte *)(unaff_r10 + -4);
      }
      fVar27 = (float)unaff_r4[4];
      fVar29 = (float)(unaff_r4[3] + 1);
      fVar28 = (float)piVar21 * fVar27;
      *unaff_r8 = (int)unaff_r11;
      unaff_r8[1] = (int)in_lr;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (piVar21 != (int *)0x0) {
          iVar8 = *unaff_r4;
          goto LAB_0c9198ce;
        }
        piVar15 = (int *)0x1;
      }
      else {
        piVar15 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
      }
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar22 < piVar15) {
        piVar22 = piVar15;
      }
      if (piVar22 == (int *)0x1) {
        piVar21 = (int *)unaff_r4[1];
        if (piVar21 < (int *)0x2) goto LAB_0c91a012;
        piVar22 = (int *)0x2;
      }
      else {
        piVar15 = (int *)((int)piVar22 + -1);
        if (((uint)piVar15 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        piVar21 = (int *)unaff_r4[1];
        if (piVar21 < piVar22) {
          cVar26 = SBORROW4((int)piVar22,0x40000000);
          if (piVar22 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
            iVar8 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar8 != 0) {
LAB_0c919960:
              FUN_0c688864(iVar8,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)piVar22;
            *puVar10 = unaff_r11;
            if (piVar22 != (int *)0x1) goto LAB_0c91997a;
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              uVar12 = 0;
              piVar17 = (int *)piVar21[1];
LAB_0c919f98:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar12) * 4) = 0x2013d6c8;
              in_r12 = (int *)*piVar21;
              uVar20 = (uint)piVar17 & uVar12;
              piVar22 = in_r12;
              while (piVar17 = piVar22, piVar17 != (int *)0x0) {
                uVar19 = piVar17[1] & uVar12;
                if (uVar19 != uVar20) {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[uVar19] == 0) {
                    in_r12[uVar19] = (int)piVar21;
                  }
                  else {
                    *piVar21 = *piVar17;
                    in_r12 = *(int **)(*unaff_r4 + uVar19 * 4);
                    *piVar17 = *in_r12;
                    **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar17;
                    piVar17 = piVar21;
                    uVar19 = uVar20;
                  }
                }
                uVar20 = uVar19;
                piVar21 = piVar17;
                piVar22 = (int *)*piVar17;
              }
            }
            goto LAB_0c9199fa;
          }
          goto LAB_0c91ad3a;
        }
      }
      if (piVar21 <= piVar22) goto LAB_0c9199fc;
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      piVar15 = piVar22;
      if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
        piVar14 = (int *)FUN_0c14b6ec();
        if (piVar22 < piVar14) {
LAB_0c919d06:
          piVar15 = piVar14;
          if (piVar21 <= piVar14) goto LAB_0c9199fa;
        }
        else {
LAB_0c91a0d4:
          if (piVar22 == (int *)0x0) {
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
            piVar21 = (int *)0x0;
            piVar22 = (int *)((int)in_lr << 2);
            goto LAB_0c9198ce;
          }
        }
LAB_0c919c2e:
        cVar26 = SBORROW4((int)piVar15,0x40000000);
        if ((int *)0x3fffffff < piVar15) goto LAB_0c91ad3a;
      }
      else {
        if ((int *)0x1 < piVar14) {
          piVar17 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
          piVar14 = (int *)(1 << ((uint)piVar17 & 0xff));
          if (piVar22 < piVar14) goto LAB_0c919d06;
          goto LAB_0c919c2e;
        }
        if (piVar14 <= piVar22) goto LAB_0c91a0d4;
        piVar15 = (int *)0x1;
      }
      unaff_r7[8] = piVar15;
      puVar10 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
      iVar8 = *unaff_r4;
      param_4 = unaff_r7[8];
      *unaff_r4 = (int)puVar10;
      if (iVar8 == 0) {
        unaff_r4[1] = param_4;
      }
      else {
        iVar18 = unaff_r4[1];
        unaff_r7[8] = param_4;
        FUN_0c688864(iVar8,iVar18 << 2);
        param_4 = unaff_r7[8];
        puVar10 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = param_4;
      }
      *puVar10 = 0;
      if (param_4 == 1) {
        param_1 = (int *)unaff_r4[2];
        if (param_1 != (int *)0x0) {
          in_r12 = (int *)0x0;
          uVar12 = param_1[1];
LAB_0c91abe6:
          *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar12) * 4) = 0x2013d6c8;
          uVar12 = (uint)in_r12 & uVar12;
          piVar21 = (int *)*param_1;
          while (piVar22 = piVar21, piVar22 != (int *)0x0) {
            uVar20 = (uint)in_r12 & piVar22[1];
            if (uVar20 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar20 * 4) = param_1;
              }
              else {
                *param_1 = *piVar22;
                *piVar22 = **(int **)(*unaff_r4 + uVar20 * 4);
                **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar22;
                piVar22 = param_1;
                uVar20 = uVar12;
              }
            }
            uVar12 = uVar20;
            param_1 = piVar22;
            piVar21 = (int *)*piVar22;
          }
        }
      }
      else {
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)piVar15 * 4 - iVar8 != 0);
        param_1 = (int *)unaff_r4[2];
        if (param_1 != (int *)0x0) {
          in_r12 = (int *)(param_4 - 1);
          uVar12 = param_1[1];
          if (((uint)in_r12 & param_4) == 0) goto LAB_0c91abe6;
          if (param_4 <= uVar12) {
            uVar12 = uVar12 - param_4 * (uVar12 / param_4);
          }
          *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d6c8;
          param_2 = (int *)*param_1;
          in_r12 = param_2;
          if (param_2 != (int *)0x0) goto LAB_0c919cda;
        }
      }
      goto LAB_0c9199fa;
    }
LAB_0c919cda:
    param_3 = param_2[1];
    if (param_4 <= param_3) {
      in_r12 = (int *)(param_3 / param_4);
      param_3 = param_3 - param_4 * (int)in_r12;
    }
    if (param_3 == uVar12) goto LAB_0c919cf0;
    in_r12 = (int *)*unaff_r4;
    if (in_r12[param_3] == 0) goto code_r0x0c91ab30;
    *param_1 = *param_2;
    in_r12 = *(int **)(*unaff_r4 + param_3 * 4);
    *param_2 = *in_r12;
    **(undefined4 **)(*unaff_r4 + param_3 * 4) = param_2;
    piVar21 = (int *)*param_1;
  } while( true );
LAB_0c91adbc:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar21;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c91adec:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar12 << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar21;
  } while( true );
LAB_0c91acfe:
  piVar15 = (int *)(in_lr[1] & (uint)piVar17);
  uVar2 = CONCAT44(in_lr,piVar15);
  if (piVar15 != (int *)uVar30) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c91a594:
    piVar17 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r4 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar14 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    in_lr = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (in_lr < (int *)((int)piVar14 + 1)) {
      in_lr = (int *)((int)piVar14 + 1);
    }
    piVar15 = (int *)((int)in_lr + -1);
    uVar12 = (uint)piVar15 & (uint)in_lr;
joined_r0x0c91a2dc:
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
    piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar17 != (int *)0x0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    in_lr = piVar14;
    if (piVar14 < piVar15) {
      in_lr = piVar15;
    }
    if (in_lr != (int *)0x1) {
      piVar15 = (int *)((int)in_lr + -1);
      if (((uint)piVar15 & (uint)in_lr) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    in_lr = (int *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  piVar14 = in_lr;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar15 = (int *)((int)unaff_r4 + -1), ((uint)piVar15 & (uint)unaff_r4) != 0)) {
    piVar11 = (int *)FUN_0c14b6ec();
    if (piVar11 <= in_lr) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar14 = piVar11;
    if (unaff_r4 <= piVar11) goto LAB_0c91a3a2;
  }
  else if (piVar11 < (int *)0x2) {
    if (in_lr < piVar11) {
      piVar14 = (int *)0x1;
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
      piVar14 = (int *)0xffffffff;
      piVar15 = (int *)piVar22[1];
LAB_0c91a668:
      piVar15 = (int *)((uint)piVar15 & (uint)piVar14);
      puVar10 = *(undefined4 **)(iVar8 + (int)piVar15 * 4);
      piVar11 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar15 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
    piVar11 = (int *)(1 << ((uint)piVar15 & 0xff));
    if (in_lr < piVar11) goto LAB_0c91a80c;
  }
  cVar26 = SBORROW4((int)piVar14,0x40000000);
  if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar10;
  if (iVar8 == 0) {
    unaff_r11[1] = (int)piVar14;
  }
  else {
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar10 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar14;
  }
  *puVar10 = 0;
  if (piVar14 == (int *)0x1) {
    piVar17 = (int *)0x0;
    puVar10 = (undefined4 *)unaff_r11[2];
    if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar15 = (int *)puVar10[1];
    goto LAB_0c91acbc;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar14 * 4 != iVar8);
  puVar10 = (undefined4 *)unaff_r11[2];
  if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  piVar17 = (int *)((int)piVar14 + -1);
  piVar15 = (int *)puVar10[1];
  if (((uint)piVar17 & (uint)piVar14) == 0) goto LAB_0c91acbc;
  if (piVar14 <= piVar15) {
    piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar10;
  piVar17 = piVar15;
  puVar10 = (undefined4 *)*puVar6;
  if (puVar10 != (undefined4 *)0x0) {
    while( true ) {
      piVar15 = (int *)puVar10[1];
      if (piVar14 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
      }
      if (piVar15 == piVar17) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) break;
      *puVar6 = *puVar10;
      *puVar10 = **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = puVar10;
      puVar10 = (undefined4 *)*puVar6;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar8 = *unaff_r11;
  piVar17 = (int *)((uint)unaff_r4 & (uint)in_r12);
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
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 == (int *)0x0) goto LAB_0c91a3a2;
    uVar12 = 0;
    piVar15 = (int *)piVar17[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)in_lr * 4);
  piVar17 = (int *)unaff_r11[2];
  if (piVar17 == (int *)0x0) goto LAB_0c91a3a2;
  uVar12 = (int)in_lr - 1;
  piVar15 = (int *)piVar17[1];
  if ((uVar12 & (uint)in_lr) != 0) {
    if (in_lr <= piVar15) {
      piVar15 = (int *)((int)piVar15 - (int)in_lr * ((uint)piVar15 / (uint)in_lr));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d6b4;
    piVar14 = (int *)*piVar17;
joined_r0x0c91a354:
    do {
      in_r12 = piVar21;
      if (piVar14 == (int *)0x0) goto LAB_0c91a3a2;
      piVar11 = (int *)piVar14[1];
      if (in_lr <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)in_lr * ((uint)piVar11 / (uint)in_lr));
      }
      if (piVar11 != piVar15) {
        if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) {
          *piVar17 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4);
          **(int **)(*unaff_r11 + (int)piVar11 * 4) = (int)piVar14;
          piVar14 = (int *)*piVar17;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar17;
      }
      piVar17 = piVar14;
      piVar14 = (int *)*piVar14;
      piVar15 = piVar11;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & uVar12) * 4) = 0x2013d6b4;
  uVar20 = (uint)piVar15 & uVar12;
  piVar15 = (int *)*piVar17;
  while (piVar14 = piVar15, in_r12 = piVar21, piVar14 != (int *)0x0) {
    uVar19 = piVar14[1] & uVar12;
    if (uVar19 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar14;
        *piVar14 = **(int **)(*unaff_r11 + uVar19 * 4);
        **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar14;
        uVar19 = uVar20;
        piVar14 = piVar17;
      }
    }
    uVar20 = uVar19;
    piVar17 = piVar14;
    piVar15 = (int *)*piVar14;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar30 = CONCAT44(puVar10,(uint)piVar15 & (uint)piVar17);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & (uint)piVar17) * 4) = 0x2013d6b4;
  in_lr = (int *)*puVar10;
  goto joined_r0x0c91acfa;
code_r0x0c919b3a:
  *piVar15 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  piVar17 = (int *)*unaff_r11;
  *(int **)piVar17[(int)piVar24] = piVar11;
  piVar11 = (int *)*piVar15;
  goto joined_r0x0c919b28;
LAB_0c919592:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
  FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
  piVar17 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
  if (-1 < (int)piVar17) goto LAB_0c91978e;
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
  piVar17 = unaff_r7 + 100;
  unaff_r10 = unaff_r10 + 0x1c;
  if ((int *)unaff_r7[9] == piVar17) goto LAB_0c919776;
  goto LAB_0c919702;
LAB_0c91a012:
  puVar10 = (undefined4 *)FUN_0c689664(8);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar8 != 0) {
    piVar22 = (int *)0x2;
    goto LAB_0c919960;
  }
  *puVar10 = 0;
  piVar22 = (int *)0x2;
  unaff_r4[1] = 2;
LAB_0c91997a:
  iVar8 = 4;
  do {
    *(int **)(*unaff_r4 + iVar8) = unaff_r11;
    iVar8 = iVar8 + 4;
  } while ((int)piVar22 * 4 != iVar8);
  piVar21 = (int *)unaff_r4[2];
  if (piVar21 != (int *)0x0) {
    uVar12 = (int)piVar22 - 1;
    piVar17 = (int *)piVar21[1];
    if (((uint)piVar22 & uVar12) == 0) goto LAB_0c919f98;
    if (piVar22 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d6c8;
    piVar15 = (int *)*piVar21;
joined_r0x0c9199b2:
    in_r12 = in_lr;
    if (piVar15 != (int *)0x0) {
      do {
        piVar14 = piVar15;
        piVar11 = (int *)piVar14[1];
        if (piVar22 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
        }
        if (piVar11 != piVar17) {
          if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c9199c2;
          *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar21;
        }
        piVar15 = (int *)*piVar14;
        piVar21 = piVar14;
        piVar17 = piVar11;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c9199fa;
code_r0x0c9199c2:
  *piVar21 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar14;
  piVar15 = (int *)*piVar21;
  goto joined_r0x0c9199b2;
}


