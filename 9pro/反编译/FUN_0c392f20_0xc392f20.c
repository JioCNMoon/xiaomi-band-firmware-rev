//  @ 0xc392f20  (thumb)

void FUN_0c392f20(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar18;
  int *unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
code_r0x0c392f20:
  uVar13 = *unaff_r7;
  puVar3 = unaff_r4;
  if (param_1 != 0) goto LAB_0c392f2c;
LAB_0c392cf0:
  do {
    unaff_r8 = (uint *)unaff_r7[3];
    unaff_r4 = puVar3 + 4;
    if (unaff_r8 == (uint *)0x0) {
LAB_0c392d04:
      func_0x0c425a34(unaff_r8);
      break;
    }
    uVar13 = unaff_r7[4];
    unaff_r7[4] = uVar13 - 1;
    if (uVar13 - 1 == 0) {
      unaff_r4 = unaff_r7 + 0x1a;
      goto LAB_0c392d04;
    }
    unaff_r10 = unaff_r8 + 2;
    func_0x0c477d7a(unaff_r10,unaff_r4);
    *(byte *)(unaff_r8 + 5) = (byte)puVar3[7];
    unaff_r7[3] = *unaff_r8;
    unaff_r9 = func_0x0c434d3e(unaff_r10);
    unaff_r8[1] = unaff_r9;
    unaff_r6 = unaff_r5[1];
    if (unaff_r6 != 0) {
      uVar13 = unaff_r6 - 1;
      unaff_r7[2] = unaff_r6 & uVar13;
      if ((unaff_r6 & uVar13) == 0) {
        unaff_r9 = unaff_r9 & uVar13;
      }
      else if (unaff_r6 <= unaff_r9) {
        unaff_r9 = unaff_r9 - unaff_r6 * (unaff_r9 / unaff_r6);
      }
      piVar16 = *(int **)(*unaff_r5 + unaff_r9 * 4);
      if (piVar16 != (int *)0x0) {
        unaff_r11 = (int *)*piVar16;
        unaff_r7[1] = (int)unaff_r8 + 9;
        for (; unaff_r11 != (int *)0x0; unaff_r11 = (int *)*unaff_r11) {
          uVar6 = unaff_r11[1];
          if (unaff_r7[2] == 0) {
            uVar6 = uVar6 & uVar13;
          }
          else if (unaff_r6 <= uVar6) {
            uVar6 = uVar6 - unaff_r6 * (uVar6 / unaff_r6);
          }
          if (unaff_r9 != uVar6) break;
          bVar2 = *(byte *)(unaff_r11 + 2);
          if ((bVar2 & 1) == 0) {
            uVar6 = (uint)(bVar2 >> 1);
          }
          else {
            uVar6 = unaff_r11[3];
          }
          bVar1 = (byte)*unaff_r10;
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
          }
          else {
            uVar15 = unaff_r10[1];
          }
          if (uVar15 == uVar6) {
            if ((bVar2 & 1) == 0) {
              pcVar5 = (char *)((int)unaff_r11 + 9);
            }
            else {
              pcVar5 = (char *)unaff_r11[4];
            }
            if ((bVar1 & 1) == 0) {
              uVar15 = unaff_r7[1];
            }
            else {
              uVar15 = unaff_r10[2];
            }
            if ((bVar2 & 1) != 0) {
              *unaff_r7 = uVar13;
              param_1 = func_0x0c06ee02();
              goto code_r0x0c392f20;
            }
            pcVar9 = (char *)(uVar15 - 1);
            pcVar11 = pcVar5 + uVar6;
            while( true ) {
              puVar3 = unaff_r4;
              if (pcVar5 == pcVar11) goto LAB_0c392cf0;
              pcVar9 = pcVar9 + 1;
              if (*pcVar5 != *pcVar9) break;
              pcVar5 = pcVar5 + 1;
            }
          }
LAB_0c392f2c:
        }
      }
    }
    fVar21 = (float)(unaff_r5[3] + 1);
    fVar20 = (float)unaff_r6 * (float)unaff_r5[4];
    if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar21 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar15 = unaff_r5[1];
    uVar6 = unaff_r8[1];
    uVar13 = uVar15 - 1;
    if ((uVar15 & uVar13) == 0) {
      uVar6 = uVar6 & uVar13;
    }
    else if (uVar15 <= uVar6) {
      uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
    }
    puVar3 = *(uint **)(*unaff_r5 + uVar6 * 4);
    if (puVar3 == (uint *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar6 * 4) = 0x200d5ca4;
      if (*unaff_r8 != 0) {
        uVar6 = *(uint *)(*unaff_r8 + 4);
        if ((uVar15 & uVar13) == 0) {
          uVar6 = uVar6 & uVar13;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(uint **)(*unaff_r5 + uVar6 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *puVar3;
      *puVar3 = (uint)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    puVar3 = unaff_r4;
  } while( true );
LAB_0c3930e8:
  if (unaff_r4 == unaff_r7 + 0x1a) goto code_r0x0c3930f0;
  uVar6 = func_0x0c434d3e(unaff_r4);
  uVar13 = uRam200d5ca0;
  if (uRam200d5ca0 != 0) {
    uVar18 = uRam200d5ca0 - 1;
    uVar15 = uRam200d5ca0 & uVar18;
    unaff_r7[4] = uVar15;
    if (uVar15 == 0) {
      uVar15 = uVar6 & uVar18;
LAB_0c393032:
      unaff_r7[9] = uVar15;
    }
    else {
      if (uVar13 <= uVar6) {
        uVar15 = uVar6 - uVar13 * (uVar6 / uVar13);
        goto LAB_0c393032;
      }
      unaff_r7[9] = uVar6;
    }
    piVar16 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar15 = piVar16[1];
        if (uVar6 != uVar15) {
          if (unaff_r7[4] == 0) {
            uVar15 = uVar15 & uVar18;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          if (unaff_r7[9] != uVar15) break;
        }
        bVar2 = *(byte *)(piVar16 + 2);
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = piVar16[3];
        }
        bVar1 = (byte)*unaff_r4;
        if ((bVar1 & 1) == 0) {
          uVar19 = (uint)(bVar1 >> 1);
        }
        else {
          uVar19 = unaff_r4[1];
        }
        if (uVar15 == uVar19) {
          if ((bVar2 & 1) == 0) {
            pbVar7 = (byte *)((int)piVar16 + 9);
          }
          else {
            pbVar7 = (byte *)piVar16[4];
          }
          pbVar10 = (byte *)((int)unaff_r4 + 1);
          if ((bVar1 & 1) != 0) {
            pbVar10 = (byte *)unaff_r4[2];
          }
          if ((bVar2 & 1) == 0) {
            pbVar10 = pbVar10 + -1;
            pbVar12 = pbVar7 + uVar15;
            while( true ) {
              if (pbVar7 == pbVar12) goto LAB_0c3930e6;
              pbVar10 = pbVar10 + 1;
              if (*pbVar7 != *pbVar10) break;
              pbVar7 = pbVar7 + 1;
            }
          }
          else {
            iVar8 = func_0x0c06ee02();
            if (iVar8 == 0) goto LAB_0c3930e6;
          }
        }
      }
    }
  }
  piVar16 = (int *)func_0x0c4916d8(0x18);
  if (piVar16 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar16 + 2,unaff_r4);
  }
  *piVar16 = 0;
  fVar21 = fRam200d5cac;
  fVar20 = (float)(iRam200d5ca8 + 1);
  fVar22 = (float)uVar13 * fRam200d5cac;
  piVar16[1] = uVar6;
  if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
    if (uVar13 < 3) {
      uVar15 = 0;
    }
    else if ((uVar13 - 1 & uVar13) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (uVar15 ^ 1) + uVar13 * 2;
    fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
    uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (uVar13 < uVar15) {
      uVar13 = uVar15;
    }
    func_0x0c34ff16(0x200d5c9c,uVar13);
    uVar13 = uRam200d5ca0;
    if ((uRam200d5ca0 & uRam200d5ca0 - 1) == 0) {
      uVar6 = uRam200d5ca0 - 1 & uVar6;
    }
    else {
      if (uVar6 < uRam200d5ca0) {
        unaff_r7[9] = uVar6;
        goto LAB_0c3931fe;
      }
      uVar6 = uVar6 - uRam200d5ca0 * (uVar6 / uRam200d5ca0);
    }
    unaff_r7[9] = uVar6;
  }
LAB_0c3931fe:
  iVar8 = iRam200d5c9c;
  piVar14 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
  if (piVar14 == (int *)0x0) {
    *piVar16 = (int)piRam200d5ca4;
    piRam200d5ca4 = piVar16;
    *(undefined4 *)(iVar8 + unaff_r7[9] * 4) = 0x200d5ca4;
    if (*piVar16 != 0) {
      uVar6 = *(uint *)(*piVar16 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar6 = uVar6 & uVar13 - 1;
      }
      else if (uVar13 <= uVar6) {
        uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
      }
      *(int **)(iRam200d5c9c + uVar6 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar14;
    *piVar14 = (int)piVar16;
  }
  iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c3930e6:
  unaff_r4 = unaff_r4 + 4;
  goto LAB_0c3930e8;
code_r0x0c3930f0:
  do {
    puVar3 = unaff_r4;
    unaff_r4 = puVar3 + -4;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != unaff_r7 + 10);
  func_0x0c0781a8(unaff_r4,0x2c743dc4,6);
  *(byte *)(puVar3 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c748df0,4);
  *(byte *)(puVar3 + 3) = 1;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c743e0f,0xc);
  *(byte *)(puVar3 + 7) = 2;
  if (uRam200d5dcc != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5dc8);
    unaff_r7[9] = 4;
    while (puVar3 != (uint *)0x0) {
      uVar13 = unaff_r7[9];
      unaff_r7[9] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        unaff_r4 = unaff_r7 + 0x16;
        break;
      }
      puVar4 = puVar3 + 2;
      func_0x0c477d7a(puVar4,unaff_r4);
      *(byte *)(puVar3 + 5) = (byte)unaff_r4[3];
      unaff_r7[4] = *puVar3;
      uVar6 = func_0x0c434d3e(puVar4);
      puVar3[1] = uVar6;
      uVar13 = uRam200d5dcc;
      if (uRam200d5dcc != 0) {
        uVar18 = uRam200d5dcc - 1;
        uVar15 = uRam200d5dcc & uVar18;
        unaff_r7[3] = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar18;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        piVar16 = *(int **)(iRam200d5dc8 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[2] = (int)puVar3 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[3] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (uVar6 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar4;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = puVar3[3];
            }
            if (uVar19 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar19 = unaff_r7[2];
              }
              else {
                uVar19 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar19 - 1);
                pcVar11 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c393350;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar18;
                iVar8 = func_0x0c06ee02();
                uVar18 = unaff_r7[1];
                if (iVar8 == 0) goto LAB_0c393350;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5dd4 + 1);
      fVar20 = (float)uVar13 * fRam200d5dd8;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar6 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar13 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5dd8);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar6) {
          uVar13 = uVar6;
        }
        func_0x0c34ff16(0x200d5dc8,uVar13);
      }
      uVar13 = uRam200d5dcc;
      uVar15 = puVar3[1];
      uVar6 = uRam200d5dcc - 1;
      uVar18 = uRam200d5dcc & uVar6;
      if (uVar18 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d5dcc <= uVar15) {
        uVar15 = uVar15 - uRam200d5dcc * (uVar15 / uRam200d5dcc);
      }
      puVar4 = *(uint **)(iRam200d5dc8 + uVar15 * 4);
      if (puVar4 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5dd0;
        puRam200d5dd0 = puVar3;
        *(undefined4 *)(iRam200d5dc8 + uVar15 * 4) = 0x200d5dd0;
        if (*puVar3 != 0) {
          uVar15 = *(uint *)(*puVar3 + 4);
          if (uVar18 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          *(uint **)(iRam200d5dc8 + uVar15 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar4;
        *puVar4 = (uint)puVar3;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393350:
      unaff_r4 = unaff_r4 + 4;
      puVar3 = (uint *)unaff_r7[4];
    }
    func_0x0c425a34(puVar3);
  }
  for (; unaff_r4 != unaff_r7 + 0x16; unaff_r4 = unaff_r4 + 4) {
    uVar6 = func_0x0c434d3e(unaff_r4);
    uVar13 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar18 = uRam200d5dcc - 1;
      uVar15 = uRam200d5dcc & uVar18;
      unaff_r7[9] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar18;
LAB_0c393472:
        unaff_r7[8] = uVar15;
      }
      else {
        if (uVar13 <= uVar6) {
          uVar15 = uVar6 - uVar13 * (uVar6 / uVar13);
          goto LAB_0c393472;
        }
        unaff_r7[8] = uVar6;
      }
      piVar16 = *(int **)(iRam200d5dc8 + unaff_r7[8] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar6 != uVar15) {
            if (unaff_r7[9] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (unaff_r7[8] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*unaff_r4;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = unaff_r4[1];
          }
          if (uVar15 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar7 = (byte *)piVar16[4];
            }
            pbVar10 = (byte *)((int)unaff_r4 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)unaff_r4[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar12 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c393520;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,unaff_r4);
    }
    *puVar3 = 0;
    fVar21 = fRam200d5dd8;
    fVar20 = (float)(iRam200d5dd4 + 1);
    fVar22 = (float)uVar13 * fRam200d5dd8;
    puVar3[1] = uVar6;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(0x200d5dc8,uVar13);
      uVar13 = uRam200d5dcc;
      if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
        uVar6 = uRam200d5dcc - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5dcc) {
          unaff_r7[8] = uVar6;
          goto LAB_0c393694;
        }
        uVar6 = uVar6 - uRam200d5dcc * (uVar6 / uRam200d5dcc);
      }
      unaff_r7[8] = uVar6;
    }
