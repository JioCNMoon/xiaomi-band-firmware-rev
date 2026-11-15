//  @ 0xc392c1c  (thumb)

void FUN_0c392c1c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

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
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint uVar19;
  uint in_r12;
  uint in_lr;
  uint uVar20;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar21;
  float fVar22;
  float fVar23;
  
code_r0x0c392c1c:
  if (!(bool)in_CY || (bool)in_ZR) {
    param_2 = param_2 - param_4 * (param_2 / param_4);
  }
LAB_0c392be2:
  puVar10 = *(uint **)(*unaff_r4 + param_2 * 4);
  if (puVar10 == (uint *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + param_2 * 4) = 0x200d5e6c;
    if (*unaff_r5 != 0) {
      uVar11 = *(uint *)(*unaff_r5 + 4);
      if (in_r12 == 0) {
        uVar11 = uVar11 & in_lr;
      }
      else if (param_4 <= uVar11) {
        uVar11 = uVar11 - param_4 * (uVar11 / param_4);
      }
      *(uint **)(*unaff_r4 + uVar11 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar10;
    *puVar10 = (uint)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar10 = unaff_r8;
  do {
    unaff_r5 = (uint *)unaff_r7[4];
    unaff_r8 = puVar10 + 2;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c392adc:
      func_0x0c42572c(unaff_r5);
      break;
    }
    unaff_r9 = unaff_r9 + -1;
    if (unaff_r9 == 0) {
      unaff_r8 = unaff_r7 + 0x50;
      goto LAB_0c392adc;
    }
    uVar11 = *unaff_r8;
    unaff_r5[2] = uVar11;
    unaff_r5[3] = puVar10[3];
    unaff_r5[1] = uVar11;
    unaff_r7[4] = *unaff_r5;
    uVar5 = unaff_r4[1];
    if (uVar5 == 0) goto LAB_0c392b72;
    uVar16 = uVar5 - 1;
    if ((uVar5 & uVar16) == 0) {
      uVar11 = uVar11 & uVar16;
    }
    else if (uVar5 <= uVar11) {
      uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
    }
    piVar17 = *(int **)(*unaff_r4 + uVar11 * 4);
    if (piVar17 == (int *)0x0) goto LAB_0c392b72;
    piVar17 = (int *)*piVar17;
    while( true ) {
      if (piVar17 == (int *)0x0) goto LAB_0c392b72;
      uVar19 = piVar17[1];
      if ((uVar5 & uVar16) == 0) {
        uVar19 = uVar19 & uVar16;
      }
      else if (uVar5 <= uVar19) {
        uVar19 = uVar19 - uVar5 * (uVar19 / uVar5);
      }
      if (uVar11 != uVar19) goto LAB_0c392b72;
      puVar10 = unaff_r8;
      if (piVar17[2] == unaff_r5[2]) break;
      piVar17 = (int *)*piVar17;
    }
  } while( true );
LAB_0c392c82:
  puVar10 = unaff_r8;
  if (unaff_r7 + 0x50 != puVar10) {
    uVar11 = unaff_r4[1];
    uVar5 = *puVar10;
    unaff_r8 = puVar10 + 2;
    if (uVar11 != 0) {
      uVar16 = uVar11 - 1;
      if ((uVar11 & uVar16) == 0) {
        unaff_r6 = uVar5 & uVar16;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar11 <= uVar5) {
          unaff_r6 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
      }
      piVar17 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar19 = piVar17[1];
          if (uVar5 != uVar19) {
            if ((uVar11 & uVar16) == 0) {
              uVar19 = uVar19 & uVar16;
            }
            else if (uVar11 <= uVar19) {
              uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
            }
            if (unaff_r6 != uVar19) break;
          }
          if (uVar5 == piVar17[2]) goto LAB_0c392c82;
        }
      }
    }
    unaff_r7[4] = (uint)puVar10;
    piVar17 = (int *)func_0x0c4916d8(0x10);
    if (piVar17 + 2 != (int *)0x0) {
      iVar7 = ((int *)unaff_r7[4])[1];
      piVar17[2] = *(int *)unaff_r7[4];
      piVar17[3] = iVar7;
    }
    *piVar17 = 0;
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)uVar11 * fVar21;
    piVar17[1] = uVar5;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c37ee90(0x200d5e64,uVar11);
      uVar11 = unaff_r4[1];
      if ((uVar11 & uVar11 - 1) == 0) {
        unaff_r6 = uVar5 & uVar11 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar11 <= uVar5) {
          unaff_r6 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
      }
    }
    iVar7 = *unaff_r4;
    piVar14 = *(int **)(iVar7 + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)piVar17;
      *piVar17 = iVar15;
      *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d5e6c;
      if (*piVar17 != 0) {
        uVar5 = *(uint *)(*piVar17 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar14;
      *piVar14 = (int)piVar17;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c392c82;
  }
  func_0x0c0781a8(unaff_r7 + 10,0x2c75a65e,6);
  *(undefined1 *)(unaff_r7 + 0xd) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c7433bd,0xe);
  *(undefined1 *)(unaff_r7 + 0x11) = 1;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c740eb4,3);
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  func_0x0c0781a8(unaff_r7 + 0x16,0x2c7433cc,0xb);
  *(undefined1 *)(unaff_r7 + 0x19) = 3;
  if (uRam200d5ca0 == 0) {
    puVar10 = unaff_r7 + 10;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5c9c);
    unaff_r7[4] = 5;
    puVar10 = unaff_r7 + 10;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[4];
      unaff_r7[4] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar10 = unaff_r7 + 0x1a;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar10);
      *(byte *)(puVar3 + 5) = (byte)puVar10[3];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar11 = uRam200d5ca0;
      if (uRam200d5ca0 != 0) {
        uVar19 = uRam200d5ca0 - 1;
        uVar16 = uRam200d5ca0 & uVar19;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar17 = *(int **)(iRam200d5c9c + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[1];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c392f24;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c392f24;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5ca8 + 1);
      fVar21 = (float)uVar11 * fRam200d5cac;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5cac);
        uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5c9c,uVar11);
      }
      uVar11 = uRam200d5ca0;
      uVar16 = puVar3[1];
      uVar5 = uRam200d5ca0 - 1;
      uVar19 = uRam200d5ca0 & uVar5;
      if (uVar19 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uRam200d5ca0 <= uVar16) {
        uVar16 = uVar16 - uRam200d5ca0 * (uVar16 / uRam200d5ca0);
      }
      puVar18 = *(uint **)(iRam200d5c9c + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ca4;
        puRam200d5ca4 = puVar3;
        *(undefined4 *)(iRam200d5c9c + uVar16 * 4) = 0x200d5ca4;
        if (*puVar3 != 0) {
          uVar16 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar11 <= uVar16) {
            uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
          }
          *(uint **)(iRam200d5c9c + uVar16 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c392f24:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar10 != unaff_r7 + 0x1a; puVar10 = puVar10 + 4) {
    uVar5 = func_0x0c434d3e(puVar10);
    uVar11 = uRam200d5ca0;
    if (uRam200d5ca0 != 0) {
      uVar19 = uRam200d5ca0 - 1;
      uVar16 = uRam200d5ca0 & uVar19;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c393032:
        unaff_r7[9] = uVar16;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar16 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c393032;
        }
        unaff_r7[9] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
            }
            if (unaff_r7[9] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar10[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3930e6;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3930e6;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5cac;
    fVar21 = (float)(iRam200d5ca8 + 1);
    fVar23 = (float)uVar11 * fRam200d5cac;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5c9c,uVar11);
      uVar11 = uRam200d5ca0;
      if ((uRam200d5ca0 & uRam200d5ca0 - 1) == 0) {
        uVar5 = uRam200d5ca0 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5ca0) {
          unaff_r7[9] = uVar5;
          goto LAB_0c3931fe;
        }
        uVar5 = uVar5 - uRam200d5ca0 * (uVar5 / uRam200d5ca0);
      }
      unaff_r7[9] = uVar5;
    }
