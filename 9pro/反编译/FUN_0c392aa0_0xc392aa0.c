//  @ 0xc392aa0  (thumb)

void FUN_0c392aa0(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint unaff_r6;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  int iStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint auStack_140 [3];
  undefined1 auStack_134 [4];
  undefined1 auStack_130 [12];
  undefined1 uStack_124;
  uint auStack_120 [3];
  undefined1 uStack_114;
  uint auStack_110 [3];
  undefined1 uStack_104;
  uint auStack_100 [3];
  undefined1 uStack_f4;
  undefined1 auStack_f0 [12];
  undefined1 uStack_e4;
  uint auStack_e0 [3];
  undefined1 uStack_d4;
  uint auStack_d0 [42];
  uint uStack_28;
  
  func_0x0c4349f0(auStack_140,0x2c743f08);
  if (uRam200d5e68 == 0) {
    puVar16 = auStack_140;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5e64);
    iVar17 = 0x24;
    puVar16 = auStack_140;
    while (piVar3 != (int *)0x0) {
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) {
        puVar16 = &uStack_28;
        break;
      }
      uVar23 = *puVar16;
      piVar3[2] = uVar23;
      piVar3[3] = puVar16[1];
      piVar14 = (int *)*piVar3;
      piVar3[1] = uVar23;
      if (uRam200d5e68 != 0) {
        uVar5 = uRam200d5e68 - 1;
        if ((uRam200d5e68 & uVar5) == 0) {
          uVar23 = uVar23 & uVar5;
        }
        else if (uRam200d5e68 <= uVar23) {
          uVar23 = uVar23 - uRam200d5e68 * (uVar23 / uRam200d5e68);
        }
        piVar9 = *(int **)(iRam200d5e64 + uVar23 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar13 = piVar9[1];
            if ((uRam200d5e68 & uVar5) == 0) {
              uVar13 = uVar13 & uVar5;
            }
            else if (uRam200d5e68 <= uVar13) {
              uVar13 = uVar13 - uRam200d5e68 * (uVar13 / uRam200d5e68);
            }
            if (uVar23 != uVar13) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c392b48;
          }
        }
      }
      fVar21 = (float)(iRam200d5e70 + 1);
      fVar20 = (float)uRam200d5e68 * fRam200d5e74;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d5e68 == 0)) {
        if (uRam200d5e68 < 3) {
          uVar23 = 0;
        }
        else if ((uRam200d5e68 - 1 & uRam200d5e68) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar5 = (uVar23 ^ 1) + uRam200d5e68 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5e74);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c37ee90(0x200d5e64,uVar23);
      }
      uVar23 = uRam200d5e68;
      uVar5 = piVar3[1];
      uVar18 = uRam200d5e68 - 1;
      uVar13 = uRam200d5e68 & uVar18;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5e68 <= uVar5) {
        uVar5 = uVar5 - uRam200d5e68 * (uVar5 / uRam200d5e68);
      }
      piVar9 = *(int **)(iRam200d5e64 + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5e6c;
        piRam200d5e6c = piVar3;
        *(undefined4 *)(iRam200d5e64 + uVar5 * 4) = 0x200d5e6c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar23 <= uVar5) {
            uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
          }
          *(int **)(iRam200d5e64 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5e70 = iRam200d5e70 + 1;
LAB_0c392b48:
      puVar16 = puVar16 + 2;
      piVar3 = piVar14;
    }
    func_0x0c42572c(piVar3);
  }
