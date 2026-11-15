//  @ 0xc3ae00e  (thumb)

void FUN_0c3ae00e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r7;
  uint *unaff_r9;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
code_r0x0c3ae00e:
  *(uint **)(param_4 + param_3 * 4) = unaff_r5;
LAB_0c3ae012:
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar10 = unaff_r9;
  do {
    unaff_r5 = (uint *)unaff_r7[3];
    unaff_r9 = puVar10 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c3adcae:
      func_0x0c422c70(unaff_r5);
      break;
    }
    uVar15 = unaff_r7[4];
    unaff_r7[4] = uVar15 - 1;
    if (uVar15 - 1 == 0) {
      unaff_r9 = unaff_r7 + 0x24;
      goto LAB_0c3adcae;
    }
    uVar5 = *unaff_r9;
    unaff_r5[2] = uVar5;
    uVar15 = puVar10[6];
    unaff_r5[3] = puVar10[5];
    unaff_r5[4] = uVar15;
    uVar15 = puVar10[7];
    unaff_r5[1] = uVar5;
    *(char *)(unaff_r5 + 5) = (char)uVar15;
    unaff_r7[3] = *unaff_r5;
    uVar15 = unaff_r4[1];
    if (uVar15 == 0) goto LAB_0c3adf7c;
    uVar17 = uVar15 - 1;
    if ((uVar15 & uVar17) == 0) {
      uVar5 = uVar5 & uVar17;
    }
    else if (uVar15 <= uVar5) {
      uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
    }
    piVar18 = *(int **)(*unaff_r4 + uVar5 * 4);
    if (piVar18 == (int *)0x0) goto LAB_0c3adf7c;
    piVar18 = (int *)*piVar18;
    while( true ) {
      if (piVar18 == (int *)0x0) goto LAB_0c3adf7c;
      uVar20 = piVar18[1];
      if ((uVar15 & uVar17) == 0) {
        uVar20 = uVar20 & uVar17;
      }
      else if (uVar15 <= uVar20) {
        uVar20 = uVar20 - uVar15 * (uVar20 / uVar15);
      }
      if (uVar5 != uVar20) goto LAB_0c3adf7c;
      puVar10 = unaff_r9;
      if (piVar18[2] == unaff_r5[2]) break;
      piVar18 = (int *)*piVar18;
    }
  } while( true );
