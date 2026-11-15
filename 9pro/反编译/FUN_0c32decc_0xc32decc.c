//  @ 0xc32decc  (thumb)

void FUN_0c32decc(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined *puVar11;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined *puVar18;
  int *piVar19;
  uint *puVar20;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar21;
  uint uVar22;
  uint *unaff_r10;
  uint *unaff_r11;
  undefined4 *puVar23;
  uint uVar24;
  bool in_ZR;
  bool in_CY;
  bool bVar25;
  float fVar26;
  float in_s14;
  uint *in_s15;
  float fVar27;
  float fVar28;
  
  if (in_CY && !in_ZR) {
    puVar14 = (uint *)((int)param_1 + -0xe);
    bVar25 = (uint *)0x9 < puVar14;
    puVar11 = &UNK_0c32dfdc;
    switch(puVar14) {
    case (uint *)0x0:
code_r0x0c3ae00e:
      puVar14[(int)puVar11] = (uint)unaff_r5;
code_r0x0c3ae012:
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        unaff_r5 = (uint *)unaff_r7[3];
        unaff_r9 = unaff_r9 + 4;
code_r0x0c3adc9e:
        if (unaff_r5 == (uint *)0x0) break;
        uVar21 = unaff_r7[4];
        unaff_r7[4] = uVar21 - 1;
        if (uVar21 - 1 == 0) {
          unaff_r9 = unaff_r7 + 0x24;
          break;
        }
        uVar15 = *unaff_r9;
        unaff_r5[2] = uVar15;
        uVar21 = unaff_r9[2];
        unaff_r5[3] = unaff_r9[1];
        unaff_r5[4] = uVar21;
        uVar21 = unaff_r9[3];
        unaff_r5[1] = uVar15;
        *(char *)(unaff_r5 + 5) = (char)uVar21;
        unaff_r7[3] = *unaff_r5;
        uVar21 = unaff_r4[1];
        if (uVar21 == 0) goto code_r0x0c3adf7c;
        uVar16 = uVar21 - 1;
        if ((uVar21 & uVar16) == 0) {
          uVar15 = uVar15 & uVar16;
        }
        else if (uVar21 <= uVar15) {
          uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
        }
        piVar19 = *(int **)(*unaff_r4 + uVar15 * 4);
        if (piVar19 == (int *)0x0) goto code_r0x0c3adf7c;
        piVar19 = (int *)*piVar19;
        while( true ) {
          if (piVar19 == (int *)0x0) goto code_r0x0c3adf7c;
          uVar22 = piVar19[1];
          if ((uVar21 & uVar16) == 0) {
            uVar22 = uVar22 & uVar16;
          }
          else if (uVar21 <= uVar22) {
            uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
          if (uVar15 != uVar22) goto code_r0x0c3adf7c;
          if (piVar19[2] == unaff_r5[2]) break;
          piVar19 = (int *)*piVar19;
        }
      }
      func_0x0c422c70(unaff_r5);
code_r0x0c3adcb4:
      unaff_r10 = (uint *)0x200d6330;
code_r0x0c3ae084:
      puVar14 = unaff_r9;
      unaff_r9 = puVar14 + 4;
      if (unaff_r7 + 0x24 != puVar14) {
        unaff_r5 = (uint *)unaff_r4[1];
        unaff_r6 = (uint *)*puVar14;
        if (unaff_r5 != (uint *)0x0) {
          uVar21 = (int)unaff_r5 - 1;
          if (((uint)unaff_r5 & uVar21) == 0) {
            unaff_r11 = (uint *)((uint)unaff_r6 & uVar21);
          }
          else {
            unaff_r11 = unaff_r6;
            if (unaff_r5 <= unaff_r6) {
              unaff_r11 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)
                                  );
            }
          }
          piVar19 = *(int **)(*unaff_r4 + (int)unaff_r11 * 4);
          if (piVar19 != (int *)0x0) {
            for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
              puVar4 = (uint *)piVar19[1];
              if (unaff_r6 != puVar4) {
                if (((uint)unaff_r5 & uVar21) == 0) {
                  puVar4 = (uint *)((uint)puVar4 & uVar21);
                }
                else if (unaff_r5 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
                }
                if (unaff_r11 != puVar4) break;
              }
              if (unaff_r6 == (uint *)piVar19[2]) goto code_r0x0c3ae084;
            }
          }
        }
        unaff_r7[4] = (uint)puVar14;
        unaff_r8 = (uint *)func_0x0c4916d8(0x18);
        param_1 = unaff_r8;
        if (unaff_r8 + 2 != (uint *)0x0) {
          puVar23 = (undefined4 *)unaff_r7[4];
          param_1 = (uint *)*puVar23;
          uVar21 = puVar23[1];
          uVar15 = puVar23[2];
          uVar16 = puVar23[3];
          unaff_r8[2] = (uint)param_1;
          unaff_r8[3] = uVar21;
          unaff_r8[4] = uVar15;
          unaff_r8[5] = uVar16;
        }
        *unaff_r8 = 0;
        in_s15 = unaff_r5;
code_r0x0c3ae170:
        in_s14 = (float)unaff_r4[4];
        puVar14 = (uint *)(unaff_r4[3] + 1);
code_r0x0c3ae178:
        fVar26 = (float)puVar14;
        fVar27 = (float)in_s15 * in_s14;
        unaff_r8[1] = (uint)unaff_r6;
        if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
           (unaff_r5 == (uint *)0x0)) {
          if (unaff_r5 < (uint *)0x3) {
            uVar21 = 0;
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
            uVar21 = 1;
          }
          else {
            uVar21 = 0;
          }
          uVar15 = (uVar21 ^ 1) + (int)unaff_r5 * 2;
          fVar26 = (float)func_0x0c488238(fVar26 / in_s14,param_1);
          uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
          if (uVar21 < uVar15) {
            uVar21 = uVar15;
          }
          func_0x0c37ee90(unaff_r10,uVar21);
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
        uVar21 = *unaff_r4;
        puVar14 = *(uint **)(uVar21 + (int)unaff_r11 * 4);
        if (puVar14 == (uint *)0x0) {
          uVar15 = unaff_r4[2];
          unaff_r4[2] = (uint)unaff_r8;
          *unaff_r8 = uVar15;
          *(undefined4 *)(uVar21 + (int)unaff_r11 * 4) = 0x200d6338;
          if (*unaff_r8 != 0) {
            puVar14 = *(uint **)(*unaff_r8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
            }
            *(uint **)(*unaff_r4 + (int)puVar14 * 4) = unaff_r8;
          }
        }
        else {
          *unaff_r8 = *puVar14;
          *puVar14 = (uint)unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        goto code_r0x0c3ae084;
      }
      func_0x0c0781a8(unaff_r7 + 6,0x2c7464d3,5);
      func_0x0c07813e(unaff_r7 + 0xc,unaff_r7 + 6);
      unaff_r7[0xf] = (uint)&UNK_0c4284fd;
      *(undefined1 *)(unaff_r7 + 0x10) = 0;
      func_0x0c0781a8(unaff_r7 + 9,0x2c6398c3,4);
      func_0x0c07813e(unaff_r7 + 0x11,unaff_r7 + 9);
      *(undefined1 *)(unaff_r7 + 0x15) = 0;
      unaff_r7[0x14] = (uint)&UNK_0c428399;
      if (uRam200d6398 == 0) {
        puVar14 = unaff_r7 + 0xc;
      }
      else {
        puVar4 = (uint *)func_0x0c34d40c(0x200d6394);
        unaff_r7[4] = 3;
        puVar14 = unaff_r7 + 0xc;
        while (puVar4 != (uint *)0x0) {
          uVar21 = unaff_r7[4];
          unaff_r7[4] = uVar21 - 1;
          if (uVar21 - 1 == 0) {
            puVar14 = unaff_r7 + 0x16;
            break;
          }
          puVar20 = puVar4 + 2;
          func_0x0c477d7a(puVar20,puVar14);
          puVar4[5] = puVar14[3];
          *(byte *)(puVar4 + 6) = (byte)puVar14[4];
          unaff_r7[3] = *puVar4;
          uVar15 = func_0x0c434d3e(puVar20);
          puVar4[1] = uVar15;
          uVar21 = uRam200d6398;
          if (uRam200d6398 == 0) {
code_r0x0c3ae338:
            fVar26 = (float)(iRam200d63a0 + 1);
            fVar27 = (float)uVar21 * fRam200d63a4;
            if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
               (uVar21 == 0)) {
              if (uVar21 < 3) {
                uVar15 = 0;
              }
              else if ((uVar21 - 1 & uVar21) == 0) {
                uVar15 = 1;
              }
              else {
                uVar15 = 0;
              }
              uVar15 = (uVar15 ^ 1) + uVar21 * 2;
              fVar26 = (float)func_0x0c488238(fVar26 / fRam200d63a4);
              uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
              if (uVar21 < uVar15) {
                uVar21 = uVar15;
              }
              func_0x0c34ff16(0x200d6394,uVar21);
            }
            uVar21 = uRam200d6398;
            uVar15 = puVar4[1];
            uVar22 = uRam200d6398 - 1;
            uVar16 = uRam200d6398 & uVar22;
            if (uVar16 == 0) {
              uVar15 = uVar15 & uVar22;
            }
            else if (uRam200d6398 <= uVar15) {
              uVar15 = uVar15 - uRam200d6398 * (uVar15 / uRam200d6398);
            }
            puVar20 = *(uint **)(iRam200d6394 + uVar15 * 4);
            if (puVar20 == (uint *)0x0) {
              *puVar4 = (uint)puRam200d639c;
              puRam200d639c = puVar4;
              *(undefined4 *)(iRam200d6394 + uVar15 * 4) = 0x200d639c;
              if (*puVar4 != 0) {
                uVar15 = *(uint *)(*puVar4 + 4);
                if (uVar16 == 0) {
                  uVar15 = uVar15 & uVar22;
                }
                else if (uVar21 <= uVar15) {
                  uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
                }
                *(uint **)(iRam200d6394 + uVar15 * 4) = puVar4;
              }
            }
            else {
              *puVar4 = *puVar20;
              *puVar20 = (uint)puVar4;
            }
            iRam200d63a0 = iRam200d63a0 + 1;
          }
          else {
            uVar22 = uRam200d6398 - 1;
            uVar16 = uRam200d6398 & uVar22;
            unaff_r7[2] = uVar16;
            if (uVar16 == 0) {
              uVar15 = uVar15 & uVar22;
            }
            else if (uVar21 <= uVar15) {
              uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
            }
            piVar19 = *(int **)(iRam200d6394 + uVar15 * 4);
            if (piVar19 == (int *)0x0) goto code_r0x0c3ae338;
            piVar19 = (int *)*piVar19;
            unaff_r7[1] = (int)puVar4 + 9;
            while( true ) {
              if (piVar19 == (int *)0x0) goto code_r0x0c3ae338;
              uVar16 = piVar19[1];
              if (unaff_r7[2] == 0) {
                uVar16 = uVar16 & uVar22;
              }
              else if (uVar21 <= uVar16) {
                uVar16 = uVar16 - uVar21 * (uVar16 / uVar21);
              }
              if (uVar15 != uVar16) goto code_r0x0c3ae338;
              bVar2 = *(byte *)(piVar19 + 2);
              if ((bVar2 & 1) == 0) {
                uVar16 = (uint)(bVar2 >> 1);
              }
              else {
                uVar16 = piVar19[3];
              }
              bVar1 = (byte)*puVar20;
              if ((bVar1 & 1) == 0) {
                uVar24 = (uint)(bVar1 >> 1);
              }
              else {
                uVar24 = puVar4[3];
              }
              if (uVar24 == uVar16) break;
code_r0x0c3ae324:
              piVar19 = (int *)*piVar19;
            }
            if ((bVar2 & 1) == 0) {
              pcVar5 = (char *)((int)piVar19 + 9);
            }
            else {
              pcVar5 = (char *)piVar19[4];
            }
            if ((bVar1 & 1) == 0) {
              uVar24 = unaff_r7[1];
            }
            else {
              uVar24 = puVar4[4];
            }
            if ((bVar2 & 1) != 0) {
              *unaff_r7 = uVar22;
              iVar7 = func_0x0c06ee02();
              uVar22 = *unaff_r7;
              if (iVar7 == 0) goto code_r0x0c3ae31e;
              goto code_r0x0c3ae324;
            }
            pcVar9 = (char *)(uVar24 - 1);
            pcVar12 = pcVar5 + uVar16;
            for (; pcVar5 != pcVar12; pcVar5 = pcVar5 + 1) {
              pcVar9 = pcVar9 + 1;
              if (*pcVar5 != *pcVar9) goto code_r0x0c3ae324;
            }
          }
code_r0x0c3ae31e:
          puVar14 = puVar14 + 5;
          puVar4 = (uint *)unaff_r7[3];
        }
        func_0x0c434d1e(puVar4);
      }
      do {
        if (puVar14 == unaff_r7 + 0x16) {
          func_0x0c0761d8(unaff_r7 + 0x11);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 9);
          func_0x0c0761d8(unaff_r7 + 6);
          func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
          func_0x0c380c06(unaff_r7 + 0xc,0x200d6160,0x200d5980);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
          func_0x0c380c06(unaff_r7 + 0xc,0x200d6330,0x200d5980);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
          func_0x0c380ec0(unaff_r7 + 0xc,0x200d6394,0x200d59a0);
          func_0x0c0761d8(unaff_r7 + 0xc);
          return;
        }
        uVar15 = func_0x0c434d3e(puVar14);
        uVar21 = uRam200d6398;
        if (uRam200d6398 == 0) {
code_r0x0c3ae586:
          puVar4 = (uint *)func_0x0c4916d8(0x1c);
          if (puVar4 + 2 != (uint *)0x0) {
            func_0x0c47257c(puVar4 + 2,puVar14);
          }
          *puVar4 = 0;
          fVar26 = fRam200d63a4;
          fVar27 = (float)(iRam200d63a0 + 1);
          fVar28 = (float)uVar21 * fRam200d63a4;
          puVar4[1] = uVar15;
          if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) || (uVar21 == 0)
             ) {
            if (uVar21 < 3) {
              uVar16 = 0;
            }
            else if ((uVar21 - 1 & uVar21) == 0) {
              uVar16 = 1;
            }
            else {
              uVar16 = 0;
            }
            uVar16 = (uVar16 ^ 1) + uVar21 * 2;
            fVar26 = (float)func_0x0c488238(fVar27 / fVar26);
            uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
            if (uVar21 < uVar16) {
              uVar21 = uVar16;
            }
            func_0x0c34ff16(0x200d6394,uVar21);
            uVar21 = uRam200d6398;
            if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
              uVar15 = uRam200d6398 - 1 & uVar15;
            }
            else {
              if (uVar15 < uRam200d6398) {
                unaff_r7[5] = uVar15;
                goto code_r0x0c3ae60e;
              }
              uVar15 = uVar15 - uRam200d6398 * (uVar15 / uRam200d6398);
            }
            unaff_r7[5] = uVar15;
          }
