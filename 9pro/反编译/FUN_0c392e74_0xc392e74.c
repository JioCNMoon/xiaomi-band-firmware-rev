//  @ 0xc392e74  (thumb)

void FUN_0c392e74(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  char in_ZR;
  float fVar20;
  float fVar21;
  float fVar22;
  
  do {
    if (in_ZR == '\0') {
      uVar14 = unaff_r6 - 1;
      unaff_r7[2] = unaff_r6 & uVar14;
      if ((unaff_r6 & uVar14) == 0) {
        unaff_r9 = param_1 & uVar14;
      }
      else if (unaff_r6 <= param_1) {
        unaff_r9 = param_1 - unaff_r6 * (param_1 / unaff_r6);
      }
      piVar10 = *(int **)(*unaff_r5 + unaff_r9 * 4);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)*piVar10;
        unaff_r7[1] = (uint)((int)unaff_r10 + 1);
        for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar11 = piVar10[1];
          if (unaff_r7[2] == 0) {
            uVar11 = uVar11 & uVar14;
          }
          else if (unaff_r6 <= uVar11) {
            uVar11 = uVar11 - unaff_r6 * (uVar11 / unaff_r6);
          }
          if (unaff_r9 != uVar11) break;
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar10[3];
          }
          bVar2 = (byte)*unaff_r10;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = unaff_r10[1];
          }
          if (uVar18 == uVar11) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar10 + 9);
            }
            else {
              pcVar3 = (char *)piVar10[4];
            }
            if ((bVar2 & 1) == 0) {
              uVar18 = unaff_r7[1];
            }
            else {
              uVar18 = unaff_r10[2];
            }
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(uVar18 - 1);
              pcVar12 = pcVar3 + uVar11;
              while( true ) {
                if (pcVar3 == pcVar12) goto LAB_0c392cf0;
                pcVar7 = pcVar7 + 1;
                if (*pcVar3 != *pcVar7) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *unaff_r7 = uVar14;
              iVar6 = func_0x0c06ee02();
              uVar14 = *unaff_r7;
              if (iVar6 == 0) goto LAB_0c392cf0;
            }
          }
        }
      }
    }
    fVar21 = (float)(unaff_r5[3] + 1);
    fVar20 = (float)unaff_r6 * (float)unaff_r5[4];
    if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar21 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar18 = unaff_r5[1];
    uVar11 = unaff_r8[1];
    uVar14 = uVar18 - 1;
    if ((uVar18 & uVar14) == 0) {
      uVar11 = uVar11 & uVar14;
    }
    else if (uVar18 <= uVar11) {
      uVar11 = uVar11 - uVar18 * (uVar11 / uVar18);
    }
    puVar8 = *(uint **)(*unaff_r5 + uVar11 * 4);
    if (puVar8 == (uint *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar11 * 4) = 0x200d5ca4;
      if (*unaff_r8 != 0) {
        uVar11 = *(uint *)(*unaff_r8 + 4);
        if ((uVar18 & uVar14) == 0) {
          uVar11 = uVar11 & uVar14;
        }
        else if (uVar18 <= uVar11) {
          uVar11 = uVar11 - uVar18 * (uVar11 / uVar18);
        }
        *(uint **)(*unaff_r5 + uVar11 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *puVar8;
      *puVar8 = (uint)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c392cf0:
    unaff_r8 = (uint *)unaff_r7[3];
    puVar8 = unaff_r4 + 4;
    if (unaff_r8 == (uint *)0x0) goto LAB_0c392d04;
    uVar14 = unaff_r7[4];
    unaff_r7[4] = uVar14 - 1;
    if (uVar14 - 1 == 0) break;
    unaff_r10 = unaff_r8 + 2;
    func_0x0c477d7a(unaff_r10,puVar8);
    *(byte *)(unaff_r8 + 5) = (byte)unaff_r4[7];
    unaff_r7[3] = *unaff_r8;
    param_1 = func_0x0c434d3e(unaff_r10);
    unaff_r8[1] = param_1;
    unaff_r6 = unaff_r5[1];
    in_ZR = unaff_r6 == 0;
    unaff_r4 = puVar8;
    unaff_r9 = param_1;
  } while( true );
  puVar8 = unaff_r7 + 0x1a;
LAB_0c392d04:
  func_0x0c425a34(unaff_r8);
  for (; puVar8 != unaff_r7 + 0x1a; puVar8 = puVar8 + 4) {
    uVar11 = func_0x0c434d3e(puVar8);
    uVar14 = uRam200d5ca0;
    if (uRam200d5ca0 != 0) {
      uVar17 = uRam200d5ca0 - 1;
      uVar18 = uRam200d5ca0 & uVar17;
      unaff_r7[4] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar11 & uVar17;
LAB_0c393032:
        unaff_r7[9] = uVar18;
      }
      else {
        if (uVar14 <= uVar11) {
          uVar18 = uVar11 - uVar14 * (uVar11 / uVar14);
          goto LAB_0c393032;
        }
        unaff_r7[9] = uVar11;
      }
      piVar10 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar11 != uVar18) {
            if (unaff_r7[4] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (unaff_r7[9] != uVar18) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar2 = (byte)*puVar8;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = puVar8[1];
          }
          if (uVar18 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar5 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar8 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar9 = (byte *)puVar8[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar5 + uVar18;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c3930e6;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c3930e6;
            }
          }
        }
      }
    }
    piVar10 = (int *)func_0x0c4916d8(0x18);
    if (piVar10 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar10 + 2,puVar8);
    }
    *piVar10 = 0;
    fVar21 = fRam200d5cac;
    fVar20 = (float)(iRam200d5ca8 + 1);
    fVar22 = (float)uVar14 * fRam200d5cac;
    piVar10[1] = uVar11;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar18 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar14 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar14 < uVar18) {
        uVar14 = uVar18;
      }
      func_0x0c34ff16(0x200d5c9c,uVar14);
      uVar14 = uRam200d5ca0;
      if ((uRam200d5ca0 & uRam200d5ca0 - 1) == 0) {
        uVar11 = uRam200d5ca0 - 1 & uVar11;
      }
      else {
        if (uVar11 < uRam200d5ca0) {
          unaff_r7[9] = uVar11;
          goto LAB_0c3931fe;
        }
        uVar11 = uVar11 - uRam200d5ca0 * (uVar11 / uRam200d5ca0);
      }
      unaff_r7[9] = uVar11;
    }
