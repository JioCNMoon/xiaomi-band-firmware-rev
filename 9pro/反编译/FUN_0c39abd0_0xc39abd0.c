//  @ 0xc39abd0  (thumb)

void FUN_0c39abd0(void)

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
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  int *unaff_r4;
  int *unaff_r5;
  uint *puVar18;
  uint *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar19;
  uint uVar20;
  char in_ZR;
  float fVar21;
  float fVar22;
  float fVar23;
  
  while (in_ZR == '\0') {
    *(byte *)(unaff_r5 + 2) = (byte)*unaff_r6;
    unaff_r5[3] = unaff_r6[1];
    uVar12 = (uint)*(byte *)(unaff_r5 + 2);
    piVar16 = (int *)*unaff_r5;
    unaff_r5[1] = uVar12;
    uVar5 = unaff_r4[1];
    if (uVar5 != 0) {
      uVar15 = uVar5 - 1;
      if ((uVar5 & uVar15) == 0) {
        uVar12 = uVar12 & uVar15;
      }
      else if (uVar5 <= uVar12) {
        uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
      }
      piVar13 = *(int **)(*unaff_r4 + uVar12 * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar19 = piVar13[1];
          if ((uVar5 & uVar15) == 0) {
            uVar19 = uVar19 & uVar15;
          }
          else if (uVar5 <= uVar19) {
            uVar19 = uVar19 - uVar5 * (uVar19 / uVar5);
          }
          if (uVar12 != uVar19) break;
          if (*(char *)(piVar13 + 2) == (char)unaff_r5[2]) goto LAB_0c39abca;
        }
      }
    }
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)uVar5 * (float)unaff_r4[4];
    if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar5 == 0)) {
      func_0x0c488238(fVar22 / (float)unaff_r4[4]);
      func_0x0c38675c();
    }
    uVar5 = unaff_r4[1];
    uVar12 = unaff_r5[1];
    uVar15 = uVar5 - 1;
    if ((uVar5 & uVar15) == 0) {
      uVar12 = uVar12 & uVar15;
    }
    else if (uVar5 <= uVar12) {
      uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
    }
    piVar13 = *(int **)(*unaff_r4 + uVar12 * 4);
    if (piVar13 == (int *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x200d5f0c;
      if (*unaff_r5 != 0) {
        uVar12 = *(uint *)(*unaff_r5 + 4);
        if ((uVar5 & uVar15) == 0) {
          uVar12 = uVar12 & uVar15;
        }
        else if (uVar5 <= uVar12) {
          uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
        }
        *(int **)(*unaff_r4 + uVar12 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar13;
      *piVar13 = (int)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c39abca:
    unaff_r6 = unaff_r6 + 2;
    if (piVar16 == (int *)0x0) goto LAB_0c39abd8;
    unaff_r8 = unaff_r8 + -1;
    unaff_r5 = piVar16;
    in_ZR = unaff_r8 == 0;
  }
  unaff_r6 = unaff_r7 + 0x16;
  piVar16 = unaff_r5;
LAB_0c39abd8:
  func_0x0c42572c(piVar16);
LAB_0c39aeac:
  puVar18 = unaff_r6;
  if (unaff_r7 + 0x16 == puVar18) goto code_r0x0c39aeb8;
  uVar5 = unaff_r4[1];
  uVar12 = (uint)(byte)*puVar18;
  unaff_r6 = puVar18 + 2;
  if (uVar5 != 0) {
    uVar15 = uVar5 - 1;
    if ((uVar5 & uVar15) == 0) {
      uVar19 = uVar12 & uVar15;
LAB_0c39ae78:
      unaff_r7[4] = uVar19;
    }
    else {
      if (uVar5 <= uVar12) {
        uVar19 = uVar12 - uVar5 * (uVar12 / uVar5);
        goto LAB_0c39ae78;
      }
      unaff_r7[4] = uVar12;
    }
    piVar16 = *(int **)(*unaff_r4 + unaff_r7[4] * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar19 = piVar16[1];
        if (uVar12 != uVar19) {
          if ((uVar5 & uVar15) == 0) {
            uVar19 = uVar19 & uVar15;
          }
          else if (uVar5 <= uVar19) {
            uVar19 = uVar19 - uVar5 * (uVar19 / uVar5);
          }
          if (unaff_r7[4] != uVar19) break;
        }
        if (*(byte *)(piVar16 + 2) == uVar12) goto LAB_0c39aeac;
      }
    }
  }
  unaff_r7[3] = (uint)puVar18;
  piVar16 = (int *)func_0x0c4916d8(0x10);
  if (piVar16 + 2 != (int *)0x0) {
    iVar7 = ((int *)unaff_r7[3])[1];
    piVar16[2] = *(int *)unaff_r7[3];
    piVar16[3] = iVar7;
  }
  *piVar16 = 0;
  fVar21 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar23 = (float)uVar5 * fVar21;
  piVar16[1] = uVar12;
  if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar5 == 0)) {
    if (uVar5 < 3) {
      uVar15 = 0;
    }
    else if ((uVar5 - 1 & uVar5) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (uVar15 ^ 1) + uVar5 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fVar21);
    uVar5 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar5 < uVar15) {
      uVar5 = uVar15;
    }
    func_0x0c38675c(0x200d5f04,uVar5);
    uVar5 = unaff_r4[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar12 = uVar5 - 1 & uVar12;
    }
    else {
      if (uVar12 < uVar5) {
        unaff_r7[4] = uVar12;
        goto LAB_0c39afe2;
      }
      uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
    }
    unaff_r7[4] = uVar12;
  }
