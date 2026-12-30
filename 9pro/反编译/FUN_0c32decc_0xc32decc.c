// FUN_0c32decc @ 0xc32decc  (thumb)

void FUN_0c32decc(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  uint *puVar17;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar18;
  uint uVar19;
  uint *unaff_r10;
  uint *unaff_r11;
  undefined4 *puVar20;
  uint uVar21;
  bool in_ZR;
  bool in_CY;
  bool bVar22;
  float fVar23;
  float in_s14;
  uint *in_s15;
  float fVar24;
  float fVar25;
  
  if (in_CY && !in_ZR) {
    puVar12 = (uint *)((int)param_1 + -0xe);
    bVar22 = (uint *)0x9 < puVar12;
    uVar18 = 0xc32dfdc;
    switch(puVar12) {
    case (uint *)0x0:
FUN_0c3ae00e:
      puVar12[uVar18] = (uint)unaff_r5;
code_r0x0c3ae012:
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        unaff_r5 = (uint *)unaff_r7[3];
        unaff_r9 = unaff_r9 + 4;
code_r0x0c3adc9e:
        if (unaff_r5 == (uint *)0x0) break;
        uVar18 = unaff_r7[4];
        unaff_r7[4] = uVar18 - 1;
        if (uVar18 - 1 == 0) {
          unaff_r9 = unaff_r7 + 0x24;
          break;
        }
        uVar13 = *unaff_r9;
        unaff_r5[2] = uVar13;
        uVar18 = unaff_r9[2];
        unaff_r5[3] = unaff_r9[1];
        unaff_r5[4] = uVar18;
        uVar18 = unaff_r9[3];
        unaff_r5[1] = uVar13;
        *(char *)(unaff_r5 + 5) = (char)uVar18;
        unaff_r7[3] = *unaff_r5;
        uVar18 = unaff_r4[1];
        if (uVar18 == 0) goto code_r0x0c3adf7c;
        uVar14 = uVar18 - 1;
        if ((uVar18 & uVar14) == 0) {
          uVar13 = uVar13 & uVar14;
        }
        else if (uVar18 <= uVar13) {
          uVar13 = uVar13 - uVar18 * (uVar13 / uVar18);
        }
        piVar16 = *(int **)(*unaff_r4 + uVar13 * 4);
        if (piVar16 == (int *)0x0) goto code_r0x0c3adf7c;
        piVar16 = (int *)*piVar16;
        while( true ) {
          if (piVar16 == (int *)0x0) goto code_r0x0c3adf7c;
          uVar19 = piVar16[1];
          if ((uVar18 & uVar14) == 0) {
            uVar19 = uVar19 & uVar14;
          }
          else if (uVar18 <= uVar19) {
            uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
          }
          if (uVar13 != uVar19) goto code_r0x0c3adf7c;
          if (piVar16[2] == unaff_r5[2]) break;
          piVar16 = (int *)*piVar16;
        }
      }
      FUN_0c422c70(unaff_r5);
code_r0x0c3adcb4:
      unaff_r10 = (uint *)0x200d6330;
code_r0x0c3ae084:
      puVar12 = unaff_r9;
      unaff_r9 = puVar12 + 4;
      if (unaff_r7 + 0x24 != puVar12) {
        unaff_r5 = (uint *)unaff_r4[1];
        unaff_r6 = (uint *)*puVar12;
        if (unaff_r5 != (uint *)0x0) {
          uVar18 = (int)unaff_r5 - 1;
          if (((uint)unaff_r5 & uVar18) == 0) {
            unaff_r11 = (uint *)((uint)unaff_r6 & uVar18);
          }
          else {
            unaff_r11 = unaff_r6;
            if (unaff_r5 <= unaff_r6) {
              unaff_r11 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)
                                  );
            }
          }
          piVar16 = *(int **)(*unaff_r4 + (int)unaff_r11 * 4);
          if (piVar16 != (int *)0x0) {
            for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              puVar3 = (uint *)piVar16[1];
              if (unaff_r6 != puVar3) {
                if (((uint)unaff_r5 & uVar18) == 0) {
                  puVar3 = (uint *)((uint)puVar3 & uVar18);
                }
                else if (unaff_r5 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
                }
                if (unaff_r11 != puVar3) break;
              }
              if (unaff_r6 == (uint *)piVar16[2]) goto code_r0x0c3ae084;
            }
          }
        }
        unaff_r7[4] = (uint)puVar12;
        unaff_r8 = (uint *)FUN_0c4916d8(0x18);
        param_1 = unaff_r8;
        if (unaff_r8 + 2 != (uint *)0x0) {
          puVar20 = (undefined4 *)unaff_r7[4];
          param_1 = (uint *)*puVar20;
          uVar18 = puVar20[1];
          uVar13 = puVar20[2];
          uVar14 = puVar20[3];
          unaff_r8[2] = (uint)param_1;
          unaff_r8[3] = uVar18;
          unaff_r8[4] = uVar13;
          unaff_r8[5] = uVar14;
        }
        *unaff_r8 = 0;
        in_s15 = unaff_r5;