LAB_0c3931fe:
    iVar6 = iRam200d5c9c;
    piVar15 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
    if (piVar15 == (int *)0x0) {
      *piVar10 = (int)piRam200d5ca4;
      piRam200d5ca4 = piVar10;
      *(undefined4 *)(iVar6 + unaff_r7[9] * 4) = 0x200d5ca4;
      if (*piVar10 != 0) {
        uVar11 = *(uint *)(*piVar10 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar11 = uVar11 & uVar14 - 1;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        *(int **)(iRam200d5c9c + uVar11 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar15;
      *piVar15 = (int)piVar10;
    }
    iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c3930e6:
  }
  do {
    puVar4 = puVar8;
    puVar8 = puVar4 + -4;
    func_0x0c0761d8(puVar8);
  } while (puVar8 != unaff_r7 + 10);
  func_0x0c0781a8(puVar8,0x2c743dc4,6);
  *(byte *)(puVar4 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c748df0,4);
  *(byte *)(puVar4 + 3) = 1;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c743e0f,0xc);
  *(byte *)(puVar4 + 7) = 2;
  if (uRam200d5dcc != 0) {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5dc8);
    unaff_r7[9] = 4;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[9];
      unaff_r7[9] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar8 = unaff_r7 + 0x16;
        break;
      }
      puVar16 = puVar4 + 2;
      func_0x0c477d7a(puVar16,puVar8);
      *(byte *)(puVar4 + 5) = (byte)puVar8[3];
      unaff_r7[4] = *puVar4;
      uVar11 = func_0x0c434d3e(puVar16);
      puVar4[1] = uVar11;
      uVar14 = uRam200d5dcc;
      if (uRam200d5dcc != 0) {
        uVar17 = uRam200d5dcc - 1;
        uVar18 = uRam200d5dcc & uVar17;
        unaff_r7[3] = uVar18;
        if (uVar18 == 0) {
          uVar11 = uVar11 & uVar17;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        piVar10 = *(int **)(iRam200d5dc8 + uVar11 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[2] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if (unaff_r7[3] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (uVar11 != uVar18) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar10[3];
            }
            bVar2 = (byte)*puVar16;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                uVar19 = unaff_r7[2];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(uVar19 - 1);
                pcVar12 = pcVar3 + uVar18;
                while( true ) {
                  if (pcVar3 == pcVar12) goto LAB_0c393350;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar17;
                iVar6 = func_0x0c06ee02();
                uVar17 = unaff_r7[1];
                if (iVar6 == 0) goto LAB_0c393350;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5dd4 + 1);
      fVar20 = (float)uVar14 * fRam200d5dd8;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar11 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar11 = (uVar11 ^ 1) + uVar14 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5dd8);
        uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar14 < uVar11) {
          uVar14 = uVar11;
        }
        func_0x0c34ff16(0x200d5dc8,uVar14);
      }
      uVar14 = uRam200d5dcc;
      uVar18 = puVar4[1];
      uVar11 = uRam200d5dcc - 1;
      uVar17 = uRam200d5dcc & uVar11;
      if (uVar17 == 0) {
        uVar18 = uVar18 & uVar11;
      }
      else if (uRam200d5dcc <= uVar18) {
        uVar18 = uVar18 - uRam200d5dcc * (uVar18 / uRam200d5dcc);
      }
      puVar16 = *(uint **)(iRam200d5dc8 + uVar18 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5dd0;
        puRam200d5dd0 = puVar4;
        *(undefined4 *)(iRam200d5dc8 + uVar18 * 4) = 0x200d5dd0;
        if (*puVar4 != 0) {
          uVar18 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar18 = uVar18 & uVar11;
          }
          else if (uVar14 <= uVar18) {
            uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
          }
          *(uint **)(iRam200d5dc8 + uVar18 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar16;
        *puVar16 = (uint)puVar4;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393350:
      puVar8 = puVar8 + 4;
      puVar4 = (uint *)unaff_r7[4];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar8 != unaff_r7 + 0x16; puVar8 = puVar8 + 4) {
    uVar11 = func_0x0c434d3e(puVar8);
    uVar14 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar17 = uRam200d5dcc - 1;
      uVar18 = uRam200d5dcc & uVar17;
      unaff_r7[9] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar11 & uVar17;
LAB_0c393472:
        unaff_r7[8] = uVar18;
      }
      else {
        if (uVar14 <= uVar11) {
          uVar18 = uVar11 - uVar14 * (uVar11 / uVar14);
          goto LAB_0c393472;
        }
        unaff_r7[8] = uVar11;
      }
      piVar10 = *(int **)(iRam200d5dc8 + unaff_r7[8] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar11 != uVar18) {
            if (unaff_r7[9] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (unaff_r7[8] != uVar18) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar2 = (byte)*puVar8;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = puVar8[1];
          }
          if (uVar18 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar5 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar8 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar9 = (byte *)puVar8[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar5 + uVar18;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c393520;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar8);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5dd8;
    fVar20 = (float)(iRam200d5dd4 + 1);
    fVar22 = (float)uVar14 * fRam200d5dd8;
    puVar4[1] = uVar11;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar18 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar14 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar14 < uVar18) {
        uVar14 = uVar18;
      }
      func_0x0c34ff16(0x200d5dc8,uVar14);
      uVar14 = uRam200d5dcc;
      if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
        uVar11 = uRam200d5dcc - 1 & uVar11;
      }
      else {
        if (uVar11 < uRam200d5dcc) {
          unaff_r7[8] = uVar11;
          goto LAB_0c393694;
        }
        uVar11 = uVar11 - uRam200d5dcc * (uVar11 / uRam200d5dcc);
      }
      unaff_r7[8] = uVar11;
    }
