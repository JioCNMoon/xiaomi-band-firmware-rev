//  @ 0xc381330  (thumb)

void FUN_0c381330(void)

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
  int *piVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  int in_r3;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *puVar19;
  uint *unaff_r7;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  if (in_r3 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c();
    unaff_r7[4] = 0xb;
    puVar19 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar14 = unaff_r7[4];
      unaff_r7[4] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar19 = unaff_r7 + 0x2e;
        break;
      }
      uVar5 = *puVar19;
      puVar3[2] = uVar5;
      uVar14 = puVar19[2];
      puVar3[3] = puVar19[1];
      puVar3[4] = uVar14;
      uVar14 = puVar19[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar14;
      unaff_r7[3] = *puVar3;
      uVar14 = unaff_r4[1];
      if (uVar14 != 0) {
        uVar16 = uVar14 - 1;
        if ((uVar14 & uVar16) == 0) {
          uVar5 = uVar5 & uVar16;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        piVar17 = *(int **)(*unaff_r4 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar20 = piVar17[1];
            if ((uVar14 & uVar16) == 0) {
              uVar20 = uVar20 & uVar16;
            }
            else if (uVar14 <= uVar20) {
              uVar20 = uVar20 - uVar14 * (uVar20 / uVar14);
            }
            if (uVar5 != uVar20) break;
            if (piVar17[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar23 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)uVar14 * (float)unaff_r4[4];
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar14 == 0)) {
        func_0x0c488238(fVar23 / (float)unaff_r4[4]);
        FUN_0c37ee90();
      }
      uVar16 = unaff_r4[1];
      uVar5 = puVar3[1];
      uVar14 = uVar16 - 1;
      if ((uVar16 & uVar14) == 0) {
        uVar5 = uVar5 & uVar14;
      }
      else if (uVar16 <= uVar5) {
        uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
      }
      puVar18 = *(uint **)(*unaff_r4 + uVar5 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = unaff_r4[2];
        unaff_r4[2] = (int)puVar3;
        *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if ((uVar16 & uVar14) == 0) {
            uVar5 = uVar5 & uVar14;
          }
          else if (uVar16 <= uVar5) {
            uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
          }
          *(uint **)(*unaff_r4 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c381612:
      puVar19 = puVar19 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c38174a:
  puVar3 = puVar19;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar14 = unaff_r4[1];
    uVar5 = *puVar3;
    puVar19 = puVar3 + 4;
    if (uVar14 != 0) {
      uVar16 = uVar14 - 1;
      if ((uVar14 & uVar16) == 0) {
        unaff_r11 = uVar5 & uVar16;
      }
      else {
        unaff_r11 = uVar5;
        if (uVar14 <= uVar5) {
          unaff_r11 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
      }
      piVar17 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar20 = piVar17[1];
          if (uVar5 != uVar20) {
            if ((uVar14 & uVar16) == 0) {
              uVar20 = uVar20 & uVar16;
            }
            else if (uVar14 <= uVar20) {
              uVar20 = uVar20 - uVar14 * (uVar20 / uVar14);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar5 == piVar17[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    piVar17 = (int *)func_0x0c4916d8(0x18);
    if (piVar17 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[4];
      iVar7 = piVar10[1];
      iVar11 = piVar10[2];
      iVar15 = piVar10[3];
      piVar17[2] = *piVar10;
      piVar17[3] = iVar7;
      piVar17[4] = iVar11;
      piVar17[5] = iVar15;
    }
    *piVar17 = 0;
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)uVar14 * fVar22;
    piVar17[1] = uVar5;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar23 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      FUN_0c37ee90(0x200d5ba0,uVar14);
      uVar14 = unaff_r4[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        unaff_r11 = uVar5 & uVar14 - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uVar14 <= uVar5) {
          unaff_r11 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
      }
    }
    iVar7 = *unaff_r4;
    piVar10 = *(int **)(iVar7 + unaff_r11 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar17;
      *piVar17 = iVar11;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar17 != 0) {
        uVar5 = *(uint *)(*piVar17 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar10;
      *piVar10 = (int)piVar17;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c38174a;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c73eee0,0x14);
  unaff_r7[9] = (uint)&UNK_0c3fe0d9;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  func_0x0c0781a8(unaff_r7 + 0xb,0x2c73eef5,0x13);
  unaff_r7[0xe] = (uint)&UNK_0c3fc125;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  func_0x0c0781a8(unaff_r7 + 0x10,0x2c73ef09,0x12);
  unaff_r7[0x13] = (uint)&UNK_0c3fe129;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  func_0x0c0781a8(unaff_r7 + 0x15,0x2c73ef1c,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar19 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar14 = unaff_r7[4];
      unaff_r7[4] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar19 = unaff_r7 + 0x1a;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar19);
      puVar3[5] = puVar19[3];
      *(byte *)(puVar3 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar14 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uVar16 = uRam200d5be0 & uVar20;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar20;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        piVar17 = *(int **)(iRam200d5bdc + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (uVar5 != uVar16) break;
            bVar2 = *(byte *)(piVar17 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar17[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar21 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar7 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar22 = (float)uVar14 * fRam200d5bec;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar5 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar14 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5bec);
        uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar14 < uVar5) {
          uVar14 = uVar5;
        }
        func_0x0c34ff16(0x200d5bdc,uVar14);
      }
      uVar14 = uRam200d5be0;
      uVar5 = puVar3[1];
      uVar20 = uRam200d5be0 - 1;
      uVar16 = uRam200d5be0 & uVar20;
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uRam200d5be0 <= uVar5) {
        uVar5 = uVar5 - uRam200d5be0 * (uVar5 / uRam200d5be0);
      }
      puVar18 = *(uint **)(iRam200d5bdc + uVar5 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar5 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar16 == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar14 <= uVar5) {
            uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
          }
          *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar19 = puVar19 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar19 == unaff_r7 + 0x1a) {
      do {
        puVar19 = puVar19 + -5;
        func_0x0c0761d8(puVar19);
      } while (puVar19 != unaff_r7 + 6);
      func_0x0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar19);
      func_0x0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar19);
      func_0x0c07813e(puVar19,0x200d5ad0);
      FUN_0c380ec0(puVar19,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar19);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar19);
    uVar14 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar16 = uRam200d5be0 & uVar20;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar20;
LAB_0c381b16:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar14 <= uVar5) {
          uVar16 = uVar5 - uVar14 * (uVar5 / uVar14);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar19[1];
          }
          if (uVar16 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c381bc4;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar19);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5bec;
    fVar22 = (float)(iRam200d5be8 + 1);
    fVar24 = (float)uVar14 * fRam200d5bec;
    puVar3[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      func_0x0c34ff16(0x200d5bdc,uVar14);
      uVar14 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar5 = uRam200d5be0 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5be0) {
          unaff_r7[5] = uVar5;
          goto LAB_0c381cca;
        }
        uVar5 = uVar5 - uRam200d5be0 * (uVar5 / uRam200d5be0);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c381cca:
    iVar7 = iRam200d5bdc;
    puVar18 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar19 = puVar19 + 5;
  } while( true );
}