code_r0x0c3ae170:
        in_s14 = (float)unaff_r4[4];
        puVar12 = (uint *)(unaff_r4[3] + 1);
FUN_0c3ae178:
        fVar23 = (float)puVar12;
        fVar24 = (float)in_s15 * in_s14;
        unaff_r8[1] = (uint)unaff_r6;
        if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
           (unaff_r5 == (uint *)0x0)) {
          if (unaff_r5 < (uint *)0x3) {
            uVar18 = 0;
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
            uVar18 = 1;
          }
          else {
            uVar18 = 0;
          }
          uVar13 = (uVar18 ^ 1) + (int)unaff_r5 * 2;
          fVar23 = (float)FUN_0c488238(fVar23 / in_s14,param_1);
          uVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
          if (uVar18 < uVar13) {
            uVar18 = uVar13;
          }
          FUN_0c37ee90(unaff_r10,uVar18);
          unaff_r5 = (uint *)unaff_r4[1];
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            unaff_r11 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
          }
          else {
            unaff_r11 = unaff_r6;
            if (unaff_r5 <= unaff_r6) {
              unaff_r11 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)
                                  );
            }
          }
        }
        uVar18 = *unaff_r4;
        puVar12 = *(uint **)(uVar18 + (int)unaff_r11 * 4);
        if (puVar12 == (uint *)0x0) {
          uVar13 = unaff_r4[2];
          unaff_r4[2] = (uint)unaff_r8;
          *unaff_r8 = uVar13;
          *(undefined4 *)(uVar18 + (int)unaff_r11 * 4) = 0x200d6338;
          if (*unaff_r8 != 0) {
            puVar12 = *(uint **)(*unaff_r8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
            }
            *(uint **)(*unaff_r4 + (int)puVar12 * 4) = unaff_r8;
          }
        }
        else {
          *unaff_r8 = *puVar12;
          *puVar12 = (uint)unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        goto code_r0x0c3ae084;
      }
      FUN_0c0781a8(unaff_r7 + 6,0x2c7464d3,5);
      FUN_0c07813e(unaff_r7 + 0xc,unaff_r7 + 6);
      unaff_r7[0xf] = (uint)&UNK_0c4284fd;
      *(undefined1 *)(unaff_r7 + 0x10) = 0;
      FUN_0c0781a8(unaff_r7 + 9,0x2c6398c3,4);
      FUN_0c07813e(unaff_r7 + 0x11,unaff_r7 + 9);
      *(undefined1 *)(unaff_r7 + 0x15) = 0;
      unaff_r7[0x14] = (uint)&UNK_0c428399;
      if (uRam200d6398 == 0) {
        puVar12 = unaff_r7 + 0xc;
      }
      else {
        puVar3 = (uint *)columnReverse(0x200d6394);
        unaff_r7[4] = 3;
        puVar12 = unaff_r7 + 0xc;
        while (puVar3 != (uint *)0x0) {
          uVar18 = unaff_r7[4];
          unaff_r7[4] = uVar18 - 1;
          if (uVar18 - 1 == 0) {
            puVar12 = unaff_r7 + 0x16;
            break;
          }
          puVar17 = puVar3 + 2;
          FUN_0c477d7a(puVar17,puVar12);
          puVar3[5] = puVar12[3];
          *(byte *)(puVar3 + 6) = (byte)puVar12[4];
          unaff_r7[3] = *puVar3;
          uVar13 = FUN_0c434d3e(puVar17);
          puVar3[1] = uVar13;
          uVar18 = uRam200d6398;
          if (uRam200d6398 == 0) {
code_r0x0c3ae338:
            fVar23 = (float)(iRam200d63a0 + 1);
            fVar24 = (float)uVar18 * fRam200d63a4;
            if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
               (uVar18 == 0)) {
              if (uVar18 < 3) {
                uVar13 = 0;
              }
              else if ((uVar18 - 1 & uVar18) == 0) {
                uVar13 = 1;
              }
              else {
                uVar13 = 0;
              }
              uVar13 = (uVar13 ^ 1) + uVar18 * 2;
              fVar23 = (float)FUN_0c488238(fVar23 / fRam200d63a4);
              uVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
              if (uVar18 < uVar13) {
                uVar18 = uVar13;
              }
              FUN_0c34ff16(0x200d6394,uVar18);
            }
            uVar18 = uRam200d6398;
            uVar13 = puVar3[1];
            uVar19 = uRam200d6398 - 1;
            uVar14 = uRam200d6398 & uVar19;
            if (uVar14 == 0) {
              uVar13 = uVar13 & uVar19;
            }
            else if (uRam200d6398 <= uVar13) {
              uVar13 = uVar13 - uRam200d6398 * (uVar13 / uRam200d6398);
            }
            puVar17 = *(uint **)(iRam200d6394 + uVar13 * 4);
            if (puVar17 == (uint *)0x0) {
              *puVar3 = (uint)puRam200d639c;
              puRam200d639c = puVar3;
              *(undefined4 *)(iRam200d6394 + uVar13 * 4) = 0x200d639c;
              if (*puVar3 != 0) {
                uVar13 = *(uint *)(*puVar3 + 4);
                if (uVar14 == 0) {
                  uVar13 = uVar13 & uVar19;
                }
                else if (uVar18 <= uVar13) {
                  uVar13 = uVar13 - uVar18 * (uVar13 / uVar18);
                }
                *(uint **)(iRam200d6394 + uVar13 * 4) = puVar3;
              }
            }
            else {
              *puVar3 = *puVar17;
              *puVar17 = (uint)puVar3;
            }
            iRam200d63a0 = iRam200d63a0 + 1;
          }
          else {
            uVar19 = uRam200d6398 - 1;
            uVar14 = uRam200d6398 & uVar19;
            unaff_r7[2] = uVar14;
            if (uVar14 == 0) {
              uVar13 = uVar13 & uVar19;
            }
            else if (uVar18 <= uVar13) {
              uVar13 = uVar13 - uVar18 * (uVar13 / uVar18);
            }
            piVar16 = *(int **)(iRam200d6394 + uVar13 * 4);
            if (piVar16 == (int *)0x0) goto code_r0x0c3ae338;
            piVar16 = (int *)*piVar16;
            unaff_r7[1] = (int)puVar3 + 9;
            while( true ) {
              if (piVar16 == (int *)0x0) goto code_r0x0c3ae338;
              uVar14 = piVar16[1];
              if (unaff_r7[2] == 0) {
                uVar14 = uVar14 & uVar19;
              }
              else if (uVar18 <= uVar14) {
                uVar14 = uVar14 - uVar18 * (uVar14 / uVar18);
              }
              if (uVar13 != uVar14) goto code_r0x0c3ae338;
              bVar2 = *(byte *)(piVar16 + 2);
              if ((bVar2 & 1) == 0) {
                uVar14 = (uint)(bVar2 >> 1);
              }
              else {
                uVar14 = piVar16[3];
              }
              bVar1 = (byte)*puVar17;
              if ((bVar1 & 1) == 0) {
                uVar21 = (uint)(bVar1 >> 1);
              }
              else {
                uVar21 = puVar3[3];
              }
              if (uVar21 == uVar14) break;
code_r0x0c3ae324:
              piVar16 = (int *)*piVar16;
            }
            if ((bVar2 & 1) == 0) {
              pcVar4 = (char *)((int)piVar16 + 9);
            }
            else {
              pcVar4 = (char *)piVar16[4];
            }
            if ((bVar1 & 1) == 0) {
              uVar21 = unaff_r7[1];
            }
            else {
              uVar21 = puVar3[4];
            }
            if ((bVar2 & 1) != 0) {
              *unaff_r7 = uVar19;
              iVar6 = FUN_0c06ee02();
              uVar19 = *unaff_r7;
              if (iVar6 == 0) goto code_r0x0c3ae31e;
              goto code_r0x0c3ae324;
            }
            pcVar8 = (char *)(uVar21 - 1);
            pcVar10 = pcVar4 + uVar14;
            for (; pcVar4 != pcVar10; pcVar4 = pcVar4 + 1) {
              pcVar8 = pcVar8 + 1;
              if (*pcVar4 != *pcVar8) goto code_r0x0c3ae324;
            }
          }
code_r0x0c3ae31e:
          puVar12 = puVar12 + 5;
          puVar3 = (uint *)unaff_r7[3];
        }
        FUN_0c434d1e(puVar3);
      }
      do {
        if (puVar12 == unaff_r7 + 0x16) {
          FUN_0c0761d8(unaff_r7 + 0x11);
          FUN_0c0761d8(unaff_r7 + 0xc);
          FUN_0c0761d8(unaff_r7 + 9);
          FUN_0c0761d8(unaff_r7 + 6);
          FUN_0c07813e(unaff_r7 + 0xc,0x200d647c);
          FUN_0c380c06(unaff_r7 + 0xc,0x200d6160,0x200d5980);
          FUN_0c0761d8(unaff_r7 + 0xc);
          FUN_0c07813e(unaff_r7 + 0xc,0x200d647c);
          FUN_0c380c06(unaff_r7 + 0xc,0x200d6330,0x200d5980);
          FUN_0c0761d8(unaff_r7 + 0xc);
          FUN_0c07813e(unaff_r7 + 0xc,0x200d647c);
          FUN_0c380ec0(unaff_r7 + 0xc,0x200d6394,0x200d59a0);
          FUN_0c0761d8(unaff_r7 + 0xc);
          return;
        }
        uVar13 = FUN_0c434d3e(puVar12);
        uVar18 = uRam200d6398;
        if (uRam200d6398 == 0) {
code_r0x0c3ae586:
          puVar3 = (uint *)FUN_0c4916d8(0x1c);
          if (puVar3 + 2 != (uint *)0x0) {
            FUN_0c47257c(puVar3 + 2,puVar12);
          }
          *puVar3 = 0;
          fVar23 = fRam200d63a4;
          fVar24 = (float)(iRam200d63a0 + 1);
          fVar25 = (float)uVar18 * fRam200d63a4;
          puVar3[1] = uVar13;
          if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar18 == 0)
             ) {
            if (uVar18 < 3) {
              uVar14 = 0;
            }
            else if ((uVar18 - 1 & uVar18) == 0) {
              uVar14 = 1;
            }
            else {
              uVar14 = 0;
            }
            uVar14 = (uVar14 ^ 1) + uVar18 * 2;
            fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
            uVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
            if (uVar18 < uVar14) {
              uVar18 = uVar14;
            }
            FUN_0c34ff16(0x200d6394,uVar18);
            uVar18 = uRam200d6398;
            if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
              uVar13 = uRam200d6398 - 1 & uVar13;
            }
            else {
              if (uVar13 < uRam200d6398) {
                unaff_r7[5] = uVar13;
                goto code_r0x0c3ae60e;
              }
              uVar13 = uVar13 - uRam200d6398 * (uVar13 / uRam200d6398);
            }
            unaff_r7[5] = uVar13;
          }