LAB_0c393694:
    iVar6 = iRam200d5dc8;
    puVar16 = *(uint **)(iRam200d5dc8 + unaff_r7[8] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5dd0;
      puRam200d5dd0 = puVar4;
      *(undefined4 *)(iVar6 + unaff_r7[8] * 4) = 0x200d5dd0;
      if (*puVar4 != 0) {
        uVar11 = *(uint *)(*puVar4 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar11 = uVar11 & uVar14 - 1;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        *(uint **)(iRam200d5dc8 + uVar11 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar16;
      *puVar16 = (uint)puVar4;
    }
    iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393520:
  }
  func_0x0c0761d8(unaff_r7 + 0x12);
  func_0x0c0761d8(unaff_r7 + 0xe);
  func_0x0c0761d8(unaff_r7 + 10);
  func_0x0c0781a8(unaff_r7 + 10,0x2c743dcb,10);
  *(undefined1 *)(unaff_r7 + 0xd) = 1;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e1c,8);
  *(undefined1 *)(unaff_r7 + 0x11) = 3;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c6985cd,6);
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  func_0x0c0781a8(puVar8,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 0x19) = 5;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x1d) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x21) = 6;
  func_0x0c0781a8(unaff_r7 + 0x22,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x25) = 7;
  if (uRam200d5c00 == 0) {
    puVar8 = unaff_r7 + 10;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5bfc);
    unaff_r7[9] = 8;
    puVar8 = unaff_r7 + 10;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[9];
      unaff_r7[9] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar8 = unaff_r7 + 0x26;
        break;
      }
      puVar16 = puVar4 + 2;
      func_0x0c477d7a(puVar16,puVar8);
      *(byte *)(puVar4 + 5) = (byte)puVar8[3];
      unaff_r7[8] = *puVar4;
      uVar11 = func_0x0c434d3e(puVar16);
      puVar4[1] = uVar11;
      uVar14 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar17 = uRam200d5c00 - 1;
        uVar18 = uRam200d5c00 & uVar17;
        unaff_r7[4] = uVar18;
        if (uVar18 == 0) {
          uVar11 = uVar11 & uVar17;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        piVar10 = *(int **)(iRam200d5bfc + uVar11 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[3] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if (unaff_r7[4] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (uVar11 != uVar18) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar10[3];
            }
            bVar2 = (byte)*puVar16;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                uVar19 = unaff_r7[3];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(uVar19 - 1);
                pcVar12 = pcVar3 + uVar18;
                while( true ) {
                  if (pcVar3 == pcVar12) goto LAB_0c393806;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar17;
                iVar6 = func_0x0c06ee02();
                uVar17 = unaff_r7[2];
                if (iVar6 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c08 + 1);
      fVar20 = (float)uVar14 * fRam200d5c0c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar11 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar11 = (uVar11 ^ 1) + uVar14 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c0c);
        uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar14 < uVar11) {
          uVar14 = uVar11;
        }
        func_0x0c34ff16(0x200d5bfc,uVar14);
      }
      uVar14 = uRam200d5c00;
      uVar18 = puVar4[1];
      uVar11 = uRam200d5c00 - 1;
      uVar17 = uRam200d5c00 & uVar11;
      if (uVar17 == 0) {
        uVar18 = uVar18 & uVar11;
      }
      else if (uRam200d5c00 <= uVar18) {
        uVar18 = uVar18 - uRam200d5c00 * (uVar18 / uRam200d5c00);
      }
      puVar16 = *(uint **)(iRam200d5bfc + uVar18 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c04;
        puRam200d5c04 = puVar4;
        *(undefined4 *)(iRam200d5bfc + uVar18 * 4) = 0x200d5c04;
        if (*puVar4 != 0) {
          uVar18 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar18 = uVar18 & uVar11;
          }
          else if (uVar14 <= uVar18) {
            uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
          }
          *(uint **)(iRam200d5bfc + uVar18 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar16;
        *puVar16 = (uint)puVar4;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      puVar8 = puVar8 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar8 != unaff_r7 + 0x26; puVar8 = puVar8 + 4) {
    uVar11 = func_0x0c434d3e(puVar8);
    uVar14 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar17 = uRam200d5c00 - 1;
      uVar18 = uRam200d5c00 & uVar17;
      unaff_r7[9] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar11 & uVar17;
LAB_0c393914:
        unaff_r7[7] = uVar18;
      }
      else {
        if (uVar14 <= uVar11) {
          uVar18 = uVar11 - uVar14 * (uVar11 / uVar14);
          goto LAB_0c393914;
        }
        unaff_r7[7] = uVar11;
      }
      piVar10 = *(int **)(iRam200d5bfc + unaff_r7[7] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar11 != uVar18) {
            if (unaff_r7[9] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (unaff_r7[7] != uVar18) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar2 = (byte)*puVar8;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = puVar8[1];
          }
          if (uVar18 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar5 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar8 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar9 = (byte *)puVar8[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar5 + uVar18;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c3939c0;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar8);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c0c;
    fVar20 = (float)(iRam200d5c08 + 1);
    fVar22 = (float)uVar14 * fRam200d5c0c;
    puVar4[1] = uVar11;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar18 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar14 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar14 < uVar18) {
        uVar14 = uVar18;
      }
      func_0x0c34ff16(0x200d5bfc,uVar14);
      uVar14 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar11 = uRam200d5c00 - 1 & uVar11;
      }
      else {
        if (uVar11 < uRam200d5c00) {
          unaff_r7[7] = uVar11;
          goto LAB_0c393b0e;
        }
        uVar11 = uVar11 - uRam200d5c00 * (uVar11 / uRam200d5c00);
      }
      unaff_r7[7] = uVar11;
    }