LAB_0c392c82:
  puVar15 = puVar16;
  uVar23 = uRam200d5e68;
  if (&uStack_28 != puVar15) {
    uVar5 = *puVar15;
    puVar16 = puVar15 + 2;
    if (uRam200d5e68 != 0) {
      uVar13 = uRam200d5e68 - 1;
      if ((uRam200d5e68 & uVar13) == 0) {
        unaff_r6 = uVar5 & uVar13;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d5e68 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d5e68 * (uVar5 / uRam200d5e68);
        }
      }
      piVar3 = *(int **)(iRam200d5e64 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar5 != uVar18) {
            if ((uRam200d5e68 & uVar13) == 0) {
              uVar18 = uVar18 & uVar13;
            }
            else if (uRam200d5e68 <= uVar18) {
              uVar18 = uVar18 - uRam200d5e68 * (uVar18 / uRam200d5e68);
            }
            if (unaff_r6 != uVar18) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c392c82;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x10);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar13 = puVar15[1];
      piVar3[2] = *puVar15;
      piVar3[3] = uVar13;
    }
    *piVar3 = 0;
    fVar21 = fRam200d5e74;
    fVar20 = (float)(iRam200d5e70 + 1);
    fVar22 = (float)uVar23 * fRam200d5e74;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c37ee90(0x200d5e64,uVar23);
      uVar23 = uRam200d5e68;
      if ((uRam200d5e68 & uRam200d5e68 - 1) == 0) {
        unaff_r6 = uVar5 & uRam200d5e68 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d5e68 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d5e68 * (uVar5 / uRam200d5e68);
        }
      }
    }
    iVar17 = iRam200d5e64;
    piVar14 = *(int **)(iRam200d5e64 + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d5e6c;
      piRam200d5e6c = piVar14;
      *(undefined4 *)(iVar17 + unaff_r6 * 4) = 0x200d5e6c;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5e64 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5e70 = iRam200d5e70 + 1;
    goto LAB_0c392c82;
  }
  func_0x0c0781a8(auStack_140,0x2c75a65e,6);
  auStack_134[0] = 0;
  func_0x0c0781a8(auStack_130,0x2c7433bd,0xe);
  uStack_124 = 1;
  func_0x0c0781a8(auStack_120,0x2c740eb4,3);
  uStack_114 = 2;
  func_0x0c0781a8(auStack_110,0x2c7433cc,0xb);
  uStack_104 = 3;
  if (uRam200d5ca0 == 0) {
    puVar16 = auStack_140;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c9c);
    iStack_158 = 5;
    puVar16 = auStack_140;
    while (piVar3 != (int *)0x0) {
      iStack_158 = iStack_158 + -1;
      if (iStack_158 == 0) {
        puVar16 = auStack_100;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar16);
      *(byte *)(piVar3 + 5) = (byte)puVar16[3];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5ca0;
      if (uRam200d5ca0 != 0) {
        uVar18 = uRam200d5ca0 - 1;
        uVar13 = uRam200d5ca0 & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d5ca0 <= uVar5) {
          uVar5 = uVar5 - uRam200d5ca0 * (uVar5 / uRam200d5ca0);
        }
        piVar9 = *(int **)(iRam200d5c9c + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c392f24;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c392f24;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5ca8 + 1);
      fVar20 = (float)uVar23 * fRam200d5cac;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5cac);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5c9c,uVar23);
      }
      uVar23 = uRam200d5ca0;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5ca0 - 1;
      uVar18 = uRam200d5ca0 & uVar5;
      if (uVar18 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5ca0 <= uVar13) {
        uVar13 = uVar13 - uRam200d5ca0 * (uVar13 / uRam200d5ca0);
      }
      piVar9 = *(int **)(iRam200d5c9c + uVar13 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5ca4;
        piRam200d5ca4 = piVar3;
        *(undefined4 *)(iRam200d5c9c + uVar13 * 4) = 0x200d5ca4;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar23 <= uVar13) {
            uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
          }
          *(int **)(iRam200d5c9c + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c392f24:
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  for (; puVar16 != auStack_100; puVar16 = puVar16 + 4) {
    uVar5 = func_0x0c434d3e(puVar16);
    uVar23 = uRam200d5ca0;
    if (uRam200d5ca0 != 0) {
      uVar18 = uRam200d5ca0 - 1;
      uVar13 = uRam200d5ca0 & uVar18;
      if (uVar13 == 0) {
        uStack_144 = uVar5 & uVar18;
      }
      else {
        uStack_144 = uVar5;
        if (uRam200d5ca0 <= uVar5) {
          uStack_144 = uVar5 - uRam200d5ca0 * (uVar5 / uRam200d5ca0);
        }
      }
      piVar3 = *(int **)(iRam200d5c9c + uStack_144 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_144 != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar16;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar16[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar16 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar16[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3930e6;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c3930e6;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,puVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5cac;
    fVar20 = (float)(iRam200d5ca8 + 1);
    fVar22 = (float)uVar23 * fRam200d5cac;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d5c9c,uVar23);
      uVar23 = uRam200d5ca0;
      if ((uRam200d5ca0 & uRam200d5ca0 - 1) == 0) {
        uStack_144 = uRam200d5ca0 - 1 & uVar5;
      }
      else {
        uStack_144 = uVar5;
        if (uRam200d5ca0 <= uVar5) {
          uStack_144 = uVar5 - uRam200d5ca0 * (uVar5 / uRam200d5ca0);
        }
      }
    }
    iVar17 = iRam200d5c9c;
    piVar14 = *(int **)(iRam200d5c9c + uStack_144 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5ca4;
      piRam200d5ca4 = piVar3;
      *(undefined4 *)(iVar17 + uStack_144 * 4) = 0x200d5ca4;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5c9c + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c3930e6:
  }
  do {
    puVar15 = puVar16;
    puVar16 = puVar15 + -4;
    func_0x0c0761d8(puVar16);
  } while (puVar16 != auStack_140);
  func_0x0c0781a8(puVar16,0x2c743dc4,6);
  *(byte *)(puVar15 + -1) = 0;
  func_0x0c0781a8(auStack_130,0x2c748df0,4);
  *(byte *)(puVar15 + 3) = 1;
  func_0x0c0781a8(auStack_120,0x2c743e0f,0xc);
  *(byte *)(puVar15 + 7) = 2;
  if (uRam200d5dcc != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5dc8);
    uStack_144 = 4;
    while (piVar3 != (int *)0x0) {
      uStack_144 = uStack_144 + -1;
      if (uStack_144 == 0) {
        puVar16 = auStack_110;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar16);
      *(byte *)(piVar3 + 5) = (byte)puVar16[3];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5dcc;
      if (uRam200d5dcc != 0) {
        uVar18 = uRam200d5dcc - 1;
        uVar13 = uRam200d5dcc & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d5dcc <= uVar5) {
          uVar5 = uVar5 - uRam200d5dcc * (uVar5 / uRam200d5dcc);
        }
        piVar9 = *(int **)(iRam200d5dc8 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c393350;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c393350;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5dd4 + 1);
      fVar20 = (float)uVar23 * fRam200d5dd8;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5dd8);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5dc8,uVar23);
      }
      uVar23 = uRam200d5dcc;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5dcc - 1;
      uVar18 = uRam200d5dcc & uVar5;
      if (uVar18 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5dcc <= uVar13) {
        uVar13 = uVar13 - uRam200d5dcc * (uVar13 / uRam200d5dcc);
      }
      piVar9 = *(int **)(iRam200d5dc8 + uVar13 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5dd0;
        piRam200d5dd0 = piVar3;
        *(undefined4 *)(iRam200d5dc8 + uVar13 * 4) = 0x200d5dd0;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar23 <= uVar13) {
            uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
          }
          *(int **)(iRam200d5dc8 + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393350:
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  for (; puVar16 != auStack_110; puVar16 = puVar16 + 4) {
    uVar5 = func_0x0c434d3e(puVar16);
    uVar23 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar18 = uRam200d5dcc - 1;
      uVar13 = uRam200d5dcc & uVar18;
      if (uVar13 == 0) {
        uStack_148 = uVar5 & uVar18;
      }
      else {
        uStack_148 = uVar5;
        if (uRam200d5dcc <= uVar5) {
          uStack_148 = uVar5 - uRam200d5dcc * (uVar5 / uRam200d5dcc);
        }
      }
      piVar3 = *(int **)(iRam200d5dc8 + uStack_148 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_148 != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar16;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar16[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar16 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar16[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c393520;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,puVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5dd8;
    fVar20 = (float)(iRam200d5dd4 + 1);
    fVar22 = (float)uVar23 * fRam200d5dd8;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d5dc8,uVar23);
      uVar23 = uRam200d5dcc;
      if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
        uStack_148 = uRam200d5dcc - 1 & uVar5;
      }
      else {
        uStack_148 = uVar5;
        if (uRam200d5dcc <= uVar5) {
          uStack_148 = uVar5 - uRam200d5dcc * (uVar5 / uRam200d5dcc);
        }
      }
    }
    iVar17 = iRam200d5dc8;
    piVar14 = *(int **)(iRam200d5dc8 + uStack_148 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5dd0;
      piRam200d5dd0 = piVar3;
      *(undefined4 *)(iVar17 + uStack_148 * 4) = 0x200d5dd0;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5dc8 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393520:
  }
  func_0x0c0761d8(auStack_120);
  func_0x0c0761d8(auStack_130);
  func_0x0c0761d8(auStack_140);
  func_0x0c0781a8(auStack_140,0x2c743dcb,10);
  auStack_134[0] = 1;
  func_0x0c0781a8(auStack_130,0x2c743e1c,8);
  uStack_124 = 3;
  func_0x0c0781a8(auStack_120,0x2c6985cd,6);
  uStack_114 = 2;
  func_0x0c0781a8(puVar16,0x2c743e25,8);
  uStack_104 = 5;
  func_0x0c0781a8(auStack_100,0x2c68be66,7);
  uStack_f4 = 4;
  func_0x0c0781a8(auStack_f0,0x2c743e2e,0xd);
  uStack_e4 = 6;
  func_0x0c0781a8(auStack_e0,0x2c743e3c,0xc);
  uStack_d4 = 7;
  if (uRam200d5c00 == 0) {
    puVar16 = auStack_140;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5bfc);
    uStack_144 = 8;
    puVar16 = auStack_140;
    while (piVar3 != (int *)0x0) {
      uStack_144 = uStack_144 + -1;
      if (uStack_144 == 0) {
        puVar16 = auStack_d0;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar16);
      *(byte *)(piVar3 + 5) = (byte)puVar16[3];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar18 = uRam200d5c00 - 1;
        uVar13 = uRam200d5c00 & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d5c00 <= uVar5) {
          uVar5 = uVar5 - uRam200d5c00 * (uVar5 / uRam200d5c00);
        }
        piVar9 = *(int **)(iRam200d5bfc + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c393806;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c08 + 1);
      fVar20 = (float)uVar23 * fRam200d5c0c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c0c);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5bfc,uVar23);
      }
      uVar23 = uRam200d5c00;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5c00 - 1;
      uVar18 = uRam200d5c00 & uVar5;
      if (uVar18 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5c00 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c00 * (uVar13 / uRam200d5c00);
      }
      piVar9 = *(int **)(iRam200d5bfc + uVar13 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c04;
        piRam200d5c04 = piVar3;
        *(undefined4 *)(iRam200d5bfc + uVar13 * 4) = 0x200d5c04;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar23 <= uVar13) {
            uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
          }
          *(int **)(iRam200d5bfc + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  for (; puVar16 != auStack_d0; puVar16 = puVar16 + 4) {
    uVar5 = func_0x0c434d3e(puVar16);
    uVar23 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar18 = uRam200d5c00 - 1;
      uVar13 = uRam200d5c00 & uVar18;
      if (uVar13 == 0) {
        uStack_14c = uVar5 & uVar18;
      }
      else {
        uStack_14c = uVar5;
        if (uRam200d5c00 <= uVar5) {
          uStack_14c = uVar5 - uRam200d5c00 * (uVar5 / uRam200d5c00);
        }
      }
      piVar3 = *(int **)(iRam200d5bfc + uStack_14c * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_14c != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar16;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar16[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar16 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar16[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3939c0;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,puVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5c0c;
    fVar20 = (float)(iRam200d5c08 + 1);
    fVar22 = (float)uVar23 * fRam200d5c0c;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d5bfc,uVar23);
      uVar23 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uStack_14c = uRam200d5c00 - 1 & uVar5;
      }
      else {
        uStack_14c = uVar5;
        if (uRam200d5c00 <= uVar5) {
          uStack_14c = uVar5 - uRam200d5c00 * (uVar5 / uRam200d5c00);
        }
      }
    }
    iVar17 = iRam200d5bfc;
    piVar14 = *(int **)(iRam200d5bfc + uStack_14c * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c04;
      piRam200d5c04 = piVar3;
      *(undefined4 *)(iVar17 + uStack_14c * 4) = 0x200d5c04;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5bfc + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    puVar15 = puVar16;
    puVar16 = puVar15 + -4;
    func_0x0c0761d8(puVar16);
  } while (puVar16 != auStack_140);
  func_0x0c0781a8(puVar16,0x2c743dcb,10);
  *(byte *)(puVar15 + -1) = 0;
  func_0x0c0781a8(auStack_130,0x2c743e1c,8);
  *(byte *)(puVar15 + 3) = 2;
  func_0x0c0781a8(auStack_120,0x2c6985cd,6);
  *(byte *)(puVar15 + 7) = 1;
  func_0x0c0781a8(auStack_110,0x2c743e2e,0xd);
  *(byte *)(puVar15 + 0xb) = 3;
  func_0x0c0781a8(auStack_100,0x2c743e3c,0xc);
  *(byte *)(puVar15 + 0xf) = 4;
  func_0x0c0781a8(auStack_f0,0x2c743e49,0xc);
  *(byte *)(puVar15 + 0x13) = 5;
  if (uRam200d5c78 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c74);
    uStack_144 = 7;
    while (piVar3 != (int *)0x0) {
      uStack_144 = uStack_144 + -1;
      if (uStack_144 == 0) {
        puVar16 = auStack_e0;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar16);
      *(byte *)(piVar3 + 5) = (byte)puVar16[3];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar18 = uRam200d5c78 - 1;
        uVar13 = uRam200d5c78 & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d5c78 <= uVar5) {
          uVar5 = uVar5 - uRam200d5c78 * (uVar5 / uRam200d5c78);
        }
        piVar9 = *(int **)(iRam200d5c74 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c80 + 1);
      fVar20 = (float)uVar23 * fRam200d5c84;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c84);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5c74,uVar23);
      }
      uVar23 = uRam200d5c78;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5c78 - 1;
      uVar18 = uRam200d5c78 & uVar5;
      if (uVar18 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5c78 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c78 * (uVar13 / uRam200d5c78);
      }
      piVar9 = *(int **)(iRam200d5c74 + uVar13 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar3;
        *(undefined4 *)(iRam200d5c74 + uVar13 * 4) = 0x200d5c7c;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar23 <= uVar13) {
            uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
          }
          *(int **)(iRam200d5c74 + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  for (; puVar16 != auStack_e0; puVar16 = puVar16 + 4) {
    uVar5 = func_0x0c434d3e(puVar16);
    uVar23 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar18 = uRam200d5c78 - 1;
      uVar13 = uRam200d5c78 & uVar18;
      if (uVar13 == 0) {
        uStack_150 = uVar5 & uVar18;
      }
      else {
        uStack_150 = uVar5;
        if (uRam200d5c78 <= uVar5) {
          uStack_150 = uVar5 - uRam200d5c78 * (uVar5 / uRam200d5c78);
        }
      }
      piVar3 = *(int **)(iRam200d5c74 + uStack_150 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_150 != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar16;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar16[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar16 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar16[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c393e34;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,puVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5c84;
    fVar20 = (float)(iRam200d5c80 + 1);
    fVar22 = (float)uVar23 * fRam200d5c84;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d5c74,uVar23);
      uVar23 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uStack_150 = uRam200d5c78 - 1 & uVar5;
      }
      else {
        uStack_150 = uVar5;
        if (uRam200d5c78 <= uVar5) {
          uStack_150 = uVar5 - uRam200d5c78 * (uVar5 / uRam200d5c78);
        }
      }
    }
    iVar17 = iRam200d5c74;
    piVar14 = *(int **)(iRam200d5c74 + uStack_150 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar3;
      *(undefined4 *)(iVar17 + uStack_150 * 4) = 0x200d5c7c;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5c74 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    puVar15 = puVar16;
    puVar16 = puVar15 + -4;
    func_0x0c0761d8(puVar16);
  } while (puVar16 != auStack_140);
  func_0x0c0781a8(puVar16,0x2c743dd6,8);
  *(byte *)(puVar15 + -1) = 1;
  func_0x0c0781a8(auStack_130,0x2c743e56,8);
  *(byte *)(puVar15 + 3) = 2;
  if (uRam200d5c8c != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c88);
    uStack_144 = 3;
    while (piVar3 != (int *)0x0) {
      uStack_144 = uStack_144 + -1;
      if (uStack_144 == 0) {
        puVar16 = auStack_120;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar16);
      *(byte *)(piVar3 + 5) = (byte)puVar16[3];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar18 = uRam200d5c8c - 1;
        uVar13 = uRam200d5c8c & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d5c8c <= uVar5) {
          uVar5 = uVar5 - uRam200d5c8c * (uVar5 / uRam200d5c8c);
        }
        piVar9 = *(int **)(iRam200d5c88 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c94 + 1);
      fVar20 = (float)uVar23 * fRam200d5c98;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c98);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5c88,uVar23);
      }
      uVar23 = uRam200d5c8c;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5c8c - 1;
      uVar18 = uRam200d5c8c & uVar5;
      if (uVar18 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5c8c <= uVar13) {
        uVar13 = uVar13 - uRam200d5c8c * (uVar13 / uRam200d5c8c);
      }
      piVar9 = *(int **)(iRam200d5c88 + uVar13 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c90;
        piRam200d5c90 = piVar3;
        *(undefined4 *)(iRam200d5c88 + uVar13 * 4) = 0x200d5c90;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar23 <= uVar13) {
            uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
          }
          *(int **)(iRam200d5c88 + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  do {
    if (puVar16 == auStack_120) {
      func_0x0c0761d8(auStack_130);
      func_0x0c0761d8(auStack_140);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar16);
    uVar23 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar18 = uRam200d5c8c - 1;
      uVar13 = uRam200d5c8c & uVar18;
      if (uVar13 == 0) {
        uStack_154 = uVar5 & uVar18;
      }
      else {
        uStack_154 = uVar5;
        if (uRam200d5c8c <= uVar5) {
          uStack_154 = uVar5 - uRam200d5c8c * (uVar5 / uRam200d5c8c);
        }
      }
      piVar3 = *(int **)(iRam200d5c88 + uStack_154 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_154 != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar16;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar16[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar16 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar16[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c394246;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,puVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5c98;
    fVar20 = (float)(iRam200d5c94 + 1);
    fVar22 = (float)uVar23 * fRam200d5c98;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d5c88,uVar23);
      uVar23 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uStack_154 = uRam200d5c8c - 1 & uVar5;
      }
      else {
        uStack_154 = uVar5;
        if (uRam200d5c8c <= uVar5) {
          uStack_154 = uVar5 - uRam200d5c8c * (uVar5 / uRam200d5c8c);
        }
      }
    }
    iVar17 = iRam200d5c88;
    piVar14 = *(int **)(iRam200d5c88 + uStack_154 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c90;
      piRam200d5c90 = piVar3;
      *(undefined4 *)(iVar17 + uStack_154 * 4) = 0x200d5c90;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5c88 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    puVar16 = puVar16 + 4;
  } while( true );
}