LAB_0c3931fe:
    iVar7 = iRam200d5c9c;
    puVar18 = *(uint **)(iRam200d5c9c + unaff_r7[9] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5ca4;
      puRam200d5ca4 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[9] * 4) = 0x200d5ca4;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5c9c + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c3930e6:
  }
  do {
    puVar3 = puVar10;
    puVar10 = puVar3 + -4;
    func_0x0c0761d8(puVar10);
  } while (puVar10 != unaff_r7 + 10);
  func_0x0c0781a8(puVar10,0x2c743dc4,6);
  *(byte *)(puVar3 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c748df0,4);
  *(byte *)(puVar3 + 3) = 1;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c743e0f,0xc);
  *(byte *)(puVar3 + 7) = 2;
  if (uRam200d5dcc != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5dc8);
    unaff_r7[9] = 4;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[9];
      unaff_r7[9] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar10 = unaff_r7 + 0x16;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar10);
      *(byte *)(puVar3 + 5) = (byte)puVar10[3];
      unaff_r7[4] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar11 = uRam200d5dcc;
      if (uRam200d5dcc != 0) {
        uVar19 = uRam200d5dcc - 1;
        uVar16 = uRam200d5dcc & uVar19;
        unaff_r7[3] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar17 = *(int **)(iRam200d5dc8 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[2] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[3] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[2];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393350;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = unaff_r7[1];
                if (iVar7 == 0) goto LAB_0c393350;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5dd4 + 1);
      fVar21 = (float)uVar11 * fRam200d5dd8;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5dd8);
        uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5dc8,uVar11);
      }
      uVar11 = uRam200d5dcc;
      uVar16 = puVar3[1];
      uVar5 = uRam200d5dcc - 1;
      uVar19 = uRam200d5dcc & uVar5;
      if (uVar19 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uRam200d5dcc <= uVar16) {
        uVar16 = uVar16 - uRam200d5dcc * (uVar16 / uRam200d5dcc);
      }
      puVar18 = *(uint **)(iRam200d5dc8 + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5dd0;
        puRam200d5dd0 = puVar3;
        *(undefined4 *)(iRam200d5dc8 + uVar16 * 4) = 0x200d5dd0;
        if (*puVar3 != 0) {
          uVar16 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar11 <= uVar16) {
            uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
          }
          *(uint **)(iRam200d5dc8 + uVar16 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393350:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[4];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar10 != unaff_r7 + 0x16; puVar10 = puVar10 + 4) {
    uVar5 = func_0x0c434d3e(puVar10);
    uVar11 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar19 = uRam200d5dcc - 1;
      uVar16 = uRam200d5dcc & uVar19;
      unaff_r7[9] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c393472:
        unaff_r7[8] = uVar16;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar16 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c393472;
        }
        unaff_r7[8] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5dc8 + unaff_r7[8] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[9] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
            }
            if (unaff_r7[8] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar10[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c393520;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5dd8;
    fVar21 = (float)(iRam200d5dd4 + 1);
    fVar23 = (float)uVar11 * fRam200d5dd8;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5dc8,uVar11);
      uVar11 = uRam200d5dcc;
      if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
        uVar5 = uRam200d5dcc - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5dcc) {
          unaff_r7[8] = uVar5;
          goto LAB_0c393694;
        }
        uVar5 = uVar5 - uRam200d5dcc * (uVar5 / uRam200d5dcc);
      }
      unaff_r7[8] = uVar5;
    }