code_r0x0c3ae60e:
          iVar6 = iRam200d6394;
          puVar17 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
          if (puVar17 == (uint *)0x0) {
            *puVar3 = (uint)puRam200d639c;
            puRam200d639c = puVar3;
            *(undefined4 *)(iVar6 + unaff_r7[5] * 4) = 0x200d639c;
            if (*puVar3 != 0) {
              uVar13 = *(uint *)(*puVar3 + 4);
              if ((uVar18 & uVar18 - 1) == 0) {
                uVar13 = uVar13 & uVar18 - 1;
              }
              else if (uVar18 <= uVar13) {
                uVar13 = uVar13 - uVar18 * (uVar13 / uVar18);
              }
              *(uint **)(iRam200d6394 + uVar13 * 4) = puVar3;
            }
          }
          else {
            *puVar3 = *puVar17;
            *puVar17 = (uint)puVar3;
          }
          iRam200d63a0 = iRam200d63a0 + 1;
        }
        else {
          uVar19 = uRam200d6398 - 1;
          uVar14 = uRam200d6398 & uVar19;
          unaff_r7[4] = uVar14;
          if (uVar14 == 0) {
            uVar14 = uVar13 & uVar19;
code_r0x0c3ae430:
            unaff_r7[5] = uVar14;
          }
          else {
            if (uVar18 <= uVar13) {
              uVar14 = uVar13 - uVar18 * (uVar13 / uVar18);
              goto code_r0x0c3ae430;
            }
            unaff_r7[5] = uVar13;
          }
          piVar16 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
          if (piVar16 == (int *)0x0) goto code_r0x0c3ae586;
          piVar16 = (int *)*piVar16;
          while( true ) {
            if (piVar16 == (int *)0x0) goto code_r0x0c3ae586;
            uVar14 = piVar16[1];
            if (uVar13 != uVar14) {
              if (unaff_r7[4] == 0) {
                uVar14 = uVar14 & uVar19;
              }
              else if (uVar18 <= uVar14) {
                uVar14 = uVar14 - uVar18 * (uVar14 / uVar18);
              }
              if (unaff_r7[5] != uVar14) goto code_r0x0c3ae586;
            }
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = piVar16[3];
            }
            bVar1 = (byte)*puVar12;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar12[1];
            }
            if (uVar14 == uVar21) break;