LAB_0c393694:
    iVar8 = iRam200d5dc8;
    puVar4 = *(uint **)(iRam200d5dc8 + unaff_r7[8] * 4);
    if (puVar4 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5dd0;
      puRam200d5dd0 = puVar3;
      *(undefined4 *)(iVar8 + unaff_r7[8] * 4) = 0x200d5dd0;
      if (*puVar3 != 0) {
        uVar6 = *(uint *)(*puVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar6 = uVar6 & uVar13 - 1;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        *(uint **)(iRam200d5dc8 + uVar6 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar4;
      *puVar4 = (uint)puVar3;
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
  func_0x0c0781a8(unaff_r4,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 0x19) = 5;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x1d) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x21) = 6;
  func_0x0c0781a8(unaff_r7 + 0x22,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x25) = 7;
  if (uRam200d5c00 == 0) {
    puVar3 = unaff_r7 + 10;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5bfc);
    unaff_r7[9] = 8;
    puVar3 = unaff_r7 + 10;
    while (puVar4 != (uint *)0x0) {
      uVar13 = unaff_r7[9];
      unaff_r7[9] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar3 = unaff_r7 + 0x26;
        break;
      }
      puVar17 = puVar4 + 2;
      func_0x0c477d7a(puVar17,puVar3);
      *(byte *)(puVar4 + 5) = (byte)puVar3[3];
      unaff_r7[8] = *puVar4;
      uVar6 = func_0x0c434d3e(puVar17);
      puVar4[1] = uVar6;
      uVar13 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar18 = uRam200d5c00 - 1;
        uVar15 = uRam200d5c00 & uVar18;
        unaff_r7[4] = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar18;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        piVar16 = *(int **)(iRam200d5bfc + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[3] = (int)puVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[4] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (uVar6 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar19 = unaff_r7[3];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar19 - 1);
                pcVar11 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c393806;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar18;
                iVar8 = func_0x0c06ee02();
                uVar18 = unaff_r7[2];
                if (iVar8 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c08 + 1);
      fVar20 = (float)uVar13 * fRam200d5c0c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar6 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar13 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c0c);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar6) {
          uVar13 = uVar6;
        }
        func_0x0c34ff16(0x200d5bfc,uVar13);
      }
      uVar13 = uRam200d5c00;
      uVar15 = puVar4[1];
      uVar6 = uRam200d5c00 - 1;
      uVar18 = uRam200d5c00 & uVar6;
      if (uVar18 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d5c00 <= uVar15) {
        uVar15 = uVar15 - uRam200d5c00 * (uVar15 / uRam200d5c00);
      }
      puVar17 = *(uint **)(iRam200d5bfc + uVar15 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c04;
        puRam200d5c04 = puVar4;
        *(undefined4 *)(iRam200d5bfc + uVar15 * 4) = 0x200d5c04;
        if (*puVar4 != 0) {
          uVar15 = *(uint *)(*puVar4 + 4);
          if (uVar18 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          *(uint **)(iRam200d5bfc + uVar15 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar17;
        *puVar17 = (uint)puVar4;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      puVar3 = puVar3 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar3 != unaff_r7 + 0x26; puVar3 = puVar3 + 4) {
    uVar6 = func_0x0c434d3e(puVar3);
    uVar13 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar18 = uRam200d5c00 - 1;
      uVar15 = uRam200d5c00 & uVar18;
      unaff_r7[9] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar18;
LAB_0c393914:
        unaff_r7[7] = uVar15;
      }
      else {
        if (uVar13 <= uVar6) {
          uVar15 = uVar6 - uVar13 * (uVar6 / uVar13);
          goto LAB_0c393914;
        }
        unaff_r7[7] = uVar6;
      }
      piVar16 = *(int **)(iRam200d5bfc + unaff_r7[7] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar6 != uVar15) {
            if (unaff_r7[9] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (unaff_r7[7] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*puVar3;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar3[1];
          }
          if (uVar15 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar7 = (byte *)piVar16[4];
            }
            pbVar10 = (byte *)((int)puVar3 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar3[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar12 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c3939c0;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar3);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c0c;
    fVar20 = (float)(iRam200d5c08 + 1);
    fVar22 = (float)uVar13 * fRam200d5c0c;
    puVar4[1] = uVar6;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(0x200d5bfc,uVar13);
      uVar13 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar6 = uRam200d5c00 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5c00) {
          unaff_r7[7] = uVar6;
          goto LAB_0c393b0e;
        }
        uVar6 = uVar6 - uRam200d5c00 * (uVar6 / uRam200d5c00);
      }
      unaff_r7[7] = uVar6;
    }
LAB_0c393b0e:
    iVar8 = iRam200d5bfc;
    puVar17 = *(uint **)(iRam200d5bfc + unaff_r7[7] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c04;
      puRam200d5c04 = puVar4;
      *(undefined4 *)(iVar8 + unaff_r7[7] * 4) = 0x200d5c04;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar6 = uVar6 & uVar13 - 1;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        *(uint **)(iRam200d5bfc + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar17;
      *puVar17 = (uint)puVar4;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    puVar4 = puVar3;
    puVar3 = puVar4 + -4;
    func_0x0c0761d8(puVar3);
  } while (puVar3 != unaff_r7 + 10);
  func_0x0c0781a8(puVar3,0x2c743dcb,10);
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
      uVar13 = unaff_r7[9];
      unaff_r7[9] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar3 = unaff_r7 + 0x22;
        break;
      }
      puVar17 = puVar4 + 2;
      func_0x0c477d7a(puVar17,puVar3);
      *(byte *)(puVar4 + 5) = (byte)puVar3[3];
      unaff_r7[8] = *puVar4;
      uVar6 = func_0x0c434d3e(puVar17);
      puVar4[1] = uVar6;
      uVar13 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar18 = uRam200d5c78 - 1;
        uVar15 = uRam200d5c78 & uVar18;
        unaff_r7[7] = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar18;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        piVar16 = *(int **)(iRam200d5c74 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[4] = (int)puVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[7] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (uVar6 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar19 = unaff_r7[4];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar19 - 1);
                pcVar11 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c393c80;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[3] = uVar18;
                iVar8 = func_0x0c06ee02();
                uVar18 = unaff_r7[3];
                if (iVar8 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c80 + 1);
      fVar20 = (float)uVar13 * fRam200d5c84;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar6 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar13 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c84);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar6) {
          uVar13 = uVar6;
        }
        func_0x0c34ff16(0x200d5c74,uVar13);
      }
      uVar13 = uRam200d5c78;
      uVar15 = puVar4[1];
      uVar6 = uRam200d5c78 - 1;
      uVar18 = uRam200d5c78 & uVar6;
      if (uVar18 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d5c78 <= uVar15) {
        uVar15 = uVar15 - uRam200d5c78 * (uVar15 / uRam200d5c78);
      }
      puVar17 = *(uint **)(iRam200d5c74 + uVar15 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c7c;
        puRam200d5c7c = puVar4;
        *(undefined4 *)(iRam200d5c74 + uVar15 * 4) = 0x200d5c7c;
        if (*puVar4 != 0) {
          uVar15 = *(uint *)(*puVar4 + 4);
          if (uVar18 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          *(uint **)(iRam200d5c74 + uVar15 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar17;
        *puVar17 = (uint)puVar4;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      puVar3 = puVar3 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar3 != unaff_r7 + 0x22; puVar3 = puVar3 + 4) {
    uVar6 = func_0x0c434d3e(puVar3);
    uVar13 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar18 = uRam200d5c78 - 1;
      uVar15 = uRam200d5c78 & uVar18;
      unaff_r7[9] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar18;
LAB_0c393d8e:
        unaff_r7[6] = uVar15;
      }
      else {
        if (uVar13 <= uVar6) {
          uVar15 = uVar6 - uVar13 * (uVar6 / uVar13);
          goto LAB_0c393d8e;
        }
        unaff_r7[6] = uVar6;
      }
      piVar16 = *(int **)(iRam200d5c74 + unaff_r7[6] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar6 != uVar15) {
            if (unaff_r7[9] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (unaff_r7[6] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*puVar3;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar3[1];
          }
          if (uVar15 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar7 = (byte *)piVar16[4];
            }
            pbVar10 = (byte *)((int)puVar3 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar3[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar12 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c393e34;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar3);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c84;
    fVar20 = (float)(iRam200d5c80 + 1);
    fVar22 = (float)uVar13 * fRam200d5c84;
    puVar4[1] = uVar6;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(0x200d5c74,uVar13);
      uVar13 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar6 = uRam200d5c78 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5c78) {
          unaff_r7[6] = uVar6;
          goto LAB_0c393f3a;
        }
        uVar6 = uVar6 - uRam200d5c78 * (uVar6 / uRam200d5c78);
      }
      unaff_r7[6] = uVar6;
    }
LAB_0c393f3a:
    iVar8 = iRam200d5c74;
    puVar17 = *(uint **)(iRam200d5c74 + unaff_r7[6] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c7c;
      puRam200d5c7c = puVar4;
      *(undefined4 *)(iVar8 + unaff_r7[6] * 4) = 0x200d5c7c;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar6 = uVar6 & uVar13 - 1;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        *(uint **)(iRam200d5c74 + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar17;
      *puVar17 = (uint)puVar4;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    puVar4 = puVar3;
    puVar3 = puVar4 + -4;
    func_0x0c0761d8(puVar3);
  } while (puVar3 != unaff_r7 + 10);
  func_0x0c0781a8(puVar3,0x2c743dd6,8);
  *(byte *)(puVar4 + -1) = 1;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e56,8);
  *(byte *)(puVar4 + 3) = 2;
  if (uRam200d5c8c != 0) {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5c88);
    unaff_r7[9] = 3;
    while (puVar4 != (uint *)0x0) {
      uVar13 = unaff_r7[9];
      unaff_r7[9] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar3 = unaff_r7 + 0x12;
        break;
      }
      puVar17 = puVar4 + 2;
      func_0x0c477d7a(puVar17,puVar3);
      *(byte *)(puVar4 + 5) = (byte)puVar3[3];
      unaff_r7[8] = *puVar4;
      uVar6 = func_0x0c434d3e(puVar17);
      puVar4[1] = uVar6;
      uVar13 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar18 = uRam200d5c8c - 1;
        uVar15 = uRam200d5c8c & uVar18;
        unaff_r7[7] = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar18;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        piVar16 = *(int **)(iRam200d5c88 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[6] = (int)puVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[7] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (uVar6 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = puVar4[3];
            }
            if (uVar19 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar19 = unaff_r7[6];
              }
              else {
                uVar19 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar19 - 1);
                pcVar11 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c394098;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[4] = uVar18;
                iVar8 = func_0x0c06ee02();
                uVar18 = unaff_r7[4];
                if (iVar8 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5c94 + 1);
      fVar20 = (float)uVar13 * fRam200d5c98;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar6 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar13 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5c98);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar6) {
          uVar13 = uVar6;
        }
        func_0x0c34ff16(0x200d5c88,uVar13);
      }
      uVar13 = uRam200d5c8c;
      uVar15 = puVar4[1];
      uVar6 = uRam200d5c8c - 1;
      uVar18 = uRam200d5c8c & uVar6;
      if (uVar18 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d5c8c <= uVar15) {
        uVar15 = uVar15 - uRam200d5c8c * (uVar15 / uRam200d5c8c);
      }
      puVar17 = *(uint **)(iRam200d5c88 + uVar15 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5c90;
        puRam200d5c90 = puVar4;
        *(undefined4 *)(iRam200d5c88 + uVar15 * 4) = 0x200d5c90;
        if (*puVar4 != 0) {
          uVar15 = *(uint *)(*puVar4 + 4);
          if (uVar18 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          *(uint **)(iRam200d5c88 + uVar15 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar17;
        *puVar17 = (uint)puVar4;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      puVar3 = puVar3 + 4;
      puVar4 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar4);
  }
  do {
    if (puVar3 == unaff_r7 + 0x12) {
      func_0x0c0761d8(unaff_r7 + 0xe);
      func_0x0c0761d8(unaff_r7 + 10);
      return;
    }
    uVar6 = func_0x0c434d3e(puVar3);
    uVar13 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar18 = uRam200d5c8c - 1;
      uVar15 = uRam200d5c8c & uVar18;
      unaff_r7[9] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar18;
LAB_0c3941a4:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar13 <= uVar6) {
          uVar15 = uVar6 - uVar13 * (uVar6 / uVar13);
          goto LAB_0c3941a4;
        }
        unaff_r7[5] = uVar6;
      }
      piVar16 = *(int **)(iRam200d5c88 + unaff_r7[5] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar6 != uVar15) {
            if (unaff_r7[9] == 0) {
              uVar15 = uVar15 & uVar18;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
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
          bVar1 = (byte)*puVar3;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar3[1];
          }
          if (uVar15 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar7 = (byte *)piVar16[4];
            }
            pbVar10 = (byte *)((int)puVar3 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar3[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar12 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c394246;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar3);
    }
    *puVar4 = 0;
    fVar21 = fRam200d5c98;
    fVar20 = (float)(iRam200d5c94 + 1);
    fVar22 = (float)uVar13 * fRam200d5c98;
    puVar4[1] = uVar6;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(0x200d5c88,uVar13);
      uVar13 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar6 = uRam200d5c8c - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5c8c) {
          unaff_r7[5] = uVar6;
          goto LAB_0c394306;
        }
        uVar6 = uVar6 - uRam200d5c8c * (uVar6 / uRam200d5c8c);
      }
      unaff_r7[5] = uVar6;
    }
LAB_0c394306:
    iVar8 = iRam200d5c88;
    puVar17 = *(uint **)(iRam200d5c88 + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5c90;
      puRam200d5c90 = puVar4;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5c90;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar6 = uVar6 & uVar13 - 1;
        }
        else if (uVar13 <= uVar6) {
          uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
        }
        *(uint **)(iRam200d5c88 + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar17;
      *puVar17 = (uint)puVar4;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    puVar3 = puVar3 + 4;
  } while( true );
}