code_r0x0c3ae60e:
          iVar7 = iRam200d6394;
          puVar20 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
          if (puVar20 == (uint *)0x0) {
            *puVar4 = (uint)puRam200d639c;
            puRam200d639c = puVar4;
            *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d639c;
            if (*puVar4 != 0) {
              uVar15 = *(uint *)(*puVar4 + 4);
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar15 = uVar15 & uVar21 - 1;
              }
              else if (uVar21 <= uVar15) {
                uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
              }
              *(uint **)(iRam200d6394 + uVar15 * 4) = puVar4;
            }
          }
          else {
            *puVar4 = *puVar20;
            *puVar20 = (uint)puVar4;
          }
          iRam200d63a0 = iRam200d63a0 + 1;
        }
        else {
          uVar22 = uRam200d6398 - 1;
          uVar16 = uRam200d6398 & uVar22;
          unaff_r7[4] = uVar16;
          if (uVar16 == 0) {
            uVar16 = uVar15 & uVar22;
code_r0x0c3ae430:
            unaff_r7[5] = uVar16;
          }
          else {
            if (uVar21 <= uVar15) {
              uVar16 = uVar15 - uVar21 * (uVar15 / uVar21);
              goto code_r0x0c3ae430;
            }
            unaff_r7[5] = uVar15;
          }
          piVar19 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
          if (piVar19 == (int *)0x0) goto code_r0x0c3ae586;
          piVar19 = (int *)*piVar19;
          while( true ) {
            if (piVar19 == (int *)0x0) goto code_r0x0c3ae586;
            uVar16 = piVar19[1];
            if (uVar15 != uVar16) {
              if (unaff_r7[4] == 0) {
                uVar16 = uVar16 & uVar22;
              }
              else if (uVar21 <= uVar16) {
                uVar16 = uVar16 - uVar21 * (uVar16 / uVar21);
              }
              if (unaff_r7[5] != uVar16) goto code_r0x0c3ae586;
            }
            bVar2 = *(byte *)(piVar19 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar19[3];
            }
            bVar1 = (byte)*puVar14;
            if ((bVar1 & 1) == 0) {
              uVar24 = (uint)(bVar1 >> 1);
            }
            else {
              uVar24 = puVar14[1];
            }
            if (uVar16 == uVar24) break;
code_r0x0c3ae572:
            piVar19 = (int *)*piVar19;
          }
          if ((bVar2 & 1) == 0) {
            pbVar6 = (byte *)((int)piVar19 + 9);
          }
          else {
            pbVar6 = (byte *)piVar19[4];
          }
          pbVar10 = (byte *)((int)puVar14 + 1);
          if ((bVar1 & 1) != 0) {
            pbVar10 = (byte *)puVar14[2];
          }
          if ((bVar2 & 1) != 0) {
            iVar7 = func_0x0c06ee02();
            if (iVar7 == 0) goto code_r0x0c3ae4e6;
            goto code_r0x0c3ae572;
          }
          pbVar10 = pbVar10 + -1;
          pbVar13 = pbVar6 + uVar16;
          for (; pbVar6 != pbVar13; pbVar6 = pbVar6 + 1) {
            pbVar10 = pbVar10 + 1;
            if (*pbVar6 != *pbVar10) goto code_r0x0c3ae572;
          }
        }