code_r0x0c3ae572:
            piVar16 = (int *)*piVar16;
          }
          if ((bVar2 & 1) == 0) {
            pbVar5 = (byte *)((int)piVar16 + 9);
          }
          else {
            pbVar5 = (byte *)piVar16[4];
          }
          pbVar9 = (byte *)((int)puVar12 + 1);
          if ((bVar1 & 1) != 0) {
            pbVar9 = (byte *)puVar12[2];
          }
          if ((bVar2 & 1) != 0) {
            iVar6 = FUN_0c06ee02();
            if (iVar6 == 0) goto code_r0x0c3ae4e6;
            goto code_r0x0c3ae572;
          }
          pbVar9 = pbVar9 + -1;
          pbVar11 = pbVar5 + uVar14;
          for (; pbVar5 != pbVar11; pbVar5 = pbVar5 + 1) {
            pbVar9 = pbVar9 + 1;
            if (*pbVar5 != *pbVar9) goto code_r0x0c3ae572;
          }
        }
code_r0x0c3ae4e6:
        puVar12 = puVar12 + 5;
      } while( true );
    case (uint *)0x1:
    case (uint *)0x2:
    case (uint *)0x3:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x9:
FUN_0c3aded4:
      if (bVar22) {
        puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
      }
      do {
        *(uint **)(*unaff_r5 + (int)puVar12 * 4) = unaff_r9;
code_r0x0c3adeb6:
        do {
          unaff_r5[3] = unaff_r5[3] + 1;
          while( true ) {
            puVar12 = unaff_r10;
            unaff_r10 = puVar12 + 4;
            if (unaff_r7 + 0x10 == puVar12) {
              unaff_r7[0x10] = 0x2765;
              unaff_r7[0x11] = (uint)&UNK_0c42b31d;
              unaff_r7[0xc] = 0x276a;
              unaff_r7[0x12] = (uint)&UNK_0c4280ad;
              unaff_r7[0x14] = 0x2751;
              unaff_r7[0x15] = (uint)&UNK_0c42b337;
              unaff_r7[0xd] = (uint)&UNK_0c4283c1;
              unaff_r7[0x16] = (uint)&UNK_0c428105;
              unaff_r7[0x18] = 0x2737;
              unaff_r7[0x19] = (uint)&UNK_0c42b351;
              unaff_r7[0xe] = (uint)&UNK_0c427605;
              unaff_r7[0x1a] = (uint)&UNK_0c427fa7;
              unaff_r7[0x1c] = 0x2717;
              unaff_r7[0x1d] = (uint)&UNK_0c42815d;
              unaff_r4 = (uint *)0x200d6330;
              unaff_r7[0x1e] = (uint)&UNK_0c4281b9;
              unaff_r7[0x20] = 0x2755;
              *(undefined1 *)(unaff_r7 + 0xf) = 2;
              *(undefined1 *)(unaff_r7 + 0x13) = 2;
              *(undefined1 *)(unaff_r7 + 0x17) = 2;
              *(undefined1 *)(unaff_r7 + 0x1b) = 2;
              *(undefined1 *)(unaff_r7 + 0x1f) = 2;
              unaff_r7[0x21] = (uint)&UNK_0c427cc5;
              *(undefined1 *)(unaff_r7 + 0x23) = 2;
              iVar6 = iRam200d6334;
              unaff_r7[0x22] = (uint)&UNK_0c42761d;
              if (iVar6 != 0) {
                unaff_r5 = (uint *)columnReverse(0x200d6330);
                unaff_r7[4] = 7;
                unaff_r9 = unaff_r7 + 0xc;
                goto code_r0x0c3adc9e;
              }
              unaff_r9 = unaff_r7 + 0xc;
              goto code_r0x0c3adcb4;
            }
            unaff_r4 = (uint *)unaff_r5[1];
            puVar3 = (uint *)*puVar12;
            if (unaff_r4 == (uint *)0x0) break;
            uVar18 = (int)unaff_r4 - 1;
            if (((uint)unaff_r4 & uVar18) == 0) {
              unaff_r6 = (uint *)((uint)puVar3 & uVar18);
            }
            else {
              unaff_r6 = puVar3;
              if (unaff_r4 <= puVar3) {
                unaff_r6 = (uint *)((int)puVar3 - (int)unaff_r4 * ((uint)puVar3 / (uint)unaff_r4));
              }
            }
            piVar16 = *(int **)(*unaff_r5 + (int)unaff_r6 * 4);
            if (piVar16 == (int *)0x0) break;
            piVar16 = (int *)*piVar16;
            while( true ) {
              if (piVar16 == (int *)0x0) goto code_r0x0c3addfc;
              puVar17 = (uint *)piVar16[1];
              if (puVar3 != puVar17) {
                if (((uint)unaff_r4 & uVar18) == 0) {
                  puVar17 = (uint *)((uint)puVar17 & uVar18);
                }
                else if (unaff_r4 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4)
                                    );
                }
                if (unaff_r6 != puVar17) goto code_r0x0c3addfc;
              }
              if (puVar3 == (uint *)piVar16[2]) break;
              piVar16 = (int *)*piVar16;
            }
          }