LAB_0c393b0e:
    iVar6 = iRam200d5bfc;
    puVar16 = *(uint **)(iRam200d5bfc + unaff_r7[7] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c04;
      puRam200d5c04 = puVar4;
      *(undefined4 *)(iVar6 + unaff_r7[7] * 4) = 0x200d5c04;
      if (*puVar4 != 0) {
        uVar11 = *(uint *)(*puVar4 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar11 = uVar11 & uVar14 - 1;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        *(uint **)(iRam200d5bfc + uVar11 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar16;
      *puVar16 = (uint)puVar4;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    puVar4 = puVar8;
    puVar8 = puVar4 + -4;
    func_0x0c0761d8(puVar8);
  } while (puVar8 != unaff_r7 + 10);
  func_0x0c0781a8(puVar8,0x2c743dcb,10);
  *(byte *)(puVar4 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e1c,8);
  *(byte *)(puVar4 + 3) = 2;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c6985cd,6);
  *(byte *)(puVar4 + 7) = 1;
  func_0x0c0781a8(unaff_r7 + 0x16,0x2c743e2e,0xd);
  *(byte *)(puVar4 + 0xb) = 3;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c743e3c,0xc);
  *(byte *)(puVar4 + 0xf) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e49,0xc);
  *(byte *)(puVar4 + 0x13) = 5;
  if (uRam200d5c78 != 0) {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5c74);
    unaff_r7[9] = 7;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[9];
      unaff_r7[9] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar8 = unaff_r7 + 0x22;
        break;
      }
      puVar16 = puVar4 + 2;
      func_0x0c477d7a(puVar16,puVar8);
      *(byte *)(puVar4 + 5) = (byte)puVar8[3];
      unaff_r7[8] = *puVar4;
      uVar11 = func_0x0c434d3e(puVar16);
      puVar4[1] = uVar11;
      uVar14 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar17 = uRam200d5c78 - 1;
        uVar18 = uRam200d5c78 & uVar17;
        unaff_r7[7] = uVar18;
        if (uVar18 == 0) {
          uVar11 = uVar11 & uVar17;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        piVar10 = *(int **)(iRam200d5c74 + uVar11 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[4] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if (unaff_r7[7] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (uVar11 != uVar18) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar10[3];
            }
            bVar2 = (byte)*puVar16;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                uVar19 = unaff_r7[4];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(uVar19 - 1);
                pcVar12 = pcVar3 + uVar18;
                while( true ) {
                  if (pcVar3 == pcVar12) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                unaff_r7[3] = uVar17;
                iVar6 = func_0x0c06ee02();
                uVar17 = unaff_r7[3];
                if (iVar6 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c80 + 1);
      fVar20 = (float)uVar14 * fRam200d5c84;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar11 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar11 = (uVar11 ^ 1) + uVar14 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c84);
        uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar14 < uVar11) {
          uVar14 = uVar11;
        }
        func_0x0c34ff16(0x200d5c74,uVar14);
      }
      uVar14 = uRam200d5c78;
      uVar18 = puVar4[1];
      uVar11 = uRam200d5c78 - 1;
      uVar17 = uRam200d5c78 & uVar11;
      if (uVar17 == 0) {
        uVar18 = uVar18 & uVar11;
      }
      else if (uRam200d5c78 <= uVar18) {
        uVar18 = uVar18 - uRam200d5c78 * (uVar18 / uRam200d5c78);
      }
      puVar16 = *(uint **)(iRam200d5c74 + uVar18 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c7c;
        puRam200d5c7c = puVar4;
        *(undefined4 *)(iRam200d5c74 + uVar18 * 4) = 0x200d5c7c;
        if (*puVar4 != 0) {
          uVar18 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar18 = uVar18 & uVar11;
          }
          else if (uVar14 <= uVar18) {
            uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
          }
          *(uint **)(iRam200d5c74 + uVar18 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar16;
        *puVar16 = (uint)puVar4;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      puVar8 = puVar8 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar8 != unaff_r7 + 0x22; puVar8 = puVar8 + 4) {
    uVar11 = func_0x0c434d3e(puVar8);
    uVar14 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar17 = uRam200d5c78 - 1;
      uVar18 = uRam200d5c78 & uVar17;
      unaff_r7[9] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar11 & uVar17;
LAB_0c393d8e:
        unaff_r7[6] = uVar18;
      }
      else {
        if (uVar14 <= uVar11) {
          uVar18 = uVar11 - uVar14 * (uVar11 / uVar14);
          goto LAB_0c393d8e;
        }
        unaff_r7[6] = uVar11;
      }
      piVar10 = *(int **)(iRam200d5c74 + unaff_r7[6] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar11 != uVar18) {
            if (unaff_r7[9] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (unaff_r7[6] != uVar18) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar2 = (byte)*puVar8;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = puVar8[1];
          }
          if (uVar18 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar5 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar8 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar9 = (byte *)puVar8[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar5 + uVar18;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c393e34;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar8);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c84;
    fVar20 = (float)(iRam200d5c80 + 1);
    fVar22 = (float)uVar14 * fRam200d5c84;
    puVar4[1] = uVar11;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar18 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar14 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar14 < uVar18) {
        uVar14 = uVar18;
      }
      func_0x0c34ff16(0x200d5c74,uVar14);
      uVar14 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar11 = uRam200d5c78 - 1 & uVar11;
      }
      else {
        if (uVar11 < uRam200d5c78) {
          unaff_r7[6] = uVar11;
          goto LAB_0c393f3a;
        }
        uVar11 = uVar11 - uRam200d5c78 * (uVar11 / uRam200d5c78);
      }
      unaff_r7[6] = uVar11;
    }