code_r0x0c3ae4e6:
        puVar14 = puVar14 + 5;
      } while( true );
    case (uint *)0x1:
    case (uint *)0x2:
    case (uint *)0x3:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x9:
code_r0x0c3aded4:
      if (bVar25) {
        puVar14 = (uint *)((int)puVar14 - (int)unaff_r4 * ((uint)puVar14 / (uint)unaff_r4));
      }
      do {
        *(uint **)(*unaff_r5 + (int)puVar14 * 4) = unaff_r9;
code_r0x0c3adeb6:
        do {
          unaff_r5[3] = unaff_r5[3] + 1;
          while( true ) {
            puVar14 = unaff_r10;
            unaff_r10 = puVar14 + 4;
            if (unaff_r7 + 0x10 == puVar14) {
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
              iVar7 = iRam200d6334;
              unaff_r7[0x22] = (uint)&UNK_0c42761d;
              if (iVar7 != 0) {
                unaff_r5 = (uint *)func_0x0c34d40c(0x200d6330);
                unaff_r7[4] = 7;
                unaff_r9 = unaff_r7 + 0xc;
                goto code_r0x0c3adc9e;
              }
              unaff_r9 = unaff_r7 + 0xc;
              goto code_r0x0c3adcb4;
            }
            unaff_r4 = (uint *)unaff_r5[1];
            puVar4 = (uint *)*puVar14;
            if (unaff_r4 == (uint *)0x0) break;
            uVar21 = (int)unaff_r4 - 1;
            if (((uint)unaff_r4 & uVar21) == 0) {
              unaff_r6 = (uint *)((uint)puVar4 & uVar21);
            }
            else {
              unaff_r6 = puVar4;
              if (unaff_r4 <= puVar4) {
                unaff_r6 = (uint *)((int)puVar4 - (int)unaff_r4 * ((uint)puVar4 / (uint)unaff_r4));
              }
            }
            piVar19 = *(int **)(*unaff_r5 + (int)unaff_r6 * 4);
            if (piVar19 == (int *)0x0) break;
            piVar19 = (int *)*piVar19;
            while( true ) {
              if (piVar19 == (int *)0x0) goto code_r0x0c3addfc;
              puVar20 = (uint *)piVar19[1];
              if (puVar4 != puVar20) {
                if (((uint)unaff_r4 & uVar21) == 0) {
                  puVar20 = (uint *)((uint)puVar20 & uVar21);
                }
                else if (unaff_r4 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)unaff_r4 * ((uint)puVar20 / (uint)unaff_r4)
                                    );
                }
                if (unaff_r6 != puVar20) goto code_r0x0c3addfc;
              }
              if (puVar4 == (uint *)piVar19[2]) break;
              piVar19 = (int *)*piVar19;
            }
          }