code_r0x0c3addfc:
          unaff_r7[4] = (uint)puVar12;
          unaff_r9 = (uint *)FUN_0c4916d8(0x18);
          if (unaff_r9 + 2 != (uint *)0x0) {
            puVar12 = (uint *)unaff_r7[4];
            uVar18 = puVar12[1];
            uVar13 = puVar12[2];
            uVar14 = puVar12[3];
            unaff_r9[2] = *puVar12;
            unaff_r9[3] = uVar18;
            unaff_r9[4] = uVar13;
            unaff_r9[5] = uVar14;
          }
          *unaff_r9 = 0;
          fVar24 = (float)unaff_r5[4];
          fVar23 = (float)(unaff_r5[3] + 1);
          fVar25 = (float)unaff_r4 * fVar24;
          unaff_r9[1] = (uint)puVar3;
          if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) ||
             (unaff_r4 == (uint *)0x0)) {
            if (unaff_r4 < (uint *)0x3) {
              uVar18 = 0;
            }
            else if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
              uVar18 = 1;
            }
            else {
              uVar18 = 0;
            }
            uVar13 = (uVar18 ^ 1) + (int)unaff_r4 * 2;
            fVar23 = (float)FUN_0c488238(fVar23 / fVar24);
            uVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
            if (uVar18 < uVar13) {
              uVar18 = uVar13;
            }
            FUN_0c37ee90(0x200d6160,uVar18);
            unaff_r4 = (uint *)unaff_r5[1];
            if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
              unaff_r6 = (uint *)((uint)puVar3 & (int)unaff_r4 - 1U);
            }
            else {
              unaff_r6 = puVar3;
              if (unaff_r4 <= puVar3) {
                unaff_r6 = (uint *)((int)puVar3 - (int)unaff_r4 * ((uint)puVar3 / (uint)unaff_r4));
              }
            }
          }
          uVar18 = *unaff_r5;
          puVar12 = *(uint **)(uVar18 + (int)unaff_r6 * 4);
          if (puVar12 != (uint *)0x0) {
            *unaff_r9 = *puVar12;
            *puVar12 = (uint)unaff_r9;
            goto code_r0x0c3adeb6;
          }
          uVar13 = unaff_r5[2];
          unaff_r5[2] = (uint)unaff_r9;
          *unaff_r9 = uVar13;
          *(undefined4 *)(uVar18 + (int)unaff_r6 * 4) = 0x200d6168;
        } while (*unaff_r9 == 0);
        puVar12 = *(uint **)(*unaff_r9 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) != 0) goto code_r0x0c3aded2;
        puVar12 = (uint *)((uint)puVar12 & (int)unaff_r4 - 1U);
      } while( true );
    case (uint *)0x4:
    case (uint *)0xa:
      goto code_r0x0c3ae170;
    case (uint *)0x8:
      goto FUN_0c3ae178;
    }
  }
  else if (param_1 == (uint *)0x8) {
    uVar18 = (uint)(ushort)unaff_r10[2];
    uVar13 = (ushort)unaff_r5[3] - 4 & 0xffff;
    if (0xfc < uVar13) {
      uVar13 = 0xfd;
    }
    if (uVar18 < uVar13) {
      uVar14 = 1;
      while ((unaff_r10 = (uint *)unaff_r10[-1], unaff_r10 != (uint *)0x0 &&
             ((ushort)unaff_r10[2] == uVar18))) {
        uVar14 = uVar14 + 1 & 0xffff;
      }
    }
    else {
      uVar14 = 1;
      uVar18 = uVar13;
    }
    uVar19 = uVar18 + 2 & 0xffff;
    uVar13 = (int)((ushort)unaff_r5[3] - 2) / (int)uVar19 & 0xffff;
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
    FUN_0c329508((short)(uVar18 + 2) * (short)uVar13 + 2,unaff_r7 + 3);
    puVar15 = (undefined1 *)unaff_r7[3];
    *puVar15 = 9;
    puVar15[1] = (char)uVar19;
    puVar20 = (undefined4 *)*unaff_r5;
    unaff_r7[3] = (uint)(puVar15 + 2);
    uVar18 = uVar19 - 2;
    for (; uVar13 != 0; uVar13 = uVar13 - 1 & 0xffff) {
      puVar15 = (undefined1 *)unaff_r7[3];
      puVar15[1] = (char)((ushort)*(undefined2 *)(puVar20 + 1) >> 8);
      *puVar15 = (char)*(undefined2 *)(puVar20 + 1);
      if (uVar19 != 2) {
        uVar7 = *puVar20;
        unaff_r7[1] = uVar18;
        func_0x0c4349f0(puVar15 + 2,uVar7);
        uVar18 = unaff_r7[1];
      }
      unaff_r7[3] = (uint)(puVar15 + uVar19);
      puVar20 = (undefined4 *)puVar20[-1];
    }
    goto LAB_0c32dfbe;
  }
  FUN_0c32954c((int)param_1 + 1U & 0xff,(short)unaff_r5[3],
               (uint)*(ushort *)((int)unaff_r4 + 6) + *unaff_r4,
               (uint)(ushort)unaff_r4[2] - (uint)*(ushort *)((int)unaff_r4 + 6) & 0xffff);