LAB_0c393694:
    iVar7 = iRam200d5dc8;
    puVar18 = *(uint **)(iRam200d5dc8 + unaff_r7[8] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5dd0;
      puRam200d5dd0 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[8] * 4) = 0x200d5dd0;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5dc8 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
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
  func_0x0c0781a8(puVar10,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 0x19) = 5;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x1d) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x21) = 6;
  func_0x0c0781a8(unaff_r7 + 0x22,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x25) = 7;
  if (uRam200d5c00 == 0) {
    puVar10 = unaff_r7 + 10;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bfc);
    unaff_r7[9] = 8;
    puVar10 = unaff_r7 + 10;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[9];
      unaff_r7[9] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar10 = unaff_r7 + 0x26;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar10);
      *(byte *)(puVar3 + 5) = (byte)puVar10[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar11 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar19 = uRam200d5c00 - 1;
        uVar16 = uRam200d5c00 & uVar19;
        unaff_r7[4] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar17 = *(int **)(iRam200d5bfc + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[3] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[3];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393806;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = unaff_r7[2];
                if (iVar7 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5c08 + 1);
      fVar21 = (float)uVar11 * fRam200d5c0c;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5c0c);
        uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5bfc,uVar11);
      }
      uVar11 = uRam200d5c00;
      uVar16 = puVar3[1];
      uVar5 = uRam200d5c00 - 1;
      uVar19 = uRam200d5c00 & uVar5;
      if (uVar19 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uRam200d5c00 <= uVar16) {
        uVar16 = uVar16 - uRam200d5c00 * (uVar16 / uRam200d5c00);
      }
      puVar18 = *(uint **)(iRam200d5bfc + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c04;
        puRam200d5c04 = puVar3;
        *(undefined4 *)(iRam200d5bfc + uVar16 * 4) = 0x200d5c04;
        if (*puVar3 != 0) {
          uVar16 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar11 <= uVar16) {
            uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
          }
          *(uint **)(iRam200d5bfc + uVar16 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar10 != unaff_r7 + 0x26; puVar10 = puVar10 + 4) {
    uVar5 = func_0x0c434d3e(puVar10);
    uVar11 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar19 = uRam200d5c00 - 1;
      uVar16 = uRam200d5c00 & uVar19;
      unaff_r7[9] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c393914:
        unaff_r7[7] = uVar16;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar16 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c393914;
        }
        unaff_r7[7] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5bfc + unaff_r7[7] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[9] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
            }
            if (unaff_r7[7] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar10[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3939c0;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5c0c;
    fVar21 = (float)(iRam200d5c08 + 1);
    fVar23 = (float)uVar11 * fRam200d5c0c;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5bfc,uVar11);
      uVar11 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar5 = uRam200d5c00 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c00) {
          unaff_r7[7] = uVar5;
          goto LAB_0c393b0e;
        }
        uVar5 = uVar5 - uRam200d5c00 * (uVar5 / uRam200d5c00);
      }
      unaff_r7[7] = uVar5;
    }
