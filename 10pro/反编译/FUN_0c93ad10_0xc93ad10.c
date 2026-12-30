// FUN_0c93ad10 @ 0xc93ad10  (thumb)

void FUN_0c93ad10(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [4];
  int iVar4;
  byte *pbVar5;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined1 uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  int *unaff_r4;
  undefined4 *puVar27;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint unaff_r9;
  uint uVar31;
  int *unaff_r10;
  byte *pbVar32;
  int *unaff_r11;
  int *in_r12;
  char in_CY;
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  int *piStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  char *pcStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  char cStack_2c;
  int iStack_28;
  byte *pbVar6;
  
  if (in_CY != '\0') {
    unaff_r10 = (int *)((int)unaff_r4 - (int)unaff_r8 * (int)unaff_r10);
  }
  piVar17 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
  unaff_r7[2] = (int)unaff_r10 << 2;
  if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
    unaff_r7[4] = unaff_r5;
    do {
      piVar18 = (int *)piVar17[1];
      if (unaff_r4 == piVar18) {
LAB_0c93a522:
        uVar19 = (uint)*(byte *)(piVar17 + 2);
        in_r12 = piVar17 + 2;
        if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c93a52e;
LAB_0c93aa38:
        if (unaff_r9 == uVar19 >> 1) {
          if (unaff_r9 != 0) {
            pcVar11 = (char *)((int)unaff_r11 + -1);
            piVar18 = in_r12;
            while( true ) {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar18 != *pcVar11) break;
              if ((char *)((int)in_r12 + ((uVar19 >> 1) - (int)piVar18)) == (char *)0x0)
              goto LAB_0c93aa68;
            }
            goto LAB_0c93a548;
          }
          goto LAB_0c93aa68;
        }
      }
      else {
        if (unaff_r7[1] != 0) {
          do {
            if (unaff_r8 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)unaff_r8 * ((uint)piVar18 / (uint)unaff_r8));
            }
            if ((unaff_r10 != piVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c93a54e;
            piVar18 = (int *)piVar17[1];
          } while (unaff_r4 != piVar18);
          goto LAB_0c93a522;
        }
        do {
          if ((unaff_r10 != (int *)((uint)piVar18 & param_2)) ||
             (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c93a54e;
          piVar18 = (int *)piVar17[1];
        } while (unaff_r4 != piVar18);
        uVar19 = (uint)*(byte *)(piVar17 + 2);
        in_r12 = piVar17 + 2;
        if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c93aa38;
LAB_0c93a52e:
        if ((in_r12[1] == unaff_r9) && (iVar4 = FUN_0c130b48(in_r12[2]), iVar4 == 0)) {
LAB_0c93aa68:
          unaff_r5 = (int *)unaff_r7[4];
          goto LAB_0c93a5e6;
        }
      }
LAB_0c93a548:
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
LAB_0c93a54e:
    unaff_r5 = (int *)unaff_r7[4];
  }
  piVar17 = (int *)FUN_0c689664(0x20);
  if (piVar17 + 2 != (int *)0x0) {
    unaff_r10 = (int *)unaff_r7[0xe];
    iVar28 = unaff_r7[0xf];
    in_r12 = unaff_r7 + 10;
    piVar17[5] = unaff_r7[0xd];
    piVar17[6] = (int)unaff_r10;
    iVar4 = *in_r12;
    iVar8 = unaff_r7[0xb];
    iVar13 = unaff_r7[0xc];
    piVar17[7] = iVar28;
    unaff_r7[10] = 0;
    piVar17[2] = iVar4;
    piVar17[3] = iVar8;
    piVar17[4] = iVar13;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar28 == 0) {
      piVar17[5] = (int)(piVar17 + 6);
    }
    else {
      unaff_r10[2] = (int)(piVar17 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar35 = (float)unaff_r5[4];
  fVar37 = (float)(unaff_r5[3] + 1);
  fVar36 = (float)unaff_r8 * fVar35;
  piVar17[1] = (int)unaff_r4;
  *piVar17 = 0;
  if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
    if (unaff_r8 == (int *)0x0) {
      piVar18 = (int *)0x1;
      goto LAB_0c93aad0;
    }
    iVar4 = *unaff_r5;
    iVar8 = unaff_r7[2];
  }
  else {
    piVar18 = (int *)((int)unaff_r8 * 2);
    if (unaff_r8 < (int *)0x3) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    else if (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
LAB_0c93aad0:
    fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
    piVar26 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (piVar26 < piVar18) {
      piVar26 = piVar18;
    }
    if (piVar26 == (int *)0x1) {
      unaff_r8 = (int *)unaff_r5[1];
      if ((int *)0x1 < unaff_r8) {
        piVar26 = (int *)0x2;
        goto LAB_0c93ac00;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r5;
      *unaff_r5 = (int)puVar10;
      if (iVar4 != 0) {
        piVar26 = (int *)0x2;
LAB_0c93ab18:
        FUN_0c688864(iVar4,unaff_r5[1] << 2);
        puVar10 = (undefined4 *)*unaff_r5;
        goto LAB_0c93ab22;
      }
      piVar26 = (int *)0x2;
      *puVar10 = 0;
      unaff_r5[1] = 2;
LAB_0c93ab34:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar10 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar26 * 4 == iVar4) break;
        puVar10 = (undefined4 *)*unaff_r5;
      }
      piVar18 = (int *)unaff_r5[2];
      if (piVar18 != (int *)0x0) {
        pcVar11 = (char *)((int)piVar26 + -1);
        piVar25 = (int *)piVar18[1];
        if (((uint)pcVar11 & (uint)piVar26) == 0) {
LAB_0c93ae14:
          *(int **)(*unaff_r5 + ((uint)piVar25 & (uint)pcVar11) * 4) = unaff_r5 + 2;
          uVar19 = (uint)piVar25 & (uint)pcVar11;
          piVar26 = (int *)*piVar18;
          while (piVar25 = piVar26, piVar25 != (int *)0x0) {
            uVar29 = piVar25[1] & (uint)pcVar11;
            if (uVar29 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar29 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar29 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar25;
                *piVar25 = **(int **)(*unaff_r5 + uVar29 * 4);
                **(undefined4 **)(*unaff_r5 + uVar29 * 4) = piVar25;
                uVar29 = uVar19;
                piVar25 = piVar18;
              }
            }
            uVar19 = uVar29;
            piVar18 = piVar25;
            piVar26 = (int *)*piVar25;
          }
        }
        else {
          if (piVar26 <= piVar25) {
            piVar25 = (int *)((int)piVar25 - (int)piVar26 * ((uint)piVar25 / (uint)piVar26));
          }
          *(int **)(*unaff_r5 + (int)piVar25 * 4) = unaff_r5 + 2;
          for (piVar14 = (int *)*piVar18; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            piVar21 = (int *)piVar14[1];
            if (piVar26 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
            }
            if (piVar21 != piVar25) {
              if (*(int *)(*unaff_r5 + (int)piVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar21 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar14;
                *piVar14 = **(undefined4 **)(*unaff_r5 + (int)piVar21 * 4);
                **(int **)(*unaff_r5 + (int)piVar21 * 4) = (int)piVar14;
                piVar21 = piVar25;
                piVar14 = piVar18;
              }
            }
            piVar18 = piVar14;
            piVar25 = piVar21;
          }
        }
      }
      goto LAB_0c93abc6;
    }
    if (((uint)((int)piVar26 + -1) & (uint)piVar26) != 0) {
      piVar26 = (int *)FUN_0c14b6ec(piVar26);
    }
    unaff_r8 = (int *)unaff_r5[1];
    if (unaff_r8 < piVar26) {
      if (piVar26 < (int *)0x40000000) {
        puVar10 = (undefined4 *)FUN_0c689664((int)piVar26 << 2);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar10;
        if (iVar4 != 0) goto LAB_0c93ab18;
LAB_0c93ab22:
        pcVar11 = (char *)0x0;
        unaff_r5[1] = (int)piVar26;
        *puVar10 = 0;
        if (piVar26 != (int *)0x1) {
          puVar10 = (undefined4 *)*unaff_r5;
          goto LAB_0c93ab34;
        }
        piVar18 = (int *)unaff_r5[2];
        if (piVar18 != (int *)0x0) {
          piVar25 = (int *)piVar18[1];
          goto LAB_0c93ae14;
        }
        goto LAB_0c93abc6;
      }
LAB_0c93af50:
      heapcheck();
      iVar4 = iRam2013d8a4;
      if (iRam2013d8a4 != 0) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iRam2013d8a0 + iVar8 * 4) = 0;
          piVar17 = piRam2013d8a8;
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
        piRam2013d8a8 = (int *)0x0;
        uRam2013d8ac = 0;
        if (piVar17 != (int *)0x0) {
          bVar1 = *(byte *)(piVar17 + 5);
          piVar18 = (int *)*piVar17;
          while( true ) {
            piVar26 = piVar18;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
              FUN_0c688864(piVar17,0x24);
            }
            else {
              FUN_0c688864(piVar17,0x24);
            }
            if (piVar26 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar26 + 5);
            piVar18 = (int *)*piVar26;
            piVar17 = piVar26;
          }
        }
      }
      piVar26 = piRam2013d890;
      piVar25 = (int *)0x0;
      piVar17 = (int *)0x10;
      piVar18 = (int *)0x2013d88c;
      auStack_44 = (undefined1  [4])0x113;
      piStack_40 = (int *)&UNK_0c9fc93d;
      piStack_3c = (int *)&UNK_0c9f9abd;
      auStack_38[0] = 0;
      cStack_2c = '\x10';
      if (piRam2013d890 == (int *)0x0) {
LAB_0c93b104:
        piStack_4c = &iStack_28;
        unaff_r11 = (int *)0x0;
        piVar25 = (int *)0x113;
        piVar14 = piRam2013d890;
        piVar21 = piRam2013d890;
        piVar26 = in_r12;
        if (piRam2013d890 == (int *)0x0) goto LAB_0c93b17e;
        goto LAB_0c93b118;
      }
      do {
        piVar17 = piRam2013d88c;
        piRam2013d88c[(int)piVar25] = 0;
        piVar14 = piRam2013d894;
        piVar25 = (int *)((int)piVar25 + 1);
      } while (piVar26 != piVar25);
      piRam2013d894 = (int *)0x0;
      uRam2013d898 = 0;
      if (piVar14 == (int *)0x0) goto LAB_0c93b104;
      piVar14[2] = 0x113;
      piVar14[3] = (int)&UNK_0c9fc93d;
      piVar14[4] = (int)&UNK_0c9f9abd;
      FUN_0c15daf8(piVar14 + 5,auStack_38);
      *(char *)(piVar14 + 8) = cStack_2c;
      piVar21 = (int *)piVar14[2];
      puVar10 = (undefined4 *)*piVar14;
      piVar14[1] = (int)piVar21;
      if (piRam2013d890 == (int *)0x0) {
        fVar35 = (float)FPRoundInt((float)(uRam2013d898 + 1) / fRam2013d89c,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (piVar25 < (int *)0x2) {
          piVar17 = (int *)FUN_0c689664(8);
          if (piRam2013d88c != (int *)0x0) {
            piVar25 = (int *)0x2;
            piVar18 = piRam2013d88c;
            piRam2013d88c = piVar17;
            goto LAB_0c93b524;
          }
          piVar25 = (int *)0x2;
          piRam2013d88c = piVar17;
          *piVar17 = 0;
          piRam2013d890 = (int *)0x2;
LAB_0c93b53a:
          iVar4 = 4;
          do {
            pcVar11 = (char *)((int)piRam2013d88c + iVar4);
            pcVar11[0] = '\0';
            piVar17 = piRam2013d894;
            pcVar11[1] = '\0';
            pcVar11[2] = '\0';
            pcVar11[3] = '\0';
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)piVar25 * 4);
          if (piRam2013d894 != (int *)0x0) {
            pcVar11 = (char *)((int)piVar25 + -1);
            in_r12 = (int *)piRam2013d894[1];
            if (((uint)pcVar11 & (uint)piVar25) != 0) {
              if (piVar25 <= in_r12) {
                in_r12 = (int *)((int)in_r12 - (int)piVar25 * ((uint)in_r12 / (uint)piVar25));
              }
              piRam2013d88c[(int)in_r12] = 0x2013d894;
              piVar18 = (int *)*piVar17;
joined_r0x0c93b56e:
              if (piVar18 != (int *)0x0) {
                do {
                  piVar26 = piVar18;
                  piVar21 = (int *)piVar26[1];
                  if (piVar25 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25))
                    ;
                  }
                  if (piVar21 != in_r12) {
                    if (piRam2013d88c[(int)piVar21] != 0) goto code_r0x0c93b584;
                    piRam2013d88c[(int)piVar21] = (int)piVar17;
                  }
                  piVar18 = (int *)*piVar26;
                  piVar17 = piVar26;
                  in_r12 = piVar21;
                  if ((int *)*piVar26 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93b5c0;
            }
            goto LAB_0c93b8b8;
          }
        }
        else {
          if (piVar25 == (int *)0x0) {
            piVar25 = (int *)0x1;
          }
          piVar22 = (int *)((int)piVar25 + -1);
          piVar26 = in_r12;
          if (((uint)piVar22 & (uint)piVar25) != 0) goto LAB_0c93b64e;
LAB_0c93b50e:
          bVar34 = (int *)0x3fffffff < piVar25;
          bVar33 = piVar25 == (int *)0x40000000;
          piVar23 = piRam2013d890;
          if (bVar34) goto LAB_0c93bbc4;
          piVar17 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar33 = piRam2013d88c != (int *)0x0;
          piVar18 = piRam2013d88c;
          piRam2013d88c = piVar17;
          if (bVar33) {
LAB_0c93b524:
            FUN_0c688864(piVar18,(int)piRam2013d890 << 2);
          }
          pcVar11 = (char *)0x0;
          piRam2013d890 = piVar25;
          *piRam2013d88c = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c93b53a;
          if (piRam2013d894 == (int *)0x0) goto LAB_0c93b5c0;
          in_r12 = (int *)piRam2013d894[1];
LAB_0c93b8b8:
          piVar17 = piRam2013d894;
          piRam2013d88c[(int)((uint)pcVar11 & (uint)in_r12)] = 0x2013d894;
          in_r12 = (int *)((uint)pcVar11 & (uint)in_r12);
          piVar18 = (int *)*piVar17;
          while (piVar26 = piVar18, piVar26 != (int *)0x0) {
            piVar18 = (int *)(piVar26[1] & (uint)pcVar11);
            if (piVar18 != in_r12) {
              if (piRam2013d88c[(int)piVar18] == 0) {
                piRam2013d88c[(int)piVar18] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar26;
                *piVar26 = *(int *)piRam2013d88c[(int)piVar18];
                *(int **)piRam2013d88c[(int)piVar18] = piVar26;
                piVar26 = piVar17;
                piVar18 = in_r12;
              }
            }
            in_r12 = piVar18;
            piVar17 = piVar26;
            piVar18 = (int *)*piVar26;
          }
        }
LAB_0c93b5c0:
        piVar26 = (int *)((int)piRam2013d890 + -1);
        piVar21 = (int *)piVar14[1];
        piVar25 = (int *)((uint)piRam2013d890 & (uint)piVar26);
LAB_0c93b5ce:
        piVar23 = piRam2013d890;
        unaff_r11 = piRam2013d88c;
        if (piVar25 != (int *)0x0) {
          if (piRam2013d890 <= piVar21) {
            piVar21 = (int *)((int)piVar21 -
                             (int)piRam2013d890 * ((uint)piVar21 / (uint)piRam2013d890));
          }
          piVar17 = (int *)piRam2013d88c[(int)piVar21];
          unaff_r10 = piVar26;
          piVar26 = in_r12;
          goto joined_r0x0c93b5e4;
        }
      }
      else {
        piVar26 = (int *)((int)piRam2013d890 + -1);
        piVar25 = (int *)((uint)piRam2013d890 & (uint)piVar26);
        if (piVar25 == (int *)0x0) {
          piVar17 = (int *)((uint)piVar21 & (uint)piVar26);
        }
        else {
          piVar17 = piVar21;
          if (piRam2013d890 <= piVar21) {
            piVar17 = (int *)((int)piVar21 -
                             (int)piRam2013d890 * ((uint)piVar21 / (uint)piRam2013d890));
          }
        }
        unaff_r10 = piVar26;
        unaff_r11 = piRam2013d88c;
        in_r12 = piVar26;
        if (((int *)piRam2013d88c[(int)piVar17] == (int *)0x0) ||
           (piVar22 = *(int **)piRam2013d88c[(int)piVar17], piVar22 == (int *)0x0)) {
          fVar36 = (float)(uRam2013d898 + 1);
          fVar35 = (float)piRam2013d890 * fRam2013d89c;
          if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35)))
          goto LAB_0c93b61a;
          goto LAB_0c93b5ce;
        }
        piVar23 = piRam2013d890;
        if (piVar25 == (int *)0x0) {
          do {
            while (piVar21 != (int *)piVar22[1]) {
              if ((piVar17 != (int *)((uint)piVar26 & (uint)piVar22[1])) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c93b850;
            }
            unaff_r10 = (int *)0x0;
            if (piVar22[2] == piVar14[2]) goto LAB_0c93b084;
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
LAB_0c93b850:
          unaff_r10 = (int *)0x0;
        }
        else {
          do {
            piVar15 = (int *)piVar22[1];
            unaff_r11 = piVar25;
            if (piVar21 == piVar15) {
              if (piVar14[2] == piVar22[2]) goto LAB_0c93b084;
            }
            else {
              if (piRam2013d890 <= piVar15) {
                unaff_r10 = (int *)((uint)piVar15 / (uint)piRam2013d890);
                piVar15 = (int *)((int)piVar15 - (int)piRam2013d890 * (int)unaff_r10);
              }
              if (piVar17 != piVar15) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        fVar36 = (float)(uRam2013d898 + 1);
        fVar35 = (float)piRam2013d890 * fRam2013d89c;
        if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
          piVar25 = (int *)((uint)piRam2013d890 & (uint)piVar26);
          goto LAB_0c93b5ce;
        }
LAB_0c93b61a:
        piVar17 = (int *)(uRam2013d898 + 1);
        piVar21 = (int *)((int)piRam2013d890 * 2);
        if (piRam2013d890 < (int *)0x3) {
          fVar35 = (float)FPRoundInt(fVar36 / fRam2013d89c,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (piVar25 < (int *)((int)piVar21 + 1)) {
            piVar25 = (int *)((int)piVar21 + 1);
          }
          piVar22 = (int *)((int)piVar25 + -1);
          if (((uint)piVar22 & (uint)piVar25) == 0) goto LAB_0c93b50e;
LAB_0c93b64e:
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
LAB_0c93b65a:
          in_r12 = piVar26;
          if (piRam2013d890 < piVar25) goto LAB_0c93b50e;
          if (piVar25 < piRam2013d890) goto LAB_0c93b662;
          goto LAB_0c93b5c0;
        }
        fVar35 = (float)FPRoundInt(fVar36 / fRam2013d89c,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (piVar25 != (int *)0x0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
        piVar25 = piVar21;
        if (piVar21 < piVar22) {
          piVar25 = piVar22;
        }
        if (piVar25 != (int *)0x1) {
          piVar22 = (int *)((int)piVar25 + -1);
          if (((uint)piVar22 & (uint)piVar25) != 0) goto LAB_0c93b64e;
          goto LAB_0c93b65a;
        }
        piVar25 = (int *)0x2;
LAB_0c93b662:
        piVar23 = piRam2013d890;
        fVar35 = (float)FPRoundInt((float)uRam2013d898 / fRam2013d89c,0x20,1,0);
        piVar26 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        unaff_r10 = piVar25;
        if (((int *)0x2 < piRam2013d890) &&
           (piVar22 = (int *)((int)piRam2013d890 + -1), ((uint)piVar22 & (uint)piRam2013d890) == 0))
        {
          if ((int *)0x1 < piVar26) {
            piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
            piVar26 = (int *)(1 << ((uint)piVar22 & 0xff));
            if (piVar25 < piVar26) goto LAB_0c93b956;
            goto LAB_0c93b95c;
          }
          if (piVar26 <= piVar25) goto LAB_0c93b692;
          unaff_r10 = (int *)0x1;
LAB_0c93b964:
          piVar18 = (int *)FUN_0c689664((int)unaff_r10 * 4);
          piVar17 = piRam2013d88c;
          bVar33 = piRam2013d88c != (int *)0x0;
          piRam2013d88c = piVar18;
          if (bVar33) {
            FUN_0c688864(piVar17,(int)piRam2013d890 << 2);
          }
          pcVar11 = (char *)0x0;
          piRam2013d890 = unaff_r10;
          *piRam2013d88c = 0;
          if (unaff_r10 == (int *)0x1) {
            if (piRam2013d894 != (int *)0x0) {
              piVar17 = (int *)piRam2013d894[1];
LAB_0c93bb3e:
              piVar18 = piRam2013d894;
              piRam2013d88c[(uint)piVar17 & (uint)pcVar11] = 0x2013d894;
              uVar19 = (uint)piVar17 & (uint)pcVar11;
              piVar26 = (int *)*piVar18;
              piVar17 = piRam2013d88c;
              while (piVar25 = piVar26, piRam2013d88c = piVar17, piVar25 != (int *)0x0) {
                uVar29 = piVar25[1] & (uint)pcVar11;
                if (uVar29 != uVar19) {
                  if (piVar17[uVar29] == 0) {
                    piVar17[uVar29] = (int)piVar18;
                    in_r12 = piVar17;
                  }
                  else {
                    *piVar18 = *piVar25;
                    in_r12 = (int *)piRam2013d88c[uVar29];
                    *piVar25 = *in_r12;
                    *(int **)piRam2013d88c[uVar29] = piVar25;
                    piVar25 = piVar18;
                    uVar29 = uVar19;
                  }
                }
                uVar19 = uVar29;
                piVar17 = piRam2013d88c;
                piVar18 = piVar25;
                piVar26 = (int *)*piVar25;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pcVar11 = (char *)((int)piRam2013d88c + iVar4);
              pcVar11[0] = '\0';
              piVar18 = piRam2013d894;
              pcVar11[1] = '\0';
              pcVar11[2] = '\0';
              pcVar11[3] = '\0';
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r10 * 4 != iVar4);
            if (piRam2013d894 != (int *)0x0) {
              pcVar11 = (char *)((int)unaff_r10 + -1);
              piVar17 = (int *)piRam2013d894[1];
              if (((uint)pcVar11 & (uint)unaff_r10) == 0) goto LAB_0c93bb3e;
              if (unaff_r10 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10))
                ;
              }
              piRam2013d88c[(int)piVar17] = 0x2013d894;
              piVar26 = (int *)*piVar18;
              while (piVar25 = piVar26, in_r12 = piVar14, piVar25 != (int *)0x0) {
                piVar21 = (int *)piVar25[1];
                if (unaff_r10 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 -
                                   (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10));
                }
                if (piVar21 != piVar17) {
                  if (piRam2013d88c[(int)piVar21] == 0) {
                    piRam2013d88c[(int)piVar21] = (int)piVar18;
                  }
                  else {
                    *piVar18 = *piVar25;
                    *piVar25 = *(int *)piRam2013d88c[(int)piVar21];
                    *(int **)piRam2013d88c[(int)piVar21] = piVar25;
                    piVar25 = piVar18;
                    piVar21 = piVar17;
                  }
                }
                piVar17 = piVar21;
                piVar18 = piVar25;
                piVar26 = (int *)*piVar25;
              }
            }
          }
          goto LAB_0c93b5c0;
        }
        piVar26 = (int *)FUN_0c14b6ec();
        if (piVar25 < piVar26) {
LAB_0c93b956:
          unaff_r10 = piVar26;
          if (piVar23 <= piVar26) goto LAB_0c93b5c0;
LAB_0c93b95c:
          bVar34 = (int *)0x3fffffff < unaff_r10;
          bVar33 = unaff_r10 == (int *)0x40000000;
          if (bVar34) goto LAB_0c93bbc4;
          goto LAB_0c93b964;
        }
LAB_0c93b692:
        piVar26 = piRam2013d88c;
        if (piVar25 != (int *)0x0) goto LAB_0c93b95c;
        bVar33 = piRam2013d88c != (int *)0x0;
        unaff_r11 = piRam2013d88c;
        piRam2013d88c = piVar25;
        if (bVar33) {
          FUN_0c688864(piVar26,(int)piRam2013d890 << 2);
          unaff_r11 = piRam2013d88c;
        }
        piVar23 = (int *)0x0;
        piVar26 = (int *)0xffffffff;
        piVar21 = (int *)piVar14[1];
        piRam2013d890 = piVar25;
      }
      piVar21 = (int *)((uint)piVar21 & (uint)piVar26);
      piVar17 = (int *)unaff_r11[(int)piVar21];
      piVar25 = (int *)0x0;
      unaff_r10 = piVar26;
      piVar26 = in_r12;
joined_r0x0c93b5e4:
      if (piVar17 == (int *)0x0) {
        *piVar14 = (int)piRam2013d894;
        piRam2013d894 = piVar14;
        piRam2013d88c[(int)piVar21] = 0x2013d894;
        if (*piVar14 != 0) {
          piVar17 = *(int **)(*piVar14 + 4);
          if (piVar25 == (int *)0x0) {
            piVar17 = (int *)((uint)piVar17 & (uint)unaff_r10);
          }
          else if (piVar23 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
          }
          piRam2013d88c[(int)piVar17] = (int)piVar14;
        }
      }
      else {
        *piVar14 = *piVar17;
        *piVar17 = (int)piVar14;
      }
      uRam2013d898 = uRam2013d898 + 1;
LAB_0c93b084:
      if (puVar10 != (undefined4 *)0x0) {
        puVar27 = (undefined4 *)*puVar10;
        piVar14 = (int *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
        if ((int)piVar14 < 0) goto LAB_0c93b0ae;
        while (FUN_0c688864(puVar10,0x24), puVar10 = puVar27, puVar27 != (undefined4 *)0x0) {
          while( true ) {
            puVar27 = (undefined4 *)*puVar10;
            piVar14 = (int *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
            if (-1 < (int)piVar14) break;
LAB_0c93b0ae:
            FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
            FUN_0c688864(puVar10,0x24);
            puVar10 = puVar27;
            if (puVar27 == (undefined4 *)0x0) goto LAB_0c93b0c6;
          }
        }
      }
LAB_0c93b0c6:
      in_r12 = piVar26;
      piVar18 = piRam2013d884;
      piVar25 = piRam2013d888;
      if ((int)(auStack_38[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
        in_r12 = piVar26;
        piVar18 = piRam2013d884;
        piVar25 = piRam2013d888;
      }
      piVar17 = (int *)(uRam2013d880 << 0x1f);
      piRam2013d884 = piVar18;
      piRam2013d888 = piVar25;
      auVar3 = (undefined1  [4])uRam2013d880;
      if ((int)piVar17 < 0) {
        piVar22 = (int *)0x2013d880;
        if (piVar18 < (int *)0xb) {
          auStack_44._1_3_ = (undefined3)((uint)auStack_44 >> 8);
          auStack_44[0] = (char)((int)piVar18 << 1);
          piVar17 = (int *)(auStack_44 + 1);
        }
        else {
          bVar34 = (int *)0xffffffee < piVar18;
          bVar33 = piVar18 == (int *)0xffffffef;
          if ((int *)0xffffffef < piVar18) {
LAB_0c93bbc4:
            pcVar11 = (char *)0xc93bbc9;
            uVar38 = heapcheck();
            iStack_78 = iRam0000001f;
            piVar26 = piRam0000001b;
            uVar19 = uRam00000017;
            iVar4 = iRam00000013;
            pcVar12 = (char *)((ulonglong)uVar38 >> 0x20);
            if (bVar34 && !bVar33) goto LAB_0c93baf4;
            piVar17 = (int *)0x13;
            if (bVar34) {
LAB_0c93bad0:
              in_r12 = (int *)piVar17[1];
              do {
                *(undefined4 *)(*piVar18 + (int)((uint)in_r12 & (uint)pcVar12) * 4) = 0x2013d894;
                piVar14 = (int *)((uint)in_r12 & (uint)pcVar12);
                piVar26 = (int *)*piVar17;
                pcVar11 = pcVar12;
                while (piVar21 = piVar26, in_r12 = piVar25, piVar21 != (int *)0x0) {
                  piVar22 = (int *)((uint)pcVar11 & piVar21[1]);
                  if (piVar22 != piVar14) {
                    if (*(int *)(*piVar18 + (int)piVar22 * 4) == 0) {
                      *(int **)(*piVar18 + (int)piVar22 * 4) = piVar17;
                    }
                    else {
                      uVar38 = CONCAT44(*piVar21,piVar17);
                      piVar17 = piVar21;
LAB_0c93baf4:
                      piVar21 = (int *)uVar38;
                      *piVar21 = (int)((ulonglong)uVar38 >> 0x20);
                      *piVar17 = **(int **)(*piVar18 + (int)piVar22 * 4);
                      **(undefined4 **)(*piVar18 + (int)piVar22 * 4) = piVar17;
                      piVar22 = piVar14;
                      piVar25 = in_r12;
                    }
                  }
                  piVar14 = piVar22;
                  piVar17 = piVar21;
                  piVar26 = (int *)*piVar21;
                }
LAB_0c93b350:
                piVar14 = (int *)piVar18[1];
LAB_0c93b352:
                iVar4 = *piVar18;
                if (((uint)((int)piVar14 + -1) & (uint)piVar14) == 0) {
                  piVar25 = (int *)((uint)piVar25 & (uint)((int)piVar14 + -1));
LAB_0c93b3a4:
                  piVar21 = (int *)((int)piVar25 << 2);
                  goto LAB_0c93b1f2;
                }
                if (piVar25 < piVar14) goto LAB_0c93b3a4;
                piVar21 = (int *)(((int)piVar25 - (int)piVar14 * ((uint)piVar25 / (uint)piVar14)) *
                                 4);
                piVar17 = *(int **)(iVar4 + (int)piVar21);
                if (piVar17 != (int *)0x0) goto LAB_0c93b1fc;
LAB_0c93b374:
                iVar8 = piVar18[2];
                piVar18[2] = (int)unaff_r10;
                *unaff_r10 = iVar8;
                pcVar11 = (char *)(iVar4 + (int)piVar21);
                pcVar11[0] = -0x6c;
                pcVar11[1] = -0x28;
                pcVar11[2] = '\x13';
                pcVar11[3] = ' ';
                piVar26 = in_r12;
                if (*unaff_r10 != 0) {
                  piVar17 = *(int **)(*unaff_r10 + 4);
                  if (((uint)piVar14 & (uint)((int)piVar14 + -1)) == 0) {
                    piVar17 = (int *)((uint)piVar17 & (uint)((int)piVar14 + -1));
                  }
                  else if (piVar14 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14))
                    ;
                  }
                  *(int **)(*piVar18 + (int)piVar17 * 4) = unaff_r10;
                }
LAB_0c93b206:
                piVar18[3] = piVar18[3] + 1;
                piVar23 = piVar23 + 7;
                if (piStack_4c == &iStack_28) goto LAB_0c93b0c6;
LAB_0c93b16e:
                piVar17 = &iStack_28;
                piVar14 = (int *)piVar18[1];
                piVar25 = (int *)piVar23[-7];
                piVar21 = piVar14;
                piStack_4c = piVar23;
                in_r12 = piVar26;
                if (piVar14 != (int *)0x0) {
LAB_0c93b118:
                  pcVar11 = (char *)((int)piVar14 + -1);
                  piVar17 = (int *)((uint)piVar14 & (uint)pcVar11);
                  if (piVar17 == (int *)0x0) {
                    piVar22 = (int *)((uint)piVar25 & (uint)pcVar11);
                  }
                  else {
                    piVar22 = piVar25;
                    if (piVar14 <= piVar25) {
                      piVar22 = (int *)((int)piVar25 -
                                       (int)piVar14 * ((uint)piVar25 / (uint)piVar14));
                    }
                  }
                  piVar21 = (int *)((int)piVar22 << 2);
                  piVar23 = *(int **)(*piVar18 + (int)piVar22 * 4);
                  in_r12 = piVar26;
                  if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))
                  {
                    if (piVar17 == (int *)0x0) {
                      do {
                        if (piVar25 == (int *)piVar23[1]) {
                          piVar17 = (int *)piVar23[2];
                          if (piVar25 == piVar17) goto joined_r0x0c93b254;
                        }
                        else {
                          piVar17 = (int *)((uint)piVar23[1] & (uint)pcVar11);
                          if (piVar22 != piVar17) goto LAB_0c93b17e;
                        }
                        piVar23 = (int *)*piVar23;
                        if (piVar23 == (int *)0x0) goto LAB_0c93b17e;
                      } while( true );
                    }
                    do {
                      piVar17 = (int *)piVar23[1];
                      if (piVar25 == piVar17) {
                        piVar17 = (int *)piVar23[2];
                        if (piVar25 == piVar17) goto joined_r0x0c93b254;
                      }
                      else {
                        if (piVar14 <= piVar17) {
                          piVar17 = (int *)((int)piVar17 -
                                           (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                        }
                        if (piVar22 != piVar17) break;
                      }
                      piVar23 = (int *)*piVar23;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                }
LAB_0c93b17e:
                piVar23 = piStack_4c;
                unaff_r10 = (int *)FUN_0c689664(0x24);
                piVar22 = unaff_r10 + 2;
                if (piVar22 != (int *)0x0) {
                  iVar4 = piVar23[-5];
                  unaff_r10[2] = piVar23[-7];
                  unaff_r10[4] = iVar4;
                  bVar1 = *(byte *)(piVar23 + -4);
                  unaff_r10[3] = piVar23[-6];
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    piVar17 = (int *)piVar23[-3];
                    piStack_50 = (int *)piVar23[-2];
                    if (piVar17 < (int *)0xb) {
                      *(char *)(unaff_r10 + 5) = (char)((int)piVar17 << 1);
                      pcVar11 = (char *)((int)unaff_r10 + 0x15);
                      piStack_54 = piVar22;
                    }
                    else {
                      bVar34 = (int *)0xffffffee < piVar17;
                      bVar33 = piVar17 == (int *)0xffffffef;
                      piStack_5c = piVar22;
                      if ((int *)0xffffffef < piVar17) goto LAB_0c93bbc4;
                      piStack_54 = (int *)((uint)(piVar17 + 4) & 0xfffffff0);
                      piStack_58 = piVar17;
                      pcVar11 = (char *)FUN_0c689664(piStack_54);
                      piStack_5c[4] = (int)piStack_58;
                      piStack_5c[5] = (int)pcVar11;
                      piStack_5c[3] = (uint)piStack_54 | 1;
                      piVar17 = piStack_58;
                      piStack_54 = piStack_5c;
                    }
                    func_0x0ca00680(pcVar11,piStack_50,(char *)((int)piVar17 + 1));
                    piVar22 = piStack_54;
                  }
                  else {
                    in_r12 = unaff_r10 + 5;
                    iVar4 = piVar23[-3];
                    iVar8 = piVar23[-2];
                    *in_r12 = piVar23[-4];
                    unaff_r10[6] = iVar4;
                    unaff_r10[7] = iVar8;
                  }
                  piVar17 = (int *)(uint)*(byte *)(piVar23 + -1);
                  *(byte *)(piVar22 + 6) = *(byte *)(piVar23 + -1);
                }
                fVar35 = (float)piVar18[4];
                fVar37 = (float)(piVar18[3] + 1);
                fVar36 = (float)piVar14 * fVar35;
                unaff_r10[1] = (int)piVar25;
                *unaff_r10 = (int)unaff_r11;
                if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
                  if (piVar14 == (int *)0x0) {
                    piVar26 = (int *)0x1;
                    goto LAB_0c93b26e;
                  }
                  iVar4 = *piVar18;
LAB_0c93b1f2:
                  piVar17 = *(int **)(iVar4 + (int)piVar21);
                  if (piVar17 == (int *)0x0) goto LAB_0c93b374;
LAB_0c93b1fc:
                  *unaff_r10 = *piVar17;
                  *piVar17 = (int)unaff_r10;
                  piVar26 = in_r12;
                  goto LAB_0c93b206;
                }
                piVar26 = (int *)((int)piVar14 * 2);
                if (piVar14 < (int *)0x3) {
                  piVar26 = (int *)((int)piVar26 + 1);
                }
                else if (((uint)((int)piVar14 + -1) & (uint)piVar14) != 0) {
                  piVar26 = (int *)((int)piVar26 + 1);
                }
LAB_0c93b26e:
                fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
                piVar21 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
                if (piVar21 < piVar26) {
                  piVar21 = piVar26;
                }
                if (piVar21 == (int *)0x1) {
                  piVar14 = (int *)piVar18[1];
                  if ((int *)0x1 < piVar14) {
                    piVar21 = (int *)0x2;
                    goto LAB_0c93b3b6;
                  }
                  puVar10 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *piVar18;
                  *piVar18 = (int)puVar10;
                  if (iVar4 != 0) {
                    piVar21 = (int *)0x2;
                    goto LAB_0c93b2b6;
                  }
                  *puVar10 = 0;
                  piVar21 = (int *)0x2;
                  piVar18[1] = 2;
LAB_0c93b2d0:
                  iVar4 = 4;
                  do {
                    *(int **)(*piVar18 + iVar4) = unaff_r11;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 != (int)piVar21 * 4);
                  piVar17 = (int *)piVar18[2];
                  if (piVar17 != (int *)0x0) {
                    pcVar11 = (char *)((int)piVar21 + -1);
                    piVar26 = (int *)piVar17[1];
                    if (((uint)pcVar11 & (uint)piVar21) == 0) goto LAB_0c93b79c;
                    if (piVar21 <= piVar26) {
                      piVar26 = (int *)((int)piVar26 -
                                       (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
                    }
                    *(undefined4 *)(*piVar18 + (int)piVar26 * 4) = 0x2013d894;
                    piVar14 = (int *)*piVar17;
joined_r0x0c93b308:
                    in_r12 = piVar25;
                    if (piVar14 != (int *)0x0) {
                      do {
                        piVar22 = piVar14;
                        piVar15 = (int *)piVar22[1];
                        if (piVar21 <= piVar15) {
                          piVar15 = (int *)((int)piVar15 -
                                           (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
                        }
                        if (piVar15 != piVar26) {
                          if (*(int *)(*piVar18 + (int)piVar15 * 4) != 0) goto code_r0x0c93b318;
                          *(int **)(*piVar18 + (int)piVar15 * 4) = piVar17;
                        }
                        piVar14 = (int *)*piVar22;
                        piVar17 = piVar22;
                        piVar26 = piVar15;
                        if ((int *)*piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c93b350;
                }
                piVar22 = (int *)((int)piVar21 + -1);
                if (((uint)piVar22 & (uint)piVar21) != 0) {
                  piVar21 = (int *)FUN_0c14b6ec(piVar21);
                }
                piVar14 = (int *)piVar18[1];
                if (piVar14 < piVar21) {
                  bVar34 = (int *)0x3fffffff < piVar21;
                  bVar33 = piVar21 == (int *)0x40000000;
                  if (bVar34) goto LAB_0c93bbc4;
                  puVar10 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
                  iVar4 = *piVar18;
                  *piVar18 = (int)puVar10;
                  if (iVar4 != 0) {
LAB_0c93b2b6:
                    FUN_0c688864(iVar4,piVar18[1] << 2);
                    puVar10 = (undefined4 *)*piVar18;
                  }
                  piVar18[1] = (int)piVar21;
                  *puVar10 = unaff_r11;
                  if (piVar21 != (int *)0x1) goto LAB_0c93b2d0;
                  piVar17 = (int *)piVar18[2];
                  if (piVar17 != (int *)0x0) {
                    pcVar11 = (char *)0x0;
                    piVar26 = (int *)piVar17[1];
LAB_0c93b79c:
                    *(undefined4 *)(*piVar18 + ((uint)piVar26 & (uint)pcVar11) * 4) = 0x2013d894;
                    in_r12 = (int *)*piVar17;
                    uVar19 = (uint)piVar26 & (uint)pcVar11;
                    piVar26 = in_r12;
                    while (piVar14 = piVar26, piVar14 != (int *)0x0) {
                      uVar29 = piVar14[1] & (uint)pcVar11;
                      if (uVar29 != uVar19) {
                        in_r12 = (int *)*piVar18;
                        if (in_r12[uVar29] == 0) {
                          in_r12[uVar29] = (int)piVar17;
                        }
                        else {
                          *piVar17 = *piVar14;
                          in_r12 = *(int **)(*piVar18 + uVar29 * 4);
                          *piVar14 = *in_r12;
                          **(undefined4 **)(*piVar18 + uVar29 * 4) = piVar14;
                          piVar14 = piVar17;
                          uVar29 = uVar19;
                        }
                      }
                      uVar19 = uVar29;
                      piVar17 = piVar14;
                      piVar26 = (int *)*piVar14;
                    }
                  }
                  goto LAB_0c93b350;
                }
LAB_0c93b3b6:
                piVar22 = piVar21;
                if (piVar14 <= piVar22) goto LAB_0c93b352;
                fVar35 = (float)FPRoundInt((float)(uint)piVar18[3] / (float)piVar18[4],0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
                if ((piVar14 < (int *)0x3) || (((uint)((int)piVar14 + -1) & (uint)piVar14) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (piVar22 < piVar26) {
LAB_0c93b4c4:
                    piVar22 = piVar26;
                    if (piVar14 <= piVar26) goto LAB_0c93b350;
                  }
                  else {
LAB_0c93b882:
                    if (piVar22 == (int *)0x0) {
                      iVar4 = *piVar18;
                      *piVar18 = 0;
                      if (iVar4 == 0) {
                        piVar18[1] = 0;
                        iVar4 = 0;
                      }
                      else {
                        FUN_0c688864(iVar4,piVar18[1] << 2);
                        iVar4 = *piVar18;
                        piVar18[1] = 0;
                      }
                      piVar14 = (int *)0x0;
                      piVar21 = (int *)((int)piVar25 << 2);
                      goto LAB_0c93b1f2;
                    }
                  }
LAB_0c93b3fa:
                  bVar34 = (int *)0x3fffffff < piVar22;
                  bVar33 = piVar22 == (int *)0x40000000;
                  if (bVar34) goto LAB_0c93bbc4;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar17 & 0xff));
                    if (piVar22 < piVar26) goto LAB_0c93b4c4;
                    goto LAB_0c93b3fa;
                  }
                  if (piVar26 <= piVar22) goto LAB_0c93b882;
                  piVar22 = (int *)0x1;
                }
                piStack_50 = piVar22;
                puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
                iVar4 = *piVar18;
                *piVar18 = (int)puVar10;
                if (iVar4 == 0) {
                  piVar18[1] = (int)piStack_50;
                }
                else {
                  FUN_0c688864(iVar4,piVar18[1] << 2);
                  puVar10 = (undefined4 *)*piVar18;
                  piVar18[1] = (int)piStack_50;
                }
                pcVar12 = (char *)0x0;
                *puVar10 = 0;
                if (piStack_50 == (int *)0x1) {
                  piVar17 = (int *)piVar18[2];
                  if (piVar17 != (int *)0x0) goto LAB_0c93bad0;
                  goto LAB_0c93b350;
                }
                iVar4 = 4;
                do {
                  *(undefined4 *)(*piVar18 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar22 * 4 - iVar4 != 0);
                piVar17 = (int *)piVar18[2];
                if (piVar17 == (int *)0x0) goto LAB_0c93b350;
                pcVar12 = (char *)((int)piStack_50 + -1);
                in_r12 = (int *)piVar17[1];
                if (((uint)pcVar12 & (uint)piStack_50) != 0) {
                  if (piStack_50 <= in_r12) {
                    in_r12 = (int *)((int)in_r12 -
                                    (int)piStack_50 * ((uint)in_r12 / (uint)piStack_50));
                  }
                  *(undefined4 *)(*piVar18 + (int)in_r12 * 4) = 0x2013d894;
                  piVar26 = (int *)*piVar17;
                  while (piVar26 != (int *)0x0) {
                    piVar14 = (int *)piVar26[1];
                    if (piStack_50 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piStack_50 * ((uint)piVar14 / (uint)piStack_50));
                    }
                    if (piVar14 == in_r12) {
LAB_0c93b4ae:
                      piVar17 = piVar26;
                      piVar26 = (int *)*piVar26;
                      in_r12 = piVar14;
                    }
                    else {
                      if (*(int *)(*piVar18 + (int)piVar14 * 4) == 0) {
                        *(int **)(*piVar18 + (int)piVar14 * 4) = piVar17;
                        goto LAB_0c93b4ae;
                      }
                      *piVar17 = *piVar26;
                      *piVar26 = **(int **)(*piVar18 + (int)piVar14 * 4);
                      **(undefined4 **)(*piVar18 + (int)piVar14 * 4) = piVar26;
                      piVar26 = (int *)*piVar17;
                    }
                  }
                  goto LAB_0c93b350;
                }
              } while( true );
            }
            uStack_74 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_7c = piRam0000001b;
            piRam0000001b = (int *)0x0;
            if (iStack_78 != 0) {
              uVar29 = piVar26[1];
              if ((uVar19 & uVar19 - 1) == 0) {
                uVar29 = uVar29 & uVar19 - 1;
              }
              else if (uVar19 <= uVar29) {
                uVar29 = uVar29 - uVar19 * (uVar29 / uVar19);
              }
              *(int ***)(iVar4 + uVar29 * 4) = &piStack_7c;
              if (iRam0000001f != 0) {
                uVar29 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar29 = uVar29 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar29) {
                  uVar29 = uVar29 - uRam00000017 * (uVar29 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar29 * 4) = 0x1b;
              }
            }
            piStack_70 = piVar18;
            piStack_6c = piVar14;
            puStack_68 = auStack_60;
            pcStack_64 = pcVar11;
            if (piVar26 != (int *)0x0) {
              piVar17 = (int *)*piVar26;
              puStack_68 = auStack_60;
              puVar2 = auStack_60;
              if ((int)((uint)*(byte *)(piVar26 + 5) << 0x1f) < 0) goto LAB_0c93bc5c;
              do {
                FUN_0c688864(piVar26,0x24);
                piVar26 = piVar17;
                while( true ) {
                  if (piVar26 == (int *)0x0) goto LAB_0c93bc74;
                  piVar17 = (int *)*piVar26;
                  puVar2 = puStack_68;
                  if (-1 < (int)((uint)*(byte *)(piVar26 + 5) << 0x1f)) break;
LAB_0c93bc5c:
                  puStack_68 = puVar2;
                  FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
                  FUN_0c688864(piVar26,0x24);
                  piVar26 = piVar17;
                }
              } while( true );
            }
LAB_0c93bc74:
            if (iVar4 != 0) {
              FUN_0c688864(iVar4,uVar19 << 2);
            }
            return;
          }
          piVar17 = (int *)FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
          auStack_44 = (undefined1  [4])((uint)(piVar18 + 4) & 0xfffffff0 | 1);
          piStack_40 = piVar18;
          piStack_3c = piVar17;
        }
        func_0x0ca00680(piVar17,piVar25,(int)piVar18 + 1);
        auVar3 = auStack_44;
        piVar18 = piStack_40;
        piVar25 = piStack_3c;
      }
      piStack_3c = piVar25;
      piStack_40 = piVar18;
      auStack_44 = auVar3;
      uVar7 = FUN_0c8cb898();
      FUN_0c93a390(auStack_44,0x2013d88c,uVar7);
      if (-1 < (int)auStack_44 << 0x1f) {
        return;
      }
      FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
      return;
    }
LAB_0c93ac00:
    if (piVar26 < unaff_r8) {
      fVar35 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (((int *)0x2 < unaff_r8) && (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) == 0)) {
        if ((int *)0x1 < piVar18) {
          piVar18 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar18 + -1)) & 0xff));
          if (piVar26 < piVar18) goto LAB_0c93ac34;
          goto LAB_0c93ac38;
        }
        if (piVar18 <= piVar26) goto LAB_0c93ae92;
        piVar26 = (int *)0x1;
LAB_0c93ac40:
        puVar10 = (undefined4 *)FUN_0c689664((int)piVar26 * 4);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar10;
        if (iVar4 == 0) {
          unaff_r5[1] = (int)piVar26;
        }
        else {
          FUN_0c688864(iVar4,unaff_r5[1] << 2);
          puVar10 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar26;
        }
        *puVar10 = 0;
        if (piVar26 == (int *)0x1) {
          piVar18 = (int *)unaff_r5[2];
          if (piVar18 != (int *)0x0) {
            pcVar11 = (char *)0x0;
            piVar25 = (int *)piVar18[1];
LAB_0c93aee0:
            *(int **)(*unaff_r5 + ((uint)piVar25 & (uint)pcVar11) * 4) = unaff_r5 + 2;
            uVar19 = (uint)piVar25 & (uint)pcVar11;
            piVar26 = (int *)*piVar18;
            while (piVar25 = piVar26, piVar25 != (int *)0x0) {
              uVar29 = piVar25[1] & (uint)pcVar11;
              if (uVar29 != uVar19) {
                if (*(int *)(*unaff_r5 + uVar29 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar29 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar25;
                  *piVar25 = **(undefined4 **)(*unaff_r5 + uVar29 * 4);
                  **(int **)(*unaff_r5 + uVar29 * 4) = (int)piVar25;
                  uVar29 = uVar19;
                  piVar25 = piVar18;
                }
              }
              uVar19 = uVar29;
              piVar18 = piVar25;
              piVar26 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar26 * 4 != iVar4);
          piVar18 = (int *)unaff_r5[2];
          if (piVar18 != (int *)0x0) {
            pcVar11 = (char *)((int)piVar26 + -1);
            piVar25 = (int *)piVar18[1];
            if (((uint)pcVar11 & (uint)piVar26) == 0) goto LAB_0c93aee0;
            if (piVar26 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar26 * ((uint)piVar25 / (uint)piVar26));
            }
            *(int **)(*unaff_r5 + (int)piVar25 * 4) = unaff_r5 + 2;
            for (piVar14 = (int *)*piVar18; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              piVar21 = (int *)piVar14[1];
              if (piVar26 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
              }
              if (piVar21 != piVar25) {
                if (*(int *)(*unaff_r5 + (int)piVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar21 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar14;
                  *piVar14 = **(int **)(*unaff_r5 + (int)piVar21 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar21 * 4) = piVar14;
                  piVar21 = piVar25;
                  piVar14 = piVar18;
                }
              }
              piVar18 = piVar14;
              piVar25 = piVar21;
            }
          }
        }
LAB_0c93abc6:
        unaff_r8 = (int *)unaff_r5[1];
        goto LAB_0c93abca;
      }
      piVar18 = (int *)FUN_0c14b6ec();
      if (piVar26 < piVar18) {
LAB_0c93ac34:
        piVar26 = piVar18;
        if (unaff_r8 <= piVar18) goto LAB_0c93abc6;
LAB_0c93ac38:
        unaff_r10 = piVar26;
        if ((int *)0x3fffffff < piVar26) goto LAB_0c93af50;
        goto LAB_0c93ac40;
      }
LAB_0c93ae92:
      if (piVar26 != (int *)0x0) goto LAB_0c93ac38;
      iVar4 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar4 == 0) {
        unaff_r5[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,unaff_r5[1] << 2);
        iVar4 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      unaff_r8 = (int *)0x0;
    }
    else {
LAB_0c93abca:
      iVar4 = *unaff_r5;
      if (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (uint)((int)unaff_r8 + -1));
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar8 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
        unaff_r7[2] = iVar8;
        goto LAB_0c93a5d2;
      }
    }
    iVar8 = (int)unaff_r4 << 2;
    unaff_r7[2] = iVar8;
  }
LAB_0c93a5d2:
  piVar18 = *(int **)(iVar4 + iVar8);
  if (piVar18 == (int *)0x0) {
    iVar8 = unaff_r5[2];
    unaff_r5[2] = (int)piVar17;
    *piVar17 = iVar8;
    *(int **)(iVar4 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar17 != 0) {
      piVar18 = *(int **)(*piVar17 + 4);
      if (((uint)unaff_r8 & (uint)((int)unaff_r8 + -1)) == 0) {
        piVar18 = (int *)((uint)piVar18 & (uint)((int)unaff_r8 + -1));
      }
      else if (unaff_r8 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)unaff_r8 * ((uint)piVar18 / (uint)unaff_r8));
      }
      *(int **)(*unaff_r5 + (int)piVar18 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar18;
    *piVar18 = (int)piVar17;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c93a5e6:
  if (unaff_r7[0xe] != 0) {
    FUN_0c939b14();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c939b14();
  }
  uVar19 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar32 = (byte *)unaff_r7[5] + 1;
    uVar29 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar30 = uVar29;
    pbVar9 = pbVar32;
    if (uVar29 < 4) goto LAB_0c93a81c;
LAB_0c93a620:
    pbVar32 = pbVar9 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar9;
    uVar29 = uVar30;
    do {
      pbVar5 = pbVar6 + 4;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar5;
    } while (pbVar5 != pbVar32);
    uVar24 = uVar30 & 3;
    if ((uVar30 & 3) != 2) goto LAB_0c93a658;
LAB_0c93a828:
    uVar29 = uVar29 ^ (uint)pbVar32[1] << 8;
  }
  else {
    uVar29 = *(uint *)(unaff_r7[5] + 4);
    pbVar32 = *(byte **)(unaff_r7[5] + 8);
    uVar30 = uVar29;
    pbVar9 = pbVar32;
    if (3 < uVar29) goto LAB_0c93a620;
LAB_0c93a81c:
    uVar24 = uVar29;
    uVar30 = uVar29;
    pbVar9 = pbVar32;
    if (uVar29 == 2) goto LAB_0c93a828;
LAB_0c93a658:
    if (uVar24 == 3) {
      uVar29 = uVar29 ^ (uint)pbVar32[2] << 0x10 ^ (uint)pbVar32[1] << 8;
    }
    else if (uVar24 != 1) goto LAB_0c93a66c;
  }
  uVar29 = (*pbVar32 ^ uVar29) * 0x5bd1e995;
LAB_0c93a66c:
  if (uVar19 != 0) {
    uVar24 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    uVar29 = uVar19 - 1;
    uVar24 = uVar24 ^ uVar24 >> 0xf;
    unaff_r7[5] = uVar29 & uVar19;
    if ((uVar29 & uVar19) == 0) {
      uVar31 = uVar24 & uVar29;
    }
    else {
      uVar31 = uVar24;
      if (uVar19 <= uVar24) {
        uVar31 = uVar24 - uVar19 * (uVar24 / uVar19);
      }
    }
    piVar17 = *(int **)(*unaff_r5 + uVar31 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar20 = piVar17[1];
        if (uVar24 == uVar20) {
LAB_0c93a6ce:
          uVar20 = (uint)*(byte *)(piVar17 + 2);
          pbVar32 = (byte *)(piVar17 + 2);
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c93a6da;
LAB_0c93a85a:
          if (uVar30 == uVar20 >> 1) {
            if (uVar30 == 0) goto LAB_0c93a886;
            pbVar5 = pbVar9 + -1;
            pbVar6 = pbVar32;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar6 != *pbVar5) break;
              if (pbVar32 + ((uVar20 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c93a886;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar19 <= uVar20) {
                uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
              }
              if (uVar31 != uVar20) {
                return;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
              uVar20 = piVar17[1];
            } while (uVar24 != uVar20);
            goto LAB_0c93a6ce;
          }
          do {
            if (uVar31 != (uVar20 & uVar29)) {
              return;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) {
              return;
            }
            uVar20 = piVar17[1];
          } while (uVar20 != uVar24);
          uVar20 = (uint)*(byte *)(piVar17 + 2);
          pbVar32 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c93a85a;
LAB_0c93a6da:
          if (*(uint *)(pbVar32 + 4) == uVar30) {
            uVar7 = *(undefined4 *)(pbVar32 + 8);
            unaff_r7[4] = pbVar9;
            iVar4 = FUN_0c130b48(uVar7,pbVar9,uVar30);
            pbVar9 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c93a886:
              piVar18 = *(int **)(unaff_r7[3] + 8);
              if (piVar18 == (int *)0x0) {
                return;
              }
              piVar17 = piVar17 + 6;
              do {
                piVar25 = *(int **)(pbVar32 + 0x10);
                piVar14 = piVar17;
                piVar26 = piVar17;
                if (piVar25 != (int *)0x0) {
                  iVar4 = piVar25[4];
                  do {
                    piVar14 = piVar25;
                    if (piVar18[2] < iVar4) {
                      piVar21 = (int *)*piVar25;
                      piVar26 = piVar25;
                    }
                    else {
                      if (piVar18[2] <= iVar4) {
                        if (*piVar26 != 0) goto LAB_0c93a9a4;
                        break;
                      }
                      piVar21 = (int *)piVar25[1];
                      piVar26 = piVar25 + 1;
                    }
                    if (piVar21 == (int *)0x0) break;
                    iVar4 = piVar21[4];
                    piVar25 = piVar21;
                  } while( true );
                }
                piVar25 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar18[2];
                *piVar25 = 0;
                piVar25[1] = 0;
                piVar25[4] = iVar4;
                piVar25[2] = (int)piVar14;
                *piVar26 = (int)piVar25;
                iVar4 = **(int **)(pbVar32 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar32 + 0xc) = iVar4;
                  piVar25 = (int *)*piVar26;
                }
                piVar26 = *(int **)(pbVar32 + 0x10);
                bVar33 = piVar26 == piVar25;
                if (bVar33) {
                  iVar4 = 1;
                }
                uVar16 = (undefined1)iVar4;
                if (!bVar33) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar25 + 3) = uVar16;
                if (!bVar33) {
                  do {
                    piVar14 = (int *)piVar25[2];
                    if ((char)piVar14[3] != '\0') break;
                    piVar22 = (int *)piVar14[2];
                    piVar21 = (int *)*piVar22;
                    if (piVar14 == piVar21) {
                      piVar21 = (int *)piVar22[1];
                      if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                        if ((int *)*piVar14 != piVar25) {
                          piVar26 = (int *)piVar14[1];
                          iVar4 = *piVar26;
                          piVar14[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar14;
                            piVar22 = (int *)piVar14[2];
                          }
                          piVar26[2] = (int)piVar22;
                          piVar25 = (int *)*piVar22;
                          if (piVar14 == piVar25) {
                            *piVar22 = (int)piVar26;
                          }
                          if (piVar14 != piVar25) {
                            piVar22[1] = (int)piVar26;
                          }
                          *piVar26 = (int)piVar14;
                          piVar14[2] = (int)piVar26;
                          piVar22 = (int *)piVar26[2];
                          piVar14 = piVar26;
                        }
                        *(undefined1 *)(piVar14 + 3) = 1;
                        iVar8 = *piVar22;
                        *(undefined1 *)(piVar22 + 3) = 0;
                        iVar4 = *(int *)(iVar8 + 4);
                        *piVar22 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar22;
                        }
                        piVar25 = (int *)piVar22[2];
                        *(int **)(iVar8 + 8) = piVar25;
                        piVar26 = (int *)*piVar25;
                        if (piVar26 == piVar22) {
                          *piVar25 = iVar8;
                        }
                        if (piVar26 != piVar22) {
                          piVar25[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar22;
                        piVar22[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar14 == piVar25) {
                        iVar4 = piVar25[1];
                        *piVar14 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
                          piVar22 = (int *)piVar14[2];
                        }
                        piVar25[2] = (int)piVar22;
                        piVar26 = (int *)*piVar22;
                        if (piVar14 == piVar26) {
                          *piVar22 = (int)piVar25;
                        }
                        if (piVar14 != piVar26) {
                          piVar22[1] = (int)piVar25;
                        }
                        piVar25[1] = (int)piVar14;
                        piVar14[2] = (int)piVar25;
                        piVar22 = (int *)piVar25[2];
                        piVar14 = piVar25;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      piVar26 = (int *)piVar22[1];
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar4 = *piVar26;
                      piVar22[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar22;
                      }
                      puVar10 = (undefined4 *)piVar22[2];
                      piVar26[2] = (int)puVar10;
                      piVar25 = (int *)*puVar10;
                      if (piVar25 == piVar22) {
                        *puVar10 = piVar26;
                      }
                      if (piVar25 != piVar22) {
                        puVar10[1] = piVar26;
                      }
                      *piVar26 = (int)piVar22;
                      piVar22[2] = (int)piVar26;
                      *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
                      goto LAB_0c93a9a4;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(bool *)(piVar22 + 3) = piVar26 == piVar22;
                    *(undefined1 *)(piVar21 + 3) = 1;
                    piVar25 = piVar22;
                  } while (piVar26 != piVar22);
                }
                *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
LAB_0c93a9a4:
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
code_r0x0c93b584:
  *piVar17 = *piVar26;
  *piVar26 = *(int *)piRam2013d88c[(int)piVar21];
  *(int **)piRam2013d88c[(int)piVar21] = piVar26;
  piVar18 = (int *)*piVar17;
  goto joined_r0x0c93b56e;
joined_r0x0c93b254:
  piVar23 = piStack_4c + 7;
  if (piStack_4c == &iStack_28) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b318:
  *piVar17 = *piVar22;
  *piVar22 = **(int **)(*piVar18 + (int)piVar15 * 4);
  **(undefined4 **)(*piVar18 + (int)piVar15 * 4) = piVar22;
  piVar14 = (int *)*piVar17;
  goto joined_r0x0c93b308;
}