LAB_0c32dfbe:
  FUN_0c3288a6();
  swipeTo();
  return;
code_r0x0c3aded2:
  bVar22 = unaff_r4 <= puVar12;
  goto FUN_0c3aded4;
code_r0x0c3adf7c:
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar24 = (float)uVar18 * (float)unaff_r4[4];
  if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar18 == 0)) {
    if (uVar18 < 3) {
      uVar13 = 0;
    }
    else if ((uVar18 - 1 & uVar18) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    uVar13 = (uVar13 ^ 1) + uVar18 * 2;
    fVar23 = (float)FUN_0c488238(fVar23 / (float)unaff_r4[4]);
    uVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar18 < uVar13) {
      uVar18 = uVar13;
    }
    FUN_0c37ee90(unaff_r4,uVar18);
  }
  uVar14 = unaff_r4[1];
  uVar18 = unaff_r5[1];
  uVar13 = uVar14 - 1;
  if ((uVar14 & uVar13) == 0) {
    uVar18 = uVar18 & uVar13;
  }
  else if (uVar14 <= uVar18) {
    uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
  }
  puVar12 = *(uint **)(*unaff_r4 + uVar18 * 4);
  if (puVar12 != (uint *)0x0) {
    *unaff_r5 = *puVar12;
    *puVar12 = (uint)unaff_r5;
    goto code_r0x0c3ae012;
  }
  *unaff_r5 = unaff_r4[2];
  unaff_r4[2] = (uint)unaff_r5;
  *(undefined4 *)(*unaff_r4 + uVar18 * 4) = 0x200d6338;
  if (*unaff_r5 != 0) goto code_r0x0c3ae002;
  goto code_r0x0c3ae012;
code_r0x0c3ae002:
  uVar18 = *(uint *)(*unaff_r5 + 4);
  if ((uVar14 & uVar13) == 0) {
    uVar18 = uVar18 & uVar13;
  }
  else if (uVar14 <= uVar18) {
    uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
  }
  puVar12 = (uint *)*unaff_r4;
  goto FUN_0c3ae00e;
}