LAB_0c3ae084:
  puVar10 = unaff_r9;
  if (unaff_r7 + 0x24 != puVar10) {
    uVar15 = unaff_r4[1];
    uVar5 = *puVar10;
    unaff_r9 = puVar10 + 4;
    if (uVar15 != 0) {
      uVar17 = uVar15 - 1;
      if ((uVar15 & uVar17) == 0) {
        unaff_r11 = uVar5 & uVar17;
      }
      else {
        unaff_r11 = uVar5;
        if (uVar15 <= uVar5) {
          unaff_r11 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar20 = piVar18[1];
          if (uVar5 != uVar20) {
            if ((uVar15 & uVar17) == 0) {
              uVar20 = uVar20 & uVar17;
            }
            else if (uVar15 <= uVar20) {
              uVar20 = uVar20 - uVar15 * (uVar20 / uVar15);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c3ae084;
        }
      }
    }
    unaff_r7[4] = (uint)puVar10;
    piVar18 = (int *)func_0x0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[4];
      iVar7 = piVar11[1];
      iVar12 = piVar11[2];
      iVar16 = piVar11[3];
      piVar18[2] = *piVar11;
      piVar18[3] = iVar7;
      piVar18[4] = iVar12;
      piVar18[5] = iVar16;
    }
    *piVar18 = 0;
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)uVar15 * fVar22;
    piVar18[1] = uVar5;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar23 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      func_0x0c37ee90(0x200d6330,uVar15);
      uVar15 = unaff_r4[1];
      if ((uVar15 & uVar15 - 1) == 0) {
        unaff_r11 = uVar5 & uVar15 - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uVar15 <= uVar5) {
          unaff_r11 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
      }
    }
    iVar7 = *unaff_r4;
    piVar11 = *(int **)(iVar7 + unaff_r11 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar12;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d6338;
      if (*piVar18 != 0) {
        uVar5 = *(uint *)(*piVar18 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar5 = uVar5 & uVar15 - 1;
        }
        else if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar11;
      *piVar11 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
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
    puVar10 = unaff_r7 + 0xc;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6394);
    unaff_r7[4] = 3;
    puVar10 = unaff_r7 + 0xc;
    while (puVar3 != (uint *)0x0) {
      uVar15 = unaff_r7[4];
      unaff_r7[4] = uVar15 - 1;
      if (uVar15 - 1 == 0) {
        puVar10 = unaff_r7 + 0x16;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar10);
      puVar3[5] = puVar10[3];
      *(byte *)(puVar3 + 6) = (byte)puVar10[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar15 = uRam200d6398;
      if (uRam200d6398 != 0) {
        uVar20 = uRam200d6398 - 1;
        uVar17 = uRam200d6398 & uVar20;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar20;
        }
        else if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        piVar18 = *(int **)(iRam200d6394 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (uVar5 != uVar17) break;
            bVar2 = *(byte *)(piVar18 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar21 - 1);
                pcVar13 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar13) goto LAB_0c3ae31e;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar7 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c3ae31e;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d63a0 + 1);
      fVar22 = (float)uVar15 * fRam200d63a4;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar5 = 0;
        }
        else if ((uVar15 - 1 & uVar15) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar15 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d63a4);
        uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar15 < uVar5) {
          uVar15 = uVar5;
        }
        func_0x0c34ff16(0x200d6394,uVar15);
      }
      uVar15 = uRam200d6398;
      uVar5 = puVar3[1];
      uVar20 = uRam200d6398 - 1;
      uVar17 = uRam200d6398 & uVar20;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uRam200d6398 <= uVar5) {
        uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
      }
      puVar19 = *(uint **)(iRam200d6394 + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d639c;
        puRam200d639c = puVar3;
        *(undefined4 *)(iRam200d6394 + uVar5 * 4) = 0x200d639c;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar15 <= uVar5) {
            uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
          }
          *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
      puVar10 = puVar10 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar10 == unaff_r7 + 0x16) {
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
    uVar5 = func_0x0c434d3e(puVar10);
    uVar15 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar20 = uRam200d6398 - 1;
      uVar17 = uRam200d6398 & uVar20;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar20;
LAB_0c3ae430:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar15 <= uVar5) {
          uVar17 = uVar5 - uVar15 * (uVar5 / uVar15);
          goto LAB_0c3ae430;
        }
        unaff_r7[5] = uVar5;
      }
      piVar18 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar10[1];
          }
          if (uVar17 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar14 = pbVar6 + uVar17;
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
      func_0x0c47257c(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar23 = fRam200d63a4;
    fVar22 = (float)(iRam200d63a0 + 1);
    fVar24 = (float)uVar15 * fRam200d63a4;
    puVar3[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      func_0x0c34ff16(0x200d6394,uVar15);
      uVar15 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uVar5 = uRam200d6398 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6398) {
          unaff_r7[5] = uVar5;
          goto LAB_0c3ae60e;
        }
        uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c3ae60e:
    iVar7 = iRam200d6394;
    puVar19 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d639c;
      puRam200d639c = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d639c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar5 = uVar5 & uVar15 - 1;
        }
        else if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    puVar10 = puVar10 + 5;
  } while( true );
LAB_0c3adf7c:
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)uVar15 * (float)unaff_r4[4];
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar15 == 0)) {
    func_0x0c488238(fVar23 / (float)unaff_r4[4]);
    func_0x0c37ee90();
  }
  uVar17 = unaff_r4[1];
  uVar5 = unaff_r5[1];
  uVar15 = uVar17 - 1;
  if ((uVar17 & uVar15) == 0) {
    uVar5 = uVar5 & uVar15;
  }
  else if (uVar17 <= uVar5) {
    uVar5 = uVar5 - uVar17 * (uVar5 / uVar17);
  }
  puVar10 = *(uint **)(*unaff_r4 + uVar5 * 4);
  if (puVar10 != (uint *)0x0) {
    *unaff_r5 = *puVar10;
    *puVar10 = (uint)unaff_r5;
    goto LAB_0c3ae012;
  }
  *unaff_r5 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r5;
  *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x200d6338;
  if (*unaff_r5 != 0) goto code_r0x0c3ae002;
  goto LAB_0c3ae012;
code_r0x0c3ae002:
  param_3 = *(uint *)(*unaff_r5 + 4);
  if ((uVar17 & uVar15) == 0) {
    param_3 = param_3 & uVar15;
  }
  else if (uVar17 <= param_3) {
    param_3 = param_3 - uVar17 * (param_3 / uVar17);
  }
  param_4 = *unaff_r4;
  goto code_r0x0c3ae00e;
}


