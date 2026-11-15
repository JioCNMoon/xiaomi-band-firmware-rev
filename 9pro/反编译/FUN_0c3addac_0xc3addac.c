//  @ 0xc3addac  (thumb)

void FUN_0c3addac(uint param_1,int *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint unaff_r4;
  uint uVar20;
  int *unaff_r5;
  uint *puVar21;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint *unaff_r10;
  uint uVar22;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  uint uVar23;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar24;
  float fVar25;
  float fVar26;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_4 = param_4 - unaff_r4 * in_lr;
    }
    while( true ) {
      if (unaff_r6 != param_4) goto LAB_0c3addfc;
      do {
        if (unaff_r8 == param_2[2]) goto LAB_0c3adbfe;
        param_2 = (int *)*param_2;
        while (param_2 == (int *)0x0) {
LAB_0c3addfc:
          do {
            do {
              unaff_r7[4] = (uint)param_3;
              in_lr = 0xc3ade05;
              piVar4 = (int *)func_0x0c4916d8(0x18);
              if (piVar4 + 2 != (int *)0x0) {
                piVar10 = (int *)unaff_r7[4];
                iVar7 = piVar10[1];
                iVar11 = piVar10[2];
                iVar16 = piVar10[3];
                piVar4[2] = *piVar10;
                piVar4[3] = iVar7;
                piVar4[4] = iVar11;
                piVar4[5] = iVar16;
              }
              *piVar4 = 0;
              fVar25 = (float)unaff_r5[4];
              fVar24 = (float)(unaff_r5[3] + 1);
              fVar26 = (float)unaff_r4 * fVar25;
              piVar4[1] = unaff_r8;
              if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) ||
                 (unaff_r4 == 0)) {
                if (unaff_r4 < 3) {
                  uVar17 = 0;
                }
                else if ((unaff_r4 - 1 & unaff_r4) == 0) {
                  uVar17 = 1;
                }
                else {
                  uVar17 = 0;
                }
                uVar20 = (uVar17 ^ 1) + unaff_r4 * 2;
                fVar24 = (float)func_0x0c488238(fVar24 / fVar25);
                uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
                if (uVar17 < uVar20) {
                  uVar17 = uVar20;
                }
                in_lr = 0xc3ade7d;
                func_0x0c37ee90(0x200d6160,uVar17);
                unaff_r4 = unaff_r5[1];
                if ((unaff_r4 & unaff_r4 - 1) == 0) {
                  unaff_r6 = unaff_r8 & unaff_r4 - 1;
                }
                else {
                  unaff_r6 = unaff_r8;
                  if (unaff_r4 <= unaff_r8) {
                    unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
                  }
                }
              }
              iVar7 = *unaff_r5;
              piVar10 = *(int **)(iVar7 + unaff_r6 * 4);
              if (piVar10 == (int *)0x0) {
                iVar11 = unaff_r5[2];
                unaff_r5[2] = (int)piVar4;
                *piVar4 = iVar11;
                *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d6168;
                if (*piVar4 != 0) {
                  uVar17 = *(uint *)(*piVar4 + 4);
                  if ((unaff_r4 & unaff_r4 - 1) == 0) {
                    uVar17 = uVar17 & unaff_r4 - 1;
                  }
                  else if (unaff_r4 <= uVar17) {
                    uVar17 = uVar17 - unaff_r4 * (uVar17 / unaff_r4);
                  }
                  *(int **)(*unaff_r5 + uVar17 * 4) = piVar4;
                }
              }
              else {
                *piVar4 = *piVar10;
                *piVar10 = (int)piVar4;
              }
              unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c3adbfe:
              param_3 = unaff_r10;
              unaff_r10 = param_3 + 4;
              if (unaff_r7 + 0x10 == param_3) {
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
                unaff_r7[0x1e] = (uint)&UNK_0c4281b9;
                unaff_r7[0x20] = 0x2755;
                *(undefined1 *)(unaff_r7 + 0xf) = 2;
                *(undefined1 *)(unaff_r7 + 0x13) = 2;
                *(undefined1 *)(unaff_r7 + 0x17) = 2;
                *(undefined1 *)(unaff_r7 + 0x1b) = 2;
                *(undefined1 *)(unaff_r7 + 0x1f) = 2;
                unaff_r7[0x21] = (uint)&UNK_0c427cc5;
                *(undefined1 *)(unaff_r7 + 0x23) = 2;
                uVar17 = uRam200d6334;
                unaff_r7[0x22] = (uint)&UNK_0c42761d;
                if (uVar17 != 0) {
                  puVar3 = (uint *)func_0x0c34d40c(0x200d6330);
                  unaff_r7[4] = 7;
                  puVar21 = unaff_r7 + 0xc;
                  goto LAB_0c3adc9e;
                }
                puVar21 = unaff_r7 + 0xc;
                goto LAB_0c3ae084;
              }
              unaff_r4 = unaff_r5[1];
              unaff_r8 = *param_3;
            } while (unaff_r4 == 0);
            param_1 = unaff_r4 - 1;
            in_r12 = unaff_r4 & param_1;
            if (in_r12 == 0) {
              unaff_r6 = unaff_r8 & param_1;
            }
            else {
              unaff_r6 = unaff_r8;
              if (unaff_r4 <= unaff_r8) {
                unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
              }
            }
            puVar15 = *(undefined4 **)(*unaff_r5 + unaff_r6 * 4);
          } while (puVar15 == (undefined4 *)0x0);
          param_2 = (int *)*puVar15;
        }
        param_4 = param_2[1];
      } while (unaff_r8 == param_4);
      if (in_r12 != 0) break;
      param_4 = param_4 & param_1;
    }
    in_CY = param_4 <= unaff_r4;
    in_ZR = unaff_r4 == param_4;
    if (!(bool)in_CY || (bool)in_ZR) {
      in_lr = param_4 / unaff_r4;
    }
  } while( true );
