//  @ 0xc392d64  (thumb)

void FUN_0c392d64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *puVar20;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint *unaff_r10;
  uint uVar21;
  uint uVar22;
  char in_ZR;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  
  uVar26 = CONCAT44(param_2,param_1);
  do {
    puVar7 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
    piVar18 = (int *)uVar26;
    if (in_ZR == '\0') {
      uVar8 = puVar7[1];
      *param_4 = *puVar7;
      param_4[1] = uVar8;
    }
    *piVar18 = 0;
    fVar24 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)unaff_r5 * fVar24;
    piVar18[1] = unaff_r8;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar23 / fVar24);
      func_0x0c37ee90();
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r6 = unaff_r8 & unaff_r5 - 1;
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r6 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
    }
    iVar9 = *unaff_r4;
    piVar14 = *(int **)(iVar9 + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar15;
      *(undefined4 *)(iVar9 + unaff_r6 * 4) = 0x200d5e6c;
      if (*piVar18 != 0) {
        uVar16 = *(uint *)(*piVar18 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar16 = uVar16 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar16) {
          uVar16 = uVar16 - unaff_r5 * (uVar16 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar16 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar14;
      *piVar14 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      puVar20 = unaff_r10;
      unaff_r10 = puVar20 + 2;
      if (unaff_r7 + 0x50 == puVar20) {
        func_0x0c0781a8(unaff_r7 + 10,0x2c75a65e,6);
        *(undefined1 *)(unaff_r7 + 0xd) = 0;
        func_0x0c0781a8(unaff_r7 + 0xe,0x2c7433bd,0xe);
        *(undefined1 *)(unaff_r7 + 0x11) = 1;
        func_0x0c0781a8(unaff_r7 + 0x12,0x2c740eb4,3);
        *(undefined1 *)(unaff_r7 + 0x15) = 2;
        func_0x0c0781a8(unaff_r7 + 0x16,0x2c7433cc,0xb);
        *(undefined1 *)(unaff_r7 + 0x19) = 3;
        if (uRam200d5ca0 != 0) {
          puVar3 = (uint *)func_0x0c34d40c(0x200d5c9c);
          unaff_r7[4] = 5;
          puVar20 = unaff_r7 + 10;
          goto LAB_0c392cf0;
        }
        puVar20 = unaff_r7 + 10;
        goto LAB_0c3930e8;
      }
      unaff_r5 = unaff_r4[1];
      unaff_r8 = *puVar20;
      if (unaff_r5 == 0) break;
      uVar16 = unaff_r5 - 1;
      if ((unaff_r5 & uVar16) == 0) {
        unaff_r6 = unaff_r8 & uVar16;
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r6 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (piVar18 == (int *)0x0) break;
      piVar18 = (int *)*piVar18;
      while( true ) {
        if (piVar18 == (int *)0x0) goto LAB_0c392d54;
        uVar5 = piVar18[1];
        if (unaff_r8 != uVar5) {
          if ((unaff_r5 & uVar16) == 0) {
            uVar5 = uVar5 & uVar16;
          }
          else if (unaff_r5 <= uVar5) {
            uVar5 = uVar5 - unaff_r5 * (uVar5 / unaff_r5);
          }
          if (unaff_r6 != uVar5) goto LAB_0c392d54;
        }
        if (unaff_r8 == piVar18[2]) break;
        piVar18 = (int *)*piVar18;
      }
    }
LAB_0c392d54:
    unaff_r7[4] = (uint)puVar20;
    uVar26 = func_0x0c4916d8(0x10);
    param_4 = (undefined4 *)((int)uVar26 + 8);
    in_ZR = param_4 == (undefined4 *)0x0;
    if (!(bool)in_ZR) {
      uVar26 = CONCAT44(unaff_r7[4],(int)uVar26);
    }
  } while( true );
LAB_0c392cf0:
  if (puVar3 == (uint *)0x0) goto LAB_0c392d04;
  uVar16 = unaff_r7[4];
  unaff_r7[4] = uVar16 - 1;
  if (uVar16 - 1 == 0) {
    puVar20 = unaff_r7 + 0x1a;
    goto LAB_0c392d04;
  }
  puVar19 = puVar3 + 2;
  func_0x0c477d7a(puVar19,puVar20);
  *(byte *)(puVar3 + 5) = (byte)puVar20[3];
  unaff_r7[3] = *puVar3;
  uVar5 = func_0x0c434d3e(puVar19);
  puVar3[1] = uVar5;
  uVar16 = uRam200d5ca0;
  if (uRam200d5ca0 != 0) {
    uVar21 = uRam200d5ca0 - 1;
    uVar17 = uRam200d5ca0 & uVar21;
    unaff_r7[2] = uVar17;
    if (uVar17 == 0) {
      uVar5 = uVar5 & uVar21;
    }
    else if (uVar16 <= uVar5) {
      uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
    }
    piVar18 = *(int **)(iRam200d5c9c + uVar5 * 4);
    if (piVar18 != (int *)0x0) {
      piVar18 = (int *)*piVar18;
      unaff_r7[1] = (int)puVar3 + 9;
      for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar17 = piVar18[1];
        if (unaff_r7[2] == 0) {
          uVar17 = uVar17 & uVar21;
        }
        else if (uVar16 <= uVar17) {
          uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
          uVar22 = (uint)(bVar1 >> 1);
        }
        else {
          uVar22 = puVar3[3];
        }
        if (uVar22 == uVar17) {
          if ((bVar2 & 1) == 0) {
            pcVar4 = (char *)((int)piVar18 + 9);
          }
          else {
            pcVar4 = (char *)piVar18[4];
          }
          if ((bVar1 & 1) == 0) {
            uVar22 = unaff_r7[1];
          }
          else {
            uVar22 = puVar3[4];
          }
          if ((bVar2 & 1) == 0) {
            pcVar10 = (char *)(uVar22 - 1);
            pcVar12 = pcVar4 + uVar17;
            while( true ) {
              if (pcVar4 == pcVar12) goto LAB_0c392f24;
              pcVar10 = pcVar10 + 1;
              if (*pcVar4 != *pcVar10) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *unaff_r7 = uVar21;
            iVar9 = func_0x0c06ee02();
            uVar21 = *unaff_r7;
            if (iVar9 == 0) goto LAB_0c392f24;
          }
        }
      }
    }
  }
  fVar23 = (float)(iRam200d5ca8 + 1);
  fVar24 = (float)uVar16 * fRam200d5cac;
  if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar16 == 0)) {
    if (uVar16 < 3) {
      uVar5 = 0;
    }
    else if ((uVar16 - 1 & uVar16) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar16 * 2;
    fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5cac);
    uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar16 < uVar5) {
      uVar16 = uVar5;
    }
    func_0x0c34ff16(0x200d5c9c,uVar16);
  }
  uVar16 = uRam200d5ca0;
  uVar17 = puVar3[1];
  uVar5 = uRam200d5ca0 - 1;
  uVar21 = uRam200d5ca0 & uVar5;
  if (uVar21 == 0) {
    uVar17 = uVar17 & uVar5;
  }
  else if (uRam200d5ca0 <= uVar17) {
    uVar17 = uVar17 - uRam200d5ca0 * (uVar17 / uRam200d5ca0);
  }
  puVar19 = *(uint **)(iRam200d5c9c + uVar17 * 4);
  if (puVar19 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d5ca4;
    puRam200d5ca4 = puVar3;
    *(undefined4 *)(iRam200d5c9c + uVar17 * 4) = 0x200d5ca4;
    if (*puVar3 != 0) {
      uVar17 = *(uint *)(*puVar3 + 4);
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uVar16 <= uVar17) {
        uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
      }
      *(uint **)(iRam200d5c9c + uVar17 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar19;
    *puVar19 = (uint)puVar3;
  }
  iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c392f24:
  puVar3 = (uint *)unaff_r7[3];
  puVar20 = puVar20 + 4;
  goto LAB_0c392cf0;
LAB_0c392d04:
  func_0x0c425a34(puVar3);
LAB_0c3930e8:
  do {
    if (puVar20 == unaff_r7 + 0x1a) break;
    uVar5 = func_0x0c434d3e(puVar20);
    uVar16 = uRam200d5ca0;
    if (uRam200d5ca0 != 0) {
      uVar21 = uRam200d5ca0 - 1;
      uVar17 = uRam200d5ca0 & uVar21;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c393032:
        unaff_r7[9] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c393032;
        }
        unaff_r7[9] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5c9c + unaff_r7[9] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[9] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar11 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3930e6;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c3930e6;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5cac;
    fVar24 = (float)(iRam200d5ca8 + 1);
    fVar25 = (float)uVar16 * fRam200d5cac;
    puVar3[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d5c9c,uVar16);
      uVar16 = uRam200d5ca0;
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
    iVar9 = iRam200d5c9c;
    puVar19 = *(uint **)(iRam200d5c9c + unaff_r7[9] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5ca4;
      puRam200d5ca4 = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[9] * 4) = 0x200d5ca4;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d5c9c + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d5ca8 = iRam200d5ca8 + 1;
LAB_0c3930e6:
    puVar20 = puVar20 + 4;
  } while( true );
  do {
    puVar3 = puVar20;
    puVar20 = puVar3 + -4;
    func_0x0c0761d8(puVar20);
  } while (puVar20 != unaff_r7 + 10);
  func_0x0c0781a8(puVar20,0x2c743dc4,6);
  *(byte *)(puVar3 + -1) = 0;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c748df0,4);
  *(byte *)(puVar3 + 3) = 1;
  func_0x0c0781a8(unaff_r7 + 0x12,0x2c743e0f,0xc);
  *(byte *)(puVar3 + 7) = 2;
  if (uRam200d5dcc != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5dc8);
    unaff_r7[9] = 4;
    while (puVar3 != (uint *)0x0) {
      uVar16 = unaff_r7[9];
      unaff_r7[9] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar20 = unaff_r7 + 0x16;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar20);
      *(byte *)(puVar3 + 5) = (byte)puVar20[3];
      unaff_r7[4] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar16 = uRam200d5dcc;
      if (uRam200d5dcc != 0) {
        uVar21 = uRam200d5dcc - 1;
        uVar17 = uRam200d5dcc & uVar21;
        unaff_r7[3] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar18 = *(int **)(iRam200d5dc8 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[2] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[3] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[2];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar12 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393350;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar4 != *pcVar10) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar21;
                iVar9 = func_0x0c06ee02();
                uVar21 = unaff_r7[1];
                if (iVar9 == 0) goto LAB_0c393350;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5dd4 + 1);
      fVar24 = (float)uVar16 * fRam200d5dd8;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar16 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5dd8);
        uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c34ff16(0x200d5dc8,uVar16);
      }
      uVar16 = uRam200d5dcc;
      uVar17 = puVar3[1];
      uVar5 = uRam200d5dcc - 1;
      uVar21 = uRam200d5dcc & uVar5;
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uRam200d5dcc <= uVar17) {
        uVar17 = uVar17 - uRam200d5dcc * (uVar17 / uRam200d5dcc);
      }
      puVar19 = *(uint **)(iRam200d5dc8 + uVar17 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5dd0;
        puRam200d5dd0 = puVar3;
        *(undefined4 *)(iRam200d5dc8 + uVar17 * 4) = 0x200d5dd0;
        if (*puVar3 != 0) {
          uVar17 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar17 = uVar17 & uVar5;
          }
          else if (uVar16 <= uVar17) {
            uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
          }
          *(uint **)(iRam200d5dc8 + uVar17 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393350:
      puVar20 = puVar20 + 4;
      puVar3 = (uint *)unaff_r7[4];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar20 != unaff_r7 + 0x16; puVar20 = puVar20 + 4) {
    uVar5 = func_0x0c434d3e(puVar20);
    uVar16 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar21 = uRam200d5dcc - 1;
      uVar17 = uRam200d5dcc & uVar21;
      unaff_r7[9] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c393472:
        unaff_r7[8] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c393472;
        }
        unaff_r7[8] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5dc8 + unaff_r7[8] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[9] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[8] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar11 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c393520;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5dd8;
    fVar24 = (float)(iRam200d5dd4 + 1);
    fVar25 = (float)uVar16 * fRam200d5dd8;
    puVar3[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d5dc8,uVar16);
      uVar16 = uRam200d5dcc;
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
    iVar9 = iRam200d5dc8;
    puVar19 = *(uint **)(iRam200d5dc8 + unaff_r7[8] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5dd0;
      puRam200d5dd0 = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[8] * 4) = 0x200d5dd0;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d5dc8 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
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
  func_0x0c0781a8(puVar20,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 0x19) = 5;
  func_0x0c0781a8(unaff_r7 + 0x1a,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x1d) = 4;
  func_0x0c0781a8(unaff_r7 + 0x1e,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x21) = 6;
  func_0x0c0781a8(unaff_r7 + 0x22,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x25) = 7;
  if (uRam200d5c00 == 0) {
    puVar20 = unaff_r7 + 10;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bfc);
    unaff_r7[9] = 8;
    puVar20 = unaff_r7 + 10;
    while (puVar3 != (uint *)0x0) {
      uVar16 = unaff_r7[9];
      unaff_r7[9] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar20 = unaff_r7 + 0x26;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar20);
      *(byte *)(puVar3 + 5) = (byte)puVar20[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar16 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar21 = uRam200d5c00 - 1;
        uVar17 = uRam200d5c00 & uVar21;
        unaff_r7[4] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar18 = *(int **)(iRam200d5bfc + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[3] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[3];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar12 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393806;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar4 != *pcVar10) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar21;
                iVar9 = func_0x0c06ee02();
                uVar21 = unaff_r7[2];
                if (iVar9 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5c08 + 1);
      fVar24 = (float)uVar16 * fRam200d5c0c;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar16 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c0c);
        uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c34ff16(0x200d5bfc,uVar16);
      }
      uVar16 = uRam200d5c00;
      uVar17 = puVar3[1];
      uVar5 = uRam200d5c00 - 1;
      uVar21 = uRam200d5c00 & uVar5;
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uRam200d5c00 <= uVar17) {
        uVar17 = uVar17 - uRam200d5c00 * (uVar17 / uRam200d5c00);
      }
      puVar19 = *(uint **)(iRam200d5bfc + uVar17 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c04;
        puRam200d5c04 = puVar3;
        *(undefined4 *)(iRam200d5bfc + uVar17 * 4) = 0x200d5c04;
        if (*puVar3 != 0) {
          uVar17 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar17 = uVar17 & uVar5;
          }
          else if (uVar16 <= uVar17) {
            uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
          }
          *(uint **)(iRam200d5bfc + uVar17 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      puVar20 = puVar20 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar20 != unaff_r7 + 0x26; puVar20 = puVar20 + 4) {
    uVar5 = func_0x0c434d3e(puVar20);
    uVar16 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar21 = uRam200d5c00 - 1;
      uVar17 = uRam200d5c00 & uVar21;
      unaff_r7[9] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c393914:
        unaff_r7[7] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c393914;
        }
        unaff_r7[7] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5bfc + unaff_r7[7] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[9] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[7] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar11 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3939c0;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5c0c;
    fVar24 = (float)(iRam200d5c08 + 1);
    fVar25 = (float)uVar16 * fRam200d5c0c;
    puVar3[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d5bfc,uVar16);
      uVar16 = uRam200d5c00;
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
    iVar9 = iRam200d5bfc;
    puVar19 = *(uint **)(iRam200d5bfc + unaff_r7[7] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c04;
      puRam200d5c04 = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[7] * 4) = 0x200d5c04;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d5bfc + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    puVar3 = puVar20;
    puVar20 = puVar3 + -4;
    func_0x0c0761d8(puVar20);
  } while (puVar20 != unaff_r7 + 10);
  func_0x0c0781a8(puVar20,0x2c743dcb,10);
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
      uVar16 = unaff_r7[9];
      unaff_r7[9] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar20 = unaff_r7 + 0x22;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar20);
      *(byte *)(puVar3 + 5) = (byte)puVar20[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar16 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar21 = uRam200d5c78 - 1;
        uVar17 = uRam200d5c78 & uVar21;
        unaff_r7[7] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar18 = *(int **)(iRam200d5c74 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[4] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[7] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[4];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar12 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c393c80;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar4 != *pcVar10) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[3] = uVar21;
                iVar9 = func_0x0c06ee02();
                uVar21 = unaff_r7[3];
                if (iVar9 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5c80 + 1);
      fVar24 = (float)uVar16 * fRam200d5c84;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar16 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c84);
        uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c34ff16(0x200d5c74,uVar16);
      }
      uVar16 = uRam200d5c78;
      uVar17 = puVar3[1];
      uVar5 = uRam200d5c78 - 1;
      uVar21 = uRam200d5c78 & uVar5;
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uRam200d5c78 <= uVar17) {
        uVar17 = uVar17 - uRam200d5c78 * (uVar17 / uRam200d5c78);
      }
      puVar19 = *(uint **)(iRam200d5c74 + uVar17 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c7c;
        puRam200d5c7c = puVar3;
        *(undefined4 *)(iRam200d5c74 + uVar17 * 4) = 0x200d5c7c;
        if (*puVar3 != 0) {
          uVar17 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar17 = uVar17 & uVar5;
          }
          else if (uVar16 <= uVar17) {
            uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
          }
          *(uint **)(iRam200d5c74 + uVar17 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      puVar20 = puVar20 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar20 != unaff_r7 + 0x22; puVar20 = puVar20 + 4) {
    uVar5 = func_0x0c434d3e(puVar20);
    uVar16 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar21 = uRam200d5c78 - 1;
      uVar17 = uRam200d5c78 & uVar21;
      unaff_r7[9] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c393d8e:
        unaff_r7[6] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c393d8e;
        }
        unaff_r7[6] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5c74 + unaff_r7[6] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[9] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[6] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar11 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c393e34;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5c84;
    fVar24 = (float)(iRam200d5c80 + 1);
    fVar25 = (float)uVar16 * fRam200d5c84;
    puVar3[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d5c74,uVar16);
      uVar16 = uRam200d5c78;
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
    iVar9 = iRam200d5c74;
    puVar19 = *(uint **)(iRam200d5c74 + unaff_r7[6] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c7c;
      puRam200d5c7c = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[6] * 4) = 0x200d5c7c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d5c74 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    puVar3 = puVar20;
    puVar20 = puVar3 + -4;
    func_0x0c0761d8(puVar20);
  } while (puVar20 != unaff_r7 + 10);
  func_0x0c0781a8(puVar20,0x2c743dd6,8);
  *(byte *)(puVar3 + -1) = 1;
  func_0x0c0781a8(unaff_r7 + 0xe,0x2c743e56,8);
  *(byte *)(puVar3 + 3) = 2;
  if (uRam200d5c8c != 0) {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5c88);
    unaff_r7[9] = 3;
    while (puVar3 != (uint *)0x0) {
      uVar16 = unaff_r7[9];
      unaff_r7[9] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar20 = unaff_r7 + 0x12;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar20);
      *(byte *)(puVar3 + 5) = (byte)puVar20[3];
      unaff_r7[8] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar16 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar21 = uRam200d5c8c - 1;
        uVar17 = uRam200d5c8c & uVar21;
        unaff_r7[7] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar18 = *(int **)(iRam200d5c88 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[6] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[7] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[6];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar12 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c394098;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar4 != *pcVar10) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                unaff_r7[4] = uVar21;
                iVar9 = func_0x0c06ee02();
                uVar21 = unaff_r7[4];
                if (iVar9 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5c94 + 1);
      fVar24 = (float)uVar16 * fRam200d5c98;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar16 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c98);
        uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c34ff16(0x200d5c88,uVar16);
      }
      uVar16 = uRam200d5c8c;
      uVar17 = puVar3[1];
      uVar5 = uRam200d5c8c - 1;
      uVar21 = uRam200d5c8c & uVar5;
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uRam200d5c8c <= uVar17) {
        uVar17 = uVar17 - uRam200d5c8c * (uVar17 / uRam200d5c8c);
      }
      puVar19 = *(uint **)(iRam200d5c88 + uVar17 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5c90;
        puRam200d5c90 = puVar3;
        *(undefined4 *)(iRam200d5c88 + uVar17 * 4) = 0x200d5c90;
        if (*puVar3 != 0) {
          uVar17 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar17 = uVar17 & uVar5;
          }
          else if (uVar16 <= uVar17) {
            uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
          }
          *(uint **)(iRam200d5c88 + uVar17 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      puVar20 = puVar20 + 4;
      puVar3 = (uint *)unaff_r7[8];
    }
    func_0x0c425a34(puVar3);
  }
  do {
    if (puVar20 == unaff_r7 + 0x12) {
      func_0x0c0761d8(unaff_r7 + 0xe);
      func_0x0c0761d8(unaff_r7 + 10);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar20);
    uVar16 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar21 = uRam200d5c8c - 1;
      uVar17 = uRam200d5c8c & uVar21;
      unaff_r7[9] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c3941a4:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c3941a4;
        }
        unaff_r7[5] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5c88 + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[9] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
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
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar11 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c394246;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5c98;
    fVar24 = (float)(iRam200d5c94 + 1);
    fVar25 = (float)uVar16 * fRam200d5c98;
    puVar3[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d5c88,uVar16);
      uVar16 = uRam200d5c8c;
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
    iVar9 = iRam200d5c88;
    puVar19 = *(uint **)(iRam200d5c88 + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5c90;
      puRam200d5c90 = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[5] * 4) = 0x200d5c90;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d5c88 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    puVar20 = puVar20 + 4;
  } while( true );
}