code_r0x0c3addfc:
          unaff_r7[4] = (uint)puVar14;
          unaff_r9 = (uint *)func_0x0c4916d8(0x18);
          if (unaff_r9 + 2 != (uint *)0x0) {
            puVar14 = (uint *)unaff_r7[4];
            uVar21 = puVar14[1];
            uVar15 = puVar14[2];
            uVar16 = puVar14[3];
            unaff_r9[2] = *puVar14;
            unaff_r9[3] = uVar21;
            unaff_r9[4] = uVar15;
            unaff_r9[5] = uVar16;
          }
          *unaff_r9 = 0;
          fVar27 = (float)unaff_r5[4];
          fVar26 = (float)(unaff_r5[3] + 1);
          fVar28 = (float)unaff_r4 * fVar27;
          unaff_r9[1] = (uint)puVar4;
          if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) ||
             (unaff_r4 == (uint *)0x0)) {
            if (unaff_r4 < (uint *)0x3) {
              uVar21 = 0;
            }
            else if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
              uVar21 = 1;
            }
            else {
              uVar21 = 0;
            }
            uVar15 = (uVar21 ^ 1) + (int)unaff_r4 * 2;
            fVar26 = (float)func_0x0c488238(fVar26 / fVar27);
            uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
            if (uVar21 < uVar15) {
              uVar21 = uVar15;
            }
            func_0x0c37ee90(0x200d6160,uVar21);
            unaff_r4 = (uint *)unaff_r5[1];
            if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
              unaff_r6 = (uint *)((uint)puVar4 & (int)unaff_r4 - 1U);
            }
            else {
              unaff_r6 = puVar4;
              if (unaff_r4 <= puVar4) {
                unaff_r6 = (uint *)((int)puVar4 - (int)unaff_r4 * ((uint)puVar4 / (uint)unaff_r4));
              }
            }
          }
          uVar21 = *unaff_r5;
          puVar14 = *(uint **)(uVar21 + (int)unaff_r6 * 4);
          if (puVar14 != (uint *)0x0) {
            *unaff_r9 = *puVar14;
            *puVar14 = (uint)unaff_r9;
            goto code_r0x0c3adeb6;
          }
          uVar15 = unaff_r5[2];
          unaff_r5[2] = (uint)unaff_r9;
          *unaff_r9 = uVar15;
          *(undefined4 *)(uVar21 + (int)unaff_r6 * 4) = 0x200d6168;
        } while (*unaff_r9 == 0);
        puVar14 = *(uint **)(*unaff_r9 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) != 0) goto code_r0x0c3aded2;
        puVar14 = (uint *)((uint)puVar14 & (int)unaff_r4 - 1U);
      } while( true );
    case (uint *)0x4:
    case (uint *)0xa:
      goto code_r0x0c3ae170;
    case (uint *)0x8:
      goto code_r0x0c3ae178;
    }
  }
  else if (param_1 == (uint *)0x8) {
    uVar21 = (uint)(ushort)unaff_r10[2];
    uVar15 = (ushort)unaff_r5[3] - 4 & 0xffff;
    if (0xfc < uVar15) {
      uVar15 = 0xfd;
    }
    if (uVar21 < uVar15) {
      uVar16 = 1;
      while ((unaff_r10 = (uint *)unaff_r10[-1], unaff_r10 != (uint *)0x0 &&
             ((ushort)unaff_r10[2] == uVar21))) {
        uVar16 = uVar16 + 1 & 0xffff;
      }
    }
    else {
      uVar16 = 1;
      uVar21 = uVar15;
    }
    uVar22 = uVar21 + 2 & 0xffff;
    uVar15 = (int)((ushort)unaff_r5[3] - 2) / (int)uVar22 & 0xffff;
    if (uVar16 <= uVar15) {
      uVar15 = uVar16;
    }
    FUN_0c329508((short)(uVar21 + 2) * (short)uVar15 + 2,unaff_r7 + 3);
    puVar17 = (undefined1 *)unaff_r7[3];
    *puVar17 = 9;
    puVar17[1] = (char)uVar22;
    puVar23 = (undefined4 *)*unaff_r5;
    unaff_r7[3] = (uint)(puVar17 + 2);
    uVar21 = uVar22 - 2;
    for (; uVar15 != 0; uVar15 = uVar15 - 1 & 0xffff) {
      puVar17 = (undefined1 *)unaff_r7[3];
      puVar17[1] = (char)((ushort)*(undefined2 *)(puVar23 + 1) >> 8);
      *puVar17 = (char)*(undefined2 *)(puVar23 + 1);
      if (uVar22 != 2) {
        uVar8 = *puVar23;
        unaff_r7[1] = uVar21;
        func_0x0c4349f0(puVar17 + 2,uVar8);
        uVar21 = unaff_r7[1];
      }
      unaff_r7[3] = (uint)(puVar17 + uVar22);
      puVar23 = (undefined4 *)puVar23[-1];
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
  bVar25 = unaff_r4 <= puVar14;
  goto code_r0x0c3aded4;
code_r0x0c3adf7c:
  fVar26 = (float)(unaff_r4[3] + 1);
  fVar27 = (float)uVar21 * (float)unaff_r4[4];
  if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) || (uVar21 == 0)) {
    if (uVar21 < 3) {
      uVar15 = 0;
    }
    else if ((uVar21 - 1 & uVar21) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (uVar15 ^ 1) + uVar21 * 2;
    fVar26 = (float)func_0x0c488238(fVar26 / (float)unaff_r4[4]);
    uVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar21 < uVar15) {
      uVar21 = uVar15;
    }
    func_0x0c37ee90(unaff_r4,uVar21);
  }
  puVar18 = (undefined *)unaff_r4[1];
  puVar11 = (undefined *)unaff_r5[1];
  puVar3 = puVar18 + -1;
  if (((uint)puVar18 & (uint)puVar3) == 0) {
    puVar11 = (undefined *)((uint)puVar11 & (uint)puVar3);
  }
  else if (puVar18 <= puVar11) {
    puVar11 = puVar11 + -((int)puVar18 * ((uint)puVar11 / (uint)puVar18));
  }
  puVar14 = *(uint **)(*unaff_r4 + (int)puVar11 * 4);
  if (puVar14 != (uint *)0x0) {
    *unaff_r5 = *puVar14;
    *puVar14 = (uint)unaff_r5;
    goto code_r0x0c3ae012;
  }
  *unaff_r5 = unaff_r4[2];
  unaff_r4[2] = (uint)unaff_r5;
  *(undefined4 *)(*unaff_r4 + (int)puVar11 * 4) = 0x200d6338;
  if (*unaff_r5 != 0) goto code_r0x0c3ae002;
  goto code_r0x0c3ae012;
code_r0x0c3ae002:
  puVar11 = *(undefined **)(*unaff_r5 + 4);
  if (((uint)puVar18 & (uint)puVar3) == 0) {
    puVar11 = (undefined *)((uint)puVar11 & (uint)puVar3);
  }
  else if (puVar18 <= puVar11) {
    puVar11 = puVar11 + -((int)puVar18 * ((uint)puVar11 / (uint)puVar18));
  }
  puVar14 = (uint *)*unaff_r4;
  goto code_r0x0c3ae00e;
}