LAB_0c393f3a:
    iVar6 = iRam200d5c74;
    puVar16 = *(uint **)(iRam200d5c74 + unaff_r7[6] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c7c;
      puRam200d5c7c = puVar4;
      *(undefined4 *)(iVar6 + unaff_r7[6] * 4) = 0x200d5c7c;
      if (*puVar4 != 0) {
        uVar11 = *(uint *)(*puVar4 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar11 = uVar11 & uVar14 - 1;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        *(uint **)(iRam200d5c74 + uVar11 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar16;
      *puVar16 = (uint)puVar4;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    puVar4 = puVar8;
    puVar8 = puVar4 + -4;
    func_0x0c0761d8(puVar8);
  } while (puVar8 != unaff_r7 + 10);
  func_0x0c0781a8(puVar8,0x2c743dd6,8);
  *(byte *)(puVar4 + -1) = 1;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e56,8);
  *(byte *)(puVar4 + 3) = 2;
  if (uRam200d5c8c != 0) {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5c88);
    unaff_r7[9] = 3;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[9];
      unaff_r7[9] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar8 = unaff_r7 + 0x12;
        break;
      }
      puVar16 = puVar4 + 2;
      func_0x0c477d7a(puVar16,puVar8);
      *(byte *)(puVar4 + 5) = (byte)puVar8[3];
      unaff_r7[8] = *puVar4;
      uVar11 = func_0x0c434d3e(puVar16);
      puVar4[1] = uVar11;
      uVar14 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar17 = uRam200d5c8c - 1;
        uVar18 = uRam200d5c8c & uVar17;
        unaff_r7[7] = uVar18;
        if (uVar18 == 0) {
          uVar11 = uVar11 & uVar17;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        piVar10 = *(int **)(iRam200d5c88 + uVar11 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[6] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if (unaff_r7[7] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (uVar11 != uVar18) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar10[3];
            }
            bVar2 = (byte)*puVar16;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                uVar19 = unaff_r7[6];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(uVar19 - 1);
                pcVar12 = pcVar3 + uVar18;
                while( true ) {
                  if (pcVar3 == pcVar12) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                unaff_r7[4] = uVar17;
                iVar6 = func_0x0c06ee02();
                uVar17 = unaff_r7[4];
                if (iVar6 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c94 + 1);
      fVar20 = (float)uVar14 * fRam200d5c98;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar11 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar11 = (uVar11 ^ 1) + uVar14 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c98);
        uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar14 < uVar11) {
          uVar14 = uVar11;
        }
        func_0x0c34ff16(0x200d5c88,uVar14);
      }
      uVar14 = uRam200d5c8c;
      uVar18 = puVar4[1];
      uVar11 = uRam200d5c8c - 1;
      uVar17 = uRam200d5c8c & uVar11;
      if (uVar17 == 0) {
        uVar18 = uVar18 & uVar11;
      }
      else if (uRam200d5c8c <= uVar18) {
        uVar18 = uVar18 - uRam200d5c8c * (uVar18 / uRam200d5c8c);
      }
      puVar16 = *(uint **)(iRam200d5c88 + uVar18 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c90;
        puRam200d5c90 = puVar4;
        *(undefined4 *)(iRam200d5c88 + uVar18 * 4) = 0x200d5c90;
        if (*puVar4 != 0) {
          uVar18 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar18 = uVar18 & uVar11;
          }
          else if (uVar14 <= uVar18) {
            uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
          }
          *(uint **)(iRam200d5c88 + uVar18 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar16;
        *puVar16 = (uint)puVar4;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      puVar8 = puVar8 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  do {
    if (puVar8 == unaff_r7 + 0x12) {
      func_0x0c0761d8(unaff_r7 + 0xe);
      func_0x0c0761d8(unaff_r7 + 10);
      return;
    }
    uVar11 = func_0x0c434d3e(puVar8);
    uVar14 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar17 = uRam200d5c8c - 1;
      uVar18 = uRam200d5c8c & uVar17;
      unaff_r7[9] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar11 & uVar17;
LAB_0c3941a4:
        unaff_r7[5] = uVar18;
      }
      else {
        if (uVar14 <= uVar11) {
          uVar18 = uVar11 - uVar14 * (uVar11 / uVar14);
          goto LAB_0c3941a4;
        }
        unaff_r7[5] = uVar11;
      }
      piVar10 = *(int **)(iRam200d5c88 + unaff_r7[5] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar11 != uVar18) {
            if (unaff_r7[9] == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar14 <= uVar18) {
              uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
            }
            if (unaff_r7[5] != uVar18) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar2 = (byte)*puVar8;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = puVar8[1];
          }
          if (uVar18 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar5 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar8 + 1);
            if ((bVar2 & 1) != 0) {
              pbVar9 = (byte *)puVar8[2];
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar5 + uVar18;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c394246;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar8);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c98;
    fVar20 = (float)(iRam200d5c94 + 1);
    fVar22 = (float)uVar14 * fRam200d5c98;
    puVar4[1] = uVar11;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar18 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar14 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar14 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar14 < uVar18) {
        uVar14 = uVar18;
      }
      func_0x0c34ff16(0x200d5c88,uVar14);
      uVar14 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar11 = uRam200d5c8c - 1 & uVar11;
      }
      else {
        if (uVar11 < uRam200d5c8c) {
          unaff_r7[5] = uVar11;
          goto LAB_0c394306;
        }
        uVar11 = uVar11 - uRam200d5c8c * (uVar11 / uRam200d5c8c);
      }
      unaff_r7[5] = uVar11;
    }
LAB_0c394306:
    iVar6 = iRam200d5c88;
    puVar16 = *(uint **)(iRam200d5c88 + unaff_r7[5] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c90;
      puRam200d5c90 = puVar4;
      *(undefined4 *)(iVar6 + unaff_r7[5] * 4) = 0x200d5c90;
      if (*puVar4 != 0) {
        uVar11 = *(uint *)(*puVar4 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar11 = uVar11 & uVar14 - 1;
        }
        else if (uVar14 <= uVar11) {
          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
        }
        *(uint **)(iRam200d5c88 + uVar11 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar16;
      *puVar16 = (uint)puVar4;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    puVar8 = puVar8 + 4;
  } while( true );
}