LAB_0c393b0e:
    iVar7 = iRam200d5bfc;
    puVar18 = *(uint **)(iRam200d5bfc + unaff_r7[7] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c04;
      puRam200d5c04 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[7] * 4) = 0x200d5c04;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5bfc + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    puVar3 = puVar10;
    puVar10 = puVar3 + -4;
    func_0x0c0761d8(puVar10);
  } while (puVar10 != unaff_r7 + 10);
  func_0x0c0781a8(puVar10,0x2c743dcb,10);
  *(byte *)(puVar3 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e1c,8);
  *(byte *)(puVar3 + 3) = 2;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c6985cd,6);
  *(byte *)(puVar3 + 7) = 1;
  func_0x0c0781a8(unaff_r7 + 0x16,0x2c743e2e,0xd);
  *(byte *)(puVar3 + 0xb) = 3;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c743e3c,0xc);
  *(byte *)(puVar3 + 0xf) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e49,0xc);
  *(byte *)(puVar3 + 0x13) = 5;
  if (uRam200d5c78 != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5c74);
    unaff_r7[9] = 7;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[9];
      unaff_r7[9] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar10 = unaff_r7 + 0x22;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar10);
      *(byte *)(puVar3 + 5) = (byte)puVar10[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar11 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar19 = uRam200d5c78 - 1;
        uVar16 = uRam200d5c78 & uVar19;
        unaff_r7[7] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar17 = *(int **)(iRam200d5c74 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[4] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[7] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[4];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393c80;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[3] = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = unaff_r7[3];
                if (iVar7 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5c80 + 1);
      fVar21 = (float)uVar11 * fRam200d5c84;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5c84);
        uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5c74,uVar11);
      }
      uVar11 = uRam200d5c78;
      uVar16 = puVar3[1];
      uVar5 = uRam200d5c78 - 1;
      uVar19 = uRam200d5c78 & uVar5;
      if (uVar19 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uRam200d5c78 <= uVar16) {
        uVar16 = uVar16 - uRam200d5c78 * (uVar16 / uRam200d5c78);
      }
      puVar18 = *(uint **)(iRam200d5c74 + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c7c;
        puRam200d5c7c = puVar3;
        *(undefined4 *)(iRam200d5c74 + uVar16 * 4) = 0x200d5c7c;
        if (*puVar3 != 0) {
          uVar16 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar11 <= uVar16) {
            uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
          }
          *(uint **)(iRam200d5c74 + uVar16 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar10 != unaff_r7 + 0x22; puVar10 = puVar10 + 4) {
    uVar5 = func_0x0c434d3e(puVar10);
    uVar11 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar19 = uRam200d5c78 - 1;
      uVar16 = uRam200d5c78 & uVar19;
      unaff_r7[9] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c393d8e:
        unaff_r7[6] = uVar16;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar16 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c393d8e;
        }
        unaff_r7[6] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5c74 + unaff_r7[6] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[9] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
            }
            if (unaff_r7[6] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar10[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c393e34;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5c84;
    fVar21 = (float)(iRam200d5c80 + 1);
    fVar23 = (float)uVar11 * fRam200d5c84;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5c74,uVar11);
      uVar11 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar5 = uRam200d5c78 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c78) {
          unaff_r7[6] = uVar5;
          goto LAB_0c393f3a;
        }
        uVar5 = uVar5 - uRam200d5c78 * (uVar5 / uRam200d5c78);
      }
      unaff_r7[6] = uVar5;
    }