LAB_0c3adc9e:
  if (puVar3 == (uint *)0x0) goto LAB_0c3adcae;
  uVar17 = unaff_r7[4];
  unaff_r7[4] = uVar17 - 1;
  if (uVar17 - 1 == 0) {
    puVar21 = unaff_r7 + 0x24;
    goto LAB_0c3adcae;
  }
  uVar20 = *puVar21;
  puVar3[2] = uVar20;
  uVar17 = puVar21[2];
  puVar3[3] = puVar21[1];
  puVar3[4] = uVar17;
  uVar17 = puVar21[3];
  puVar3[1] = uVar20;
  *(char *)(puVar3 + 5) = (char)uVar17;
  unaff_r7[3] = *puVar3;
  if (uRam200d6334 != 0) {
    uVar17 = uRam200d6334 - 1;
    if ((uRam200d6334 & uVar17) == 0) {
      uVar20 = uVar20 & uVar17;
    }
    else if (uRam200d6334 <= uVar20) {
      uVar20 = uVar20 - uRam200d6334 * (uVar20 / uRam200d6334);
    }
    piVar4 = *(int **)(iRam200d6330 + uVar20 * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar18 = piVar4[1];
        if ((uRam200d6334 & uVar17) == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uRam200d6334 <= uVar18) {
          uVar18 = uVar18 - uRam200d6334 * (uVar18 / uRam200d6334);
        }
        if (uVar20 != uVar18) break;
        if (piVar4[2] == puVar3[2]) goto LAB_0c3adf52;
      }
    }
  }
  fVar24 = (float)(iRam200d633c + 1);
  fVar25 = (float)uRam200d6334 * fRam200d6340;
  if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uRam200d6334 == 0))
  {
    if (uRam200d6334 < 3) {
      uVar17 = 0;
    }
    else if ((uRam200d6334 - 1 & uRam200d6334) == 0) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    uVar20 = (uVar17 ^ 1) + uRam200d6334 * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / fRam200d6340);
    uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar17 < uVar20) {
      uVar17 = uVar20;
    }
    func_0x0c37ee90(0x200d6330,uVar17);
  }
  uVar17 = uRam200d6334;
  uVar18 = puVar3[1];
  uVar20 = uRam200d6334 - 1;
  uVar22 = uRam200d6334 & uVar20;
  if (uVar22 == 0) {
    uVar18 = uVar18 & uVar20;
  }
  else if (uRam200d6334 <= uVar18) {
    uVar18 = uVar18 - uRam200d6334 * (uVar18 / uRam200d6334);
  }
  puVar19 = *(uint **)(iRam200d6330 + uVar18 * 4);
  if (puVar19 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d6338;
    puRam200d6338 = puVar3;
    *(undefined4 *)(iRam200d6330 + uVar18 * 4) = 0x200d6338;
    if (*puVar3 != 0) {
      uVar18 = *(uint *)(*puVar3 + 4);
      if (uVar22 == 0) {
        uVar18 = uVar18 & uVar20;
      }
      else if (uVar17 <= uVar18) {
        uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
      }
      *(uint **)(iRam200d6330 + uVar18 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar19;
    *puVar19 = (uint)puVar3;
  }
  iRam200d633c = iRam200d633c + 1;
LAB_0c3adf52:
  puVar3 = (uint *)unaff_r7[3];
  puVar21 = puVar21 + 4;
  goto LAB_0c3adc9e;
LAB_0c3adcae:
  func_0x0c422c70(puVar3);
LAB_0c3ae084:
  puVar3 = puVar21;
  uVar17 = uRam200d6334;
  if (unaff_r7 + 0x24 != puVar3) {
    uVar20 = *puVar3;
    puVar21 = puVar3 + 4;
    if (uRam200d6334 != 0) {
      uVar18 = uRam200d6334 - 1;
      if ((uRam200d6334 & uVar18) == 0) {
        unaff_r11 = uVar20 & uVar18;
      }
      else {
        unaff_r11 = uVar20;
        if (uRam200d6334 <= uVar20) {
          unaff_r11 = uVar20 - uRam200d6334 * (uVar20 / uRam200d6334);
        }
      }
      piVar4 = *(int **)(iRam200d6330 + unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar22 = piVar4[1];
          if (uVar20 != uVar22) {
            if ((uRam200d6334 & uVar18) == 0) {
              uVar22 = uVar22 & uVar18;
            }
            else if (uRam200d6334 <= uVar22) {
              uVar22 = uVar22 - uRam200d6334 * (uVar22 / uRam200d6334);
            }
            if (unaff_r11 != uVar22) break;
          }
          if (uVar20 == piVar4[2]) goto LAB_0c3ae084;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar19 = (uint *)func_0x0c4916d8(0x18);
    if (puVar19 + 2 != (uint *)0x0) {
      puVar12 = (uint *)unaff_r7[4];
      uVar18 = puVar12[1];
      uVar22 = puVar12[2];
      uVar23 = puVar12[3];
      puVar19[2] = *puVar12;
      puVar19[3] = uVar18;
      puVar19[4] = uVar22;
      puVar19[5] = uVar23;
    }
    *puVar19 = 0;
    fVar24 = fRam200d6340;
    fVar25 = (float)(iRam200d633c + 1);
    fVar26 = (float)uVar17 * fRam200d6340;
    puVar19[1] = uVar20;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar18 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar17 * 2;
      fVar24 = (float)func_0x0c488238(fVar25 / fVar24);
      uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar17 < uVar18) {
        uVar17 = uVar18;
      }
      func_0x0c37ee90(0x200d6330,uVar17);
      uVar17 = uRam200d6334;
      if ((uRam200d6334 & uRam200d6334 - 1) == 0) {
        unaff_r11 = uVar20 & uRam200d6334 - 1;
      }
      else {
        unaff_r11 = uVar20;
        if (uRam200d6334 <= uVar20) {
          unaff_r11 = uVar20 - uRam200d6334 * (uVar20 / uRam200d6334);
        }
      }
    }
    iVar7 = iRam200d6330;
    puVar12 = *(uint **)(iRam200d6330 + unaff_r11 * 4);
    if (puVar12 == (uint *)0x0) {
      puVar12 = puVar19;
      *puVar19 = (uint)puRam200d6338;
      puRam200d6338 = puVar12;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d6338;
      if (*puVar19 != 0) {
        uVar20 = *(uint *)(*puVar19 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar20 = uVar20 & uVar17 - 1;
        }
        else if (uVar17 <= uVar20) {
          uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
        }
        *(uint **)(iRam200d6330 + uVar20 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar12;
      *puVar12 = (uint)puVar19;
    }
    iRam200d633c = iRam200d633c + 1;
    goto LAB_0c3ae084;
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
    puVar21 = unaff_r7 + 0xc;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6394);
    unaff_r7[4] = 3;
    puVar21 = unaff_r7 + 0xc;
    while (puVar3 != (uint *)0x0) {
      uVar17 = unaff_r7[4];
      unaff_r7[4] = uVar17 - 1;
      if (uVar17 - 1 == 0) {
        puVar21 = unaff_r7 + 0x16;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar21);
      puVar3[5] = puVar21[3];
      *(byte *)(puVar3 + 6) = (byte)puVar21[4];
      unaff_r7[3] = *puVar3;
      uVar20 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar20;
      uVar17 = uRam200d6398;
      if (uRam200d6398 != 0) {
        uVar22 = uRam200d6398 - 1;
        uVar18 = uRam200d6398 & uVar22;
        unaff_r7[2] = uVar18;
        if (uVar18 == 0) {
          uVar20 = uVar20 & uVar22;
        }
        else if (uVar17 <= uVar20) {
          uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
        }
        piVar4 = *(int **)(iRam200d6394 + uVar20 * 4);
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)*piVar4;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar18 = piVar4[1];
            if (unaff_r7[2] == 0) {
              uVar18 = uVar18 & uVar22;
            }
            else if (uVar17 <= uVar18) {
              uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
            }
            if (uVar20 != uVar18) break;
            bVar2 = *(byte *)(piVar4 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar4[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar23 = (uint)(bVar1 >> 1);
            }
            else {
              uVar23 = puVar3[3];
            }
            if (uVar23 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar4 + 9);
              }
              else {
                pcVar5 = (char *)piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar23 = unaff_r7[1];
              }
              else {
                uVar23 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar23 - 1);
                pcVar13 = pcVar5 + uVar18;
                while( true ) {
                  if (pcVar5 == pcVar13) goto LAB_0c3ae31e;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar22;
                iVar7 = func_0x0c06ee02();
                uVar22 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c3ae31e;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d63a0 + 1);
      fVar25 = (float)uVar17 * fRam200d63a4;
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar17 == 0)) {
        if (uVar17 < 3) {
          uVar20 = 0;
        }
        else if ((uVar17 - 1 & uVar17) == 0) {
          uVar20 = 1;
        }
        else {
          uVar20 = 0;
        }
        uVar20 = (uVar20 ^ 1) + uVar17 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d63a4);
        uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar17 < uVar20) {
          uVar17 = uVar20;
        }
        func_0x0c34ff16(0x200d6394,uVar17);
      }
      uVar17 = uRam200d6398;
      uVar20 = puVar3[1];
      uVar22 = uRam200d6398 - 1;
      uVar18 = uRam200d6398 & uVar22;
      if (uVar18 == 0) {
        uVar20 = uVar20 & uVar22;
      }
      else if (uRam200d6398 <= uVar20) {
        uVar20 = uVar20 - uRam200d6398 * (uVar20 / uRam200d6398);
      }
      puVar19 = *(uint **)(iRam200d6394 + uVar20 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d639c;
        puRam200d639c = puVar3;
        *(undefined4 *)(iRam200d6394 + uVar20 * 4) = 0x200d639c;
        if (*puVar3 != 0) {
          uVar20 = *(uint *)(*puVar3 + 4);
          if (uVar18 == 0) {
            uVar20 = uVar20 & uVar22;
          }
          else if (uVar17 <= uVar20) {
            uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
          }
          *(uint **)(iRam200d6394 + uVar20 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
      puVar21 = puVar21 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar21 == unaff_r7 + 0x16) {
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
    uVar20 = func_0x0c434d3e(puVar21);
    uVar17 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar22 = uRam200d6398 - 1;
      uVar18 = uRam200d6398 & uVar22;
      unaff_r7[4] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar20 & uVar22;
LAB_0c3ae430:
        unaff_r7[5] = uVar18;
      }
      else {
        if (uVar17 <= uVar20) {
          uVar18 = uVar20 - uVar17 * (uVar20 / uVar17);
          goto LAB_0c3ae430;
        }
        unaff_r7[5] = uVar20;
      }
      piVar4 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar18 = piVar4[1];
          if (uVar20 != uVar18) {
            if (unaff_r7[4] == 0) {
              uVar18 = uVar18 & uVar22;
            }
            else if (uVar17 <= uVar18) {
              uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
            }
            if (unaff_r7[5] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar4[3];
          }
          bVar1 = (byte)*puVar21;
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
          }
          else {
            uVar23 = puVar21[1];
          }
          if (uVar18 == uVar23) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar6 = (byte *)piVar4[4];
            }
            pbVar9 = (byte *)((int)puVar21 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar21[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar14 = pbVar6 + uVar18;
              while( true ) {
                if (pbVar6 == pbVar14) goto LAB_0c3ae4e6;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3ae4e6;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar21);
    }
    *puVar3 = 0;
    fVar24 = fRam200d63a4;
    fVar25 = (float)(iRam200d63a0 + 1);
    fVar26 = (float)uVar17 * fRam200d63a4;
    puVar3[1] = uVar20;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar18 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar17 * 2;
      fVar24 = (float)func_0x0c488238(fVar25 / fVar24);
      uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar17 < uVar18) {
        uVar17 = uVar18;
      }
      func_0x0c34ff16(0x200d6394,uVar17);
      uVar17 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uVar20 = uRam200d6398 - 1 & uVar20;
      }
      else {
        if (uVar20 < uRam200d6398) {
          unaff_r7[5] = uVar20;
          goto LAB_0c3ae60e;
        }
        uVar20 = uVar20 - uRam200d6398 * (uVar20 / uRam200d6398);
      }
      unaff_r7[5] = uVar20;
    }
LAB_0c3ae60e:
    iVar7 = iRam200d6394;
    puVar19 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d639c;
      puRam200d639c = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d639c;
      if (*puVar3 != 0) {
        uVar20 = *(uint *)(*puVar3 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar20 = uVar20 & uVar17 - 1;
        }
        else if (uVar17 <= uVar20) {
          uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
        }
        *(uint **)(iRam200d6394 + uVar20 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    puVar21 = puVar21 + 5;
  } while( true );
}