LAB_0c39afe2:
  iVar7 = *unaff_r4;
  piVar13 = *(int **)(iVar7 + unaff_r7[4] * 4);
  if (piVar13 == (int *)0x0) {
    iVar14 = unaff_r4[2];
    unaff_r4[2] = (int)piVar16;
    *piVar16 = iVar14;
    *(undefined4 *)(iVar7 + unaff_r7[4] * 4) = 0x200d5f0c;
    if (*piVar16 != 0) {
      uVar12 = *(uint *)(*piVar16 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar12 = uVar12 & uVar5 - 1;
      }
      else if (uVar5 <= uVar12) {
        uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
      }
      *(int **)(*unaff_r4 + uVar12 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar13;
    *piVar13 = (int)piVar16;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  goto LAB_0c39aeac;
code_r0x0c39aeb8:
  func_0x0c0781a8(unaff_r7 + 6,0x2c73fd93,8);
  func_0x0c07813e(unaff_r7 + 0xc,unaff_r7 + 6);
  unaff_r7[0xf] = (uint)&UNK_0c4192f1;
  *(undefined1 *)(unaff_r7 + 0x10) = 0;
  func_0x0c0781a8(unaff_r7 + 9,0x2c73eed7,8);
  func_0x0c07813e(unaff_r7 + 0x11,unaff_r7 + 9);
  *(undefined1 *)(unaff_r7 + 0x15) = 0;
  unaff_r7[0x14] = (uint)&UNK_0c417681;
  if (uRam200d5fbc == 0) {
    puVar18 = unaff_r7 + 0xc;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5fb8);
    unaff_r7[4] = 3;
    puVar18 = unaff_r7 + 0xc;
    while (puVar3 != (uint *)0x0) {
      uVar12 = unaff_r7[4];
      unaff_r7[4] = uVar12 - 1;
      if (uVar12 - 1 == 0) {
        puVar18 = unaff_r7 + 0x16;
        break;
      }
      puVar17 = puVar3 + 2;
      func_0x0c477d7a(puVar17,puVar18);
      puVar3[5] = puVar18[3];
      *(byte *)(puVar3 + 6) = (byte)puVar18[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar17);
      puVar3[1] = uVar5;
      uVar12 = uRam200d5fbc;
      if (uRam200d5fbc != 0) {
        uVar19 = uRam200d5fbc - 1;
        uVar15 = uRam200d5fbc & uVar19;
        unaff_r7[2] = uVar15;
        if (uVar15 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar12 <= uVar5) {
          uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
        }
        piVar16 = *(int **)(iRam200d5fb8 + uVar5 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[2] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar12 <= uVar15) {
              uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
            }
            if (uVar5 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar4 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[1];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar10 = pcVar4 + uVar15;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c39b146;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c39b146;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5fc4 + 1);
      fVar21 = (float)uVar12 * fRam200d5fc8;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar12 == 0)) {
        if (uVar12 < 3) {
          uVar5 = 0;
        }
        else if ((uVar12 - 1 & uVar12) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar12 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5fc8);
        uVar12 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar12 < uVar5) {
          uVar12 = uVar5;
        }
        func_0x0c34ff16(0x200d5fb8,uVar12);
      }
      uVar12 = uRam200d5fbc;
      uVar5 = puVar3[1];
      uVar19 = uRam200d5fbc - 1;
      uVar15 = uRam200d5fbc & uVar19;
      if (uVar15 == 0) {
        uVar5 = uVar5 & uVar19;
      }
      else if (uRam200d5fbc <= uVar5) {
        uVar5 = uVar5 - uRam200d5fbc * (uVar5 / uRam200d5fbc);
      }
      puVar17 = *(uint **)(iRam200d5fb8 + uVar5 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5fc0;
        puRam200d5fc0 = puVar3;
        *(undefined4 *)(iRam200d5fb8 + uVar5 * 4) = 0x200d5fc0;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar15 == 0) {
            uVar5 = uVar5 & uVar19;
          }
          else if (uVar12 <= uVar5) {
            uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
          }
          *(uint **)(iRam200d5fb8 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar17;
        *puVar17 = (uint)puVar3;
      }
      iRam200d5fc4 = iRam200d5fc4 + 1;
LAB_0c39b146:
      puVar18 = puVar18 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar18 == unaff_r7 + 0x16) {
      func_0x0c0761d8(unaff_r7 + 0x11);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 9);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d5ef8);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d5f54,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d5ef8);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d601c,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d5ef8);
      func_0x0c380ec0(unaff_r7 + 0xc,0x200d5fb8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0xc);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar18);
    uVar12 = uRam200d5fbc;
    if (uRam200d5fbc != 0) {
      uVar19 = uRam200d5fbc - 1;
      uVar15 = uRam200d5fbc & uVar19;
      unaff_r7[4] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar5 & uVar19;
LAB_0c39b258:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar12 <= uVar5) {
          uVar15 = uVar5 - uVar12 * (uVar5 / uVar12);
          goto LAB_0c39b258;
        }
        unaff_r7[5] = uVar5;
      }
      piVar16 = *(int **)(iRam200d5fb8 + unaff_r7[5] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar5 != uVar15) {
            if (unaff_r7[4] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar12 <= uVar15) {
              uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
            }
            if (unaff_r7[5] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar18[1];
          }
          if (uVar15 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar6 = (byte *)piVar16[4];
            }
            pbVar9 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar11 = pbVar6 + uVar15;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c39b304;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c39b304;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar18);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5fc8;
    fVar21 = (float)(iRam200d5fc4 + 1);
    fVar23 = (float)uVar12 * fRam200d5fc8;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar15 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar12 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar12 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar12 < uVar15) {
        uVar12 = uVar15;
      }
      func_0x0c34ff16(0x200d5fb8,uVar12);
      uVar12 = uRam200d5fbc;
      if ((uRam200d5fbc & uRam200d5fbc - 1) == 0) {
        uVar5 = uRam200d5fbc - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5fbc) {
          unaff_r7[5] = uVar5;
          goto LAB_0c39b42c;
        }
        uVar5 = uVar5 - uRam200d5fbc * (uVar5 / uRam200d5fbc);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c39b42c:
    iVar7 = iRam200d5fb8;
    puVar17 = *(uint **)(iRam200d5fb8 + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5fc0;
      puRam200d5fc0 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5fc0;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar5 = uVar5 & uVar12 - 1;
        }
        else if (uVar12 <= uVar5) {
          uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
        }
        *(uint **)(iRam200d5fb8 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d5fc4 = iRam200d5fc4 + 1;
LAB_0c39b304:
    puVar18 = puVar18 + 5;
  } while( true );
}