LAB_0c393f3a:
    iVar7 = iRam200d5c74;
    puVar18 = *(uint **)(iRam200d5c74 + unaff_r7[6] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c7c;
      puRam200d5c7c = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[6] * 4) = 0x200d5c7c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5c74 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    puVar3 = puVar10;
    puVar10 = puVar3 + -4;
    func_0x0c0761d8(puVar10);
  } while (puVar10 != unaff_r7 + 10);
  func_0x0c0781a8(puVar10,0x2c743dd6,8);
  *(byte *)(puVar3 + -1) = 1;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e56,8);
  *(byte *)(puVar3 + 3) = 2;
  if (uRam200d5c8c != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5c88);
    unaff_r7[9] = 3;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[9];
      unaff_r7[9] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar10 = unaff_r7 + 0x12;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar10);
      *(byte *)(puVar3 + 5) = (byte)puVar10[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar11 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar19 = uRam200d5c8c - 1;
        uVar16 = uRam200d5c8c & uVar19;
        unaff_r7[7] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar17 = *(int **)(iRam200d5c88 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[6] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[7] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar3[3];
            }
            if (uVar20 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[6];
              }
              else {
                uVar20 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar20 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c394098;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[4] = uVar19;
                iVar7 = func_0x0c06ee02();
                uVar19 = unaff_r7[4];
                if (iVar7 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5c94 + 1);
      fVar21 = (float)uVar11 * fRam200d5c98;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5c98);
        uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5c88,uVar11);
      }
      uVar11 = uRam200d5c8c;
      uVar16 = puVar3[1];
      uVar5 = uRam200d5c8c - 1;
      uVar19 = uRam200d5c8c & uVar5;
      if (uVar19 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uRam200d5c8c <= uVar16) {
        uVar16 = uVar16 - uRam200d5c8c * (uVar16 / uRam200d5c8c);
      }
      puVar18 = *(uint **)(iRam200d5c88 + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c90;
        puRam200d5c90 = puVar3;
        *(undefined4 *)(iRam200d5c88 + uVar16 * 4) = 0x200d5c90;
        if (*puVar3 != 0) {
          uVar16 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar11 <= uVar16) {
            uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
          }
          *(uint **)(iRam200d5c88 + uVar16 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  do {
    if (puVar10 == unaff_r7 + 0x12) {
      func_0x0c0761d8(unaff_r7 + 0xe);
      func_0x0c0761d8(unaff_r7 + 10);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar10);
    uVar11 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar19 = uRam200d5c8c - 1;
      uVar16 = uRam200d5c8c & uVar19;
      unaff_r7[9] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c3941a4:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar16 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c3941a4;
        }
        unaff_r7[5] = uVar5;
      }
      piVar17 = *(int **)(iRam200d5c88 + unaff_r7[5] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[9] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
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
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar10[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c394246;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5c98;
    fVar21 = (float)(iRam200d5c94 + 1);
    fVar23 = (float)uVar11 * fRam200d5c98;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5c88,uVar11);
      uVar11 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar5 = uRam200d5c8c - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c8c) {
          unaff_r7[5] = uVar5;
          goto LAB_0c394306;
        }
        uVar5 = uVar5 - uRam200d5c8c * (uVar5 / uRam200d5c8c);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c394306:
    iVar7 = iRam200d5c88;
    puVar18 = *(uint **)(iRam200d5c88 + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c90;
      puRam200d5c90 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5c90;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5c88 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    puVar10 = puVar10 + 4;
  } while( true );
LAB_0c392b72:
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)uVar5 * (float)unaff_r4[4];
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar5 == 0)) {
    func_0x0c488238(fVar22 / (float)unaff_r4[4]);
    func_0x0c37ee90();
  }
  param_4 = unaff_r4[1];
  param_2 = unaff_r5[1];
  in_lr = param_4 - 1;
  in_r12 = param_4 & in_lr;
  if (in_r12 != 0) goto LAB_0c392c1a;
  param_2 = param_2 & in_lr;
  goto LAB_0c392be2;
LAB_0c392c1a:
  in_CY = param_2 <= param_4;
  in_ZR = param_4 == param_2;
  goto code_r0x0c392c1c;
}


