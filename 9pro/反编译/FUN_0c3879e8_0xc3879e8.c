//  @ 0xc3879e8  (thumb)

void FUN_0c3879e8(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar18;
  byte *unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
code_r0x0c3879e8:
  pbVar3 = (byte *)(param_1 + 1);
LAB_0c3879ca:
  pbVar7 = unaff_r11;
  if (param_2 != 0) {
    pbVar7 = *(byte **)(unaff_r4 + 8);
  }
  pbVar9 = unaff_r4;
  if (param_4 == 0) {
    pbVar7 = pbVar7 + -1;
    pbVar11 = pbVar3 + param_3;
    while( true ) {
      if (pbVar3 == pbVar11) goto LAB_0c3879f8;
      pbVar7 = pbVar7 + 1;
      if (*pbVar3 != *pbVar7) break;
      pbVar3 = pbVar3 + 1;
    }
  }
  else {
    iVar12 = func_0x0c06ee02();
    if (iVar12 == 0) goto LAB_0c3879f8;
  }
LAB_0c387a94:
  unaff_r9 = (int *)*unaff_r9;
  do {
    if (unaff_r9 != (int *)0x0) {
      uVar10 = unaff_r9[1];
      if (unaff_r6 == uVar10) break;
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        uVar10 = uVar10 & unaff_r10;
      }
      else if (unaff_r5 <= uVar10) {
        uVar10 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
      }
      if (*(uint *)(unaff_r7 + 0x1c) == uVar10) break;
    }
    do {
      do {
        piVar4 = (int *)func_0x0c4916d8(0x1c);
        if (piVar4 + 2 != (int *)0x0) {
          func_0x0c47257c(piVar4 + 2,unaff_r4);
        }
        *piVar4 = 0;
        fVar21 = (float)unaff_r8[4];
        fVar20 = (float)(unaff_r8[3] + 1);
        fVar22 = (float)unaff_r5 * fVar21;
        piVar4[1] = unaff_r6;
        if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (unaff_r5 == 0)
           ) {
          func_0x0c488238(fVar20 / fVar21);
          func_0x0c34ff16();
          unaff_r5 = unaff_r8[1];
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar10 = unaff_r5 - 1 & unaff_r6;
          }
          else {
            if (unaff_r6 < unaff_r5) {
              *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
              goto LAB_0c387b30;
            }
            uVar10 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
          *(uint *)(unaff_r7 + 0x1c) = uVar10;
        }
LAB_0c387b30:
        iVar12 = *unaff_r8;
        piVar15 = *(int **)(iVar12 + *(int *)(unaff_r7 + 0x1c) * 4);
        if (piVar15 == (int *)0x0) {
          *piVar4 = unaff_r8[2];
          iVar16 = *(int *)(unaff_r7 + 0x1c);
          unaff_r8[2] = (int)piVar4;
          *(undefined4 *)(iVar12 + iVar16 * 4) = 0x200d5cb8;
          if (*piVar4 != 0) {
            uVar10 = *(uint *)(*piVar4 + 4);
            if ((unaff_r5 & unaff_r5 - 1) == 0) {
              uVar10 = uVar10 & unaff_r5 - 1;
            }
            else if (unaff_r5 <= uVar10) {
              uVar10 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
            }
            *(int **)(*unaff_r8 + uVar10 * 4) = piVar4;
          }
        }
        else {
          *piVar4 = *piVar15;
          *piVar15 = (int)piVar4;
        }
        unaff_r8[3] = unaff_r8[3] + 1;
        pbVar9 = unaff_r4;
LAB_0c3879f8:
        unaff_r4 = pbVar9 + 0x14;
        if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
          func_0x0c0761d8(unaff_r7 + 0x34);
          func_0x0c0761d8(unaff_r7 + 0x20);
          func_0x0c0781a8(unaff_r7 + 0x20,0x2c75a65e,6);
          *(undefined1 *)(unaff_r7 + 0x2c) = 0;
          func_0x0c0781a8(unaff_r7 + 0x30,0x2c740eb4,3);
          *(undefined1 *)(unaff_r7 + 0x3c) = 1;
          func_0x0c0781a8(unaff_r7 + 0x40,0x2c7433bd,0xe);
          *(undefined1 *)(unaff_r7 + 0x4c) = 2;
          func_0x0c0781a8(unaff_r7 + 0x50,0x2c7433cc,0xb);
          *(undefined1 *)(unaff_r7 + 0x5c) = 3;
          if (uRam200d5cf0 != 0) {
            piVar4 = (int *)func_0x0c34d40c(0x200d5cec);
            *(undefined4 *)(unaff_r7 + 0x1c) = 5;
            pbVar3 = (byte *)(unaff_r7 + 0x20);
            goto LAB_0c387a74;
          }
          pbVar3 = (byte *)(unaff_r7 + 0x20);
          goto LAB_0c387e52;
        }
        unaff_r6 = func_0x0c434d3e(unaff_r4);
        unaff_r5 = unaff_r8[1];
      } while (unaff_r5 == 0);
      unaff_r10 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x18) = unaff_r5 & unaff_r10;
      if ((unaff_r5 & unaff_r10) == 0) {
        uVar10 = unaff_r6 & unaff_r10;
LAB_0c38794c:
        *(uint *)(unaff_r7 + 0x1c) = uVar10;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar10 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c38794c;
        }
        *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
      }
      puVar14 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x1c) * 4);
    } while (puVar14 == (undefined4 *)0x0);
    unaff_r9 = (int *)*puVar14;
    unaff_r11 = pbVar9 + 0x15;
  } while( true );
  bVar1 = *(byte *)(unaff_r9 + 2);
  param_1 = (int)(unaff_r9 + 2);
  param_4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r9[3];
  }
  bVar2 = *unaff_r4;
  param_2 = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    uVar10 = (uint)(bVar2 >> 1);
  }
  else {
    uVar10 = *(uint *)(unaff_r4 + 4);
  }
  if (param_3 == uVar10) goto code_r0x0c3879c6;
  goto LAB_0c387a94;
code_r0x0c3879c6:
  if ((bVar1 & 1) == 0) goto code_r0x0c3879e8;
  pbVar3 = (byte *)unaff_r9[4];
  goto LAB_0c3879ca;
LAB_0c387a74:
  if (piVar4 == (int *)0x0) goto LAB_0c387a88;
  iVar12 = *(int *)(unaff_r7 + 0x1c) + -1;
  *(int *)(unaff_r7 + 0x1c) = iVar12;
  if (iVar12 == 0) {
    pbVar3 = (byte *)(unaff_r7 + 0x60);
    goto LAB_0c387a88;
  }
  pbVar7 = (byte *)(piVar4 + 2);
  func_0x0c477d7a(pbVar7,pbVar3);
  *(byte *)(piVar4 + 5) = pbVar3[0xc];
  *(int *)(unaff_r7 + 0x18) = *piVar4;
  uVar6 = func_0x0c434d3e(pbVar7);
  piVar4[1] = uVar6;
  uVar10 = uRam200d5cf0;
  if (uRam200d5cf0 != 0) {
    uVar18 = uRam200d5cf0 - 1;
    uVar17 = uRam200d5cf0 & uVar18;
    *(uint *)(unaff_r7 + 0xc) = uVar17;
    if (uVar17 == 0) {
      uVar6 = uVar6 & uVar18;
    }
    else if (uVar10 <= uVar6) {
      uVar6 = uVar6 - uVar10 * (uVar6 / uVar10);
    }
    piVar15 = *(int **)(iRam200d5cec + uVar6 * 4);
    if (piVar15 != (int *)0x0) {
      piVar15 = (int *)*piVar15;
      *(int *)(unaff_r7 + 8) = (int)piVar4 + 9;
      for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar17 = piVar15[1];
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          uVar17 = uVar17 & uVar18;
        }
        else if (uVar10 <= uVar17) {
          uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
        }
        if (uVar6 != uVar17) break;
        bVar1 = *(byte *)(piVar15 + 2);
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
        }
        else {
          uVar17 = piVar15[3];
        }
        bVar2 = *pbVar7;
        if ((bVar2 & 1) == 0) {
          uVar19 = (uint)(bVar2 >> 1);
        }
        else {
          uVar19 = piVar4[3];
        }
        if (uVar19 == uVar17) {
          if ((bVar1 & 1) == 0) {
            pcVar5 = (char *)((int)piVar15 + 9);
          }
          else {
            pcVar5 = (char *)piVar15[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar12 = *(int *)(unaff_r7 + 8);
          }
          else {
            iVar12 = piVar4[4];
          }
          if ((bVar1 & 1) == 0) {
            pcVar8 = (char *)(iVar12 + -1);
            pcVar13 = pcVar5 + uVar17;
            while( true ) {
              if (pcVar5 == pcVar13) goto LAB_0c387c9c;
              pcVar8 = pcVar8 + 1;
              if (*pcVar5 != *pcVar8) break;
              pcVar5 = pcVar5 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar18;
            iVar12 = func_0x0c06ee02();
            uVar18 = *(uint *)(unaff_r7 + 4);
            if (iVar12 == 0) goto LAB_0c387c9c;
          }
        }
      }
    }
  }
  fVar20 = (float)(iRam200d5cf8 + 1);
  fVar21 = (float)uVar10 * fRam200d5cfc;
  if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar10 == 0)) {
    if (uVar10 < 3) {
      uVar6 = 0;
    }
    else if ((uVar10 - 1 & uVar10) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = (uVar6 ^ 1) + uVar10 * 2;
    fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5cfc);
    uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar10 < uVar6) {
      uVar10 = uVar6;
    }
    func_0x0c34ff16(0x200d5cec,uVar10);
  }
  uVar10 = uRam200d5cf0;
  uVar17 = piVar4[1];
  uVar6 = uRam200d5cf0 - 1;
  uVar18 = uRam200d5cf0 & uVar6;
  if (uVar18 == 0) {
    uVar17 = uVar17 & uVar6;
  }
  else if (uRam200d5cf0 <= uVar17) {
    uVar17 = uVar17 - uRam200d5cf0 * (uVar17 / uRam200d5cf0);
  }
  piVar15 = *(int **)(iRam200d5cec + uVar17 * 4);
  if (piVar15 == (int *)0x0) {
    *piVar4 = (int)piRam200d5cf4;
    piRam200d5cf4 = piVar4;
    *(undefined4 *)(iRam200d5cec + uVar17 * 4) = 0x200d5cf4;
    if (*piVar4 != 0) {
      uVar17 = *(uint *)(*piVar4 + 4);
      if (uVar18 == 0) {
        uVar17 = uVar17 & uVar6;
      }
      else if (uVar10 <= uVar17) {
        uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
      }
      *(int **)(iRam200d5cec + uVar17 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar15;
    *piVar15 = (int)piVar4;
  }
  iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387c9c:
  piVar4 = *(int **)(unaff_r7 + 0x18);
  pbVar3 = pbVar3 + 0x10;
  goto LAB_0c387a74;
LAB_0c387a88:
  func_0x0c425a34(piVar4);
LAB_0c387e52:
  do {
    pbVar7 = (byte *)(unaff_r7 + 0x60);
    if (pbVar3 == pbVar7) break;
    uVar6 = func_0x0c434d3e(pbVar3);
    uVar10 = uRam200d5cf0;
    if (uRam200d5cf0 != 0) {
      uVar18 = uRam200d5cf0 - 1;
      uVar17 = uRam200d5cf0 & uVar18;
      *(uint *)(unaff_r7 + 0x1c) = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar6 & uVar18;
LAB_0c387daa:
        *(uint *)(unaff_r7 + 0x14) = uVar17;
      }
      else {
        if (uVar10 <= uVar6) {
          uVar17 = uVar6 - uVar10 * (uVar6 / uVar10);
          goto LAB_0c387daa;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      piVar4 = *(int **)(iRam200d5cec + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar17 = piVar4[1];
          if (uVar6 != uVar17) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar17 = uVar17 & uVar18;
            }
            else if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar17) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
          }
          else {
            uVar17 = piVar4[3];
          }
          bVar2 = *pbVar3;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = *(uint *)(pbVar3 + 4);
          }
          if (uVar17 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar9 = pbVar3 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar3 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar11 = pbVar7 + uVar17;
              while( true ) {
                if (pbVar7 == pbVar11) goto LAB_0c387e50;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c387e50;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,pbVar3);
    }
    *piVar4 = 0;
    fVar20 = fRam200d5cfc;
    fVar21 = (float)(iRam200d5cf8 + 1);
    fVar22 = (float)uVar10 * fRam200d5cfc;
    piVar4[1] = uVar6;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar17 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar10 * 2;
      fVar20 = (float)func_0x0c488238(fVar21 / fVar20);
      uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      func_0x0c34ff16(0x200d5cec,uVar10);
      uVar10 = uRam200d5cf0;
      if ((uRam200d5cf0 & uRam200d5cf0 - 1) == 0) {
        uVar6 = uRam200d5cf0 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5cf0) {
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0c387f5c;
        }
        uVar6 = uVar6 - uRam200d5cf0 * (uVar6 / uRam200d5cf0);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar6;
    }
LAB_0c387f5c:
    iVar12 = iRam200d5cec;
    piVar15 = *(int **)(iRam200d5cec + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar4 = (int)piRam200d5cf4;
      piRam200d5cf4 = piVar4;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5cf4;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar6 = uVar6 & uVar10 - 1;
        }
        else if (uVar10 <= uVar6) {
          uVar6 = uVar6 - uVar10 * (uVar6 / uVar10);
        }
        *(int **)(iRam200d5cec + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar15;
      *piVar15 = (int)piVar4;
    }
    iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387e50:
    pbVar3 = pbVar3 + 0x10;
  } while( true );
  do {
    pbVar7 = pbVar7 + -0x10;
    func_0x0c0761d8(pbVar7);
  } while (pbVar7 != (byte *)(unaff_r7 + 0x20));
  func_0x0c0781a8(pbVar7,0x2c7433d8,4);
  *(undefined1 *)(unaff_r7 + 0x2c) = 0;
  func_0x0c0781a8(unaff_r7 + 0x30,0x2c7433dd,7);
  *(undefined1 *)(unaff_r7 + 0x3c) = 1;
  if (uRam200d5cdc != 0) {
    piVar4 = (int *)func_0x0c34d40c(0x200d5cd8);
    *(undefined4 *)(unaff_r7 + 0x1c) = 3;
    while (piVar4 != (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x1c) + -1;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      if (iVar12 == 0) {
        pbVar7 = (byte *)(unaff_r7 + 0x40);
        break;
      }
      pbVar3 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar3,pbVar7);
      *(byte *)(piVar4 + 5) = pbVar7[0xc];
      *(int *)(unaff_r7 + 0x18) = *piVar4;
      uVar6 = func_0x0c434d3e(pbVar3);
      piVar4[1] = uVar6;
      uVar10 = uRam200d5cdc;
      if (uRam200d5cdc != 0) {
        uVar18 = uRam200d5cdc - 1;
        uVar17 = uRam200d5cdc & uVar18;
        *(uint *)(unaff_r7 + 0x14) = uVar17;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar18;
        }
        else if (uVar10 <= uVar6) {
          uVar6 = uVar6 - uVar10 * (uVar6 / uVar10);
        }
        piVar15 = *(int **)(iRam200d5cd8 + uVar6 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 0xc) = (int)piVar4 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar17 = piVar15[1];
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar17 = uVar17 & uVar18;
            }
            else if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (uVar6 != uVar17) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
            }
            else {
              uVar17 = piVar15[3];
            }
            bVar2 = *pbVar3;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = piVar4[3];
            }
            if (uVar19 == uVar17) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar5 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar12 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar12 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar12 + -1);
                pcVar13 = pcVar5 + uVar17;
                while( true ) {
                  if (pcVar5 == pcVar13) goto LAB_0c3880c0;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 8) = uVar18;
                iVar12 = func_0x0c06ee02();
                uVar18 = *(uint *)(unaff_r7 + 8);
                if (iVar12 == 0) goto LAB_0c3880c0;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d5ce4 + 1);
      fVar21 = (float)uVar10 * fRam200d5ce8;
      if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar6 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar10 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5ce8);
        uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar10 < uVar6) {
          uVar10 = uVar6;
        }
        func_0x0c34ff16(0x200d5cd8,uVar10);
      }
      uVar10 = uRam200d5cdc;
      uVar17 = piVar4[1];
      uVar6 = uRam200d5cdc - 1;
      uVar18 = uRam200d5cdc & uVar6;
      if (uVar18 == 0) {
        uVar17 = uVar17 & uVar6;
      }
      else if (uRam200d5cdc <= uVar17) {
        uVar17 = uVar17 - uRam200d5cdc * (uVar17 / uRam200d5cdc);
      }
      piVar15 = *(int **)(iRam200d5cd8 + uVar17 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar4 = (int)piRam200d5ce0;
        piRam200d5ce0 = piVar4;
        *(undefined4 *)(iRam200d5cd8 + uVar17 * 4) = 0x200d5ce0;
        if (*piVar4 != 0) {
          uVar17 = *(uint *)(*piVar4 + 4);
          if (uVar18 == 0) {
            uVar17 = uVar17 & uVar6;
          }
          else if (uVar10 <= uVar17) {
            uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
          }
          *(int **)(iRam200d5cd8 + uVar17 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar15;
        *piVar15 = (int)piVar4;
      }
      iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c3880c0:
      pbVar7 = pbVar7 + 0x10;
      piVar4 = *(int **)(unaff_r7 + 0x18);
    }
    func_0x0c425a34(piVar4);
  }
  do {
    if (pbVar7 == (byte *)(unaff_r7 + 0x40)) {
      func_0x0c0761d8(unaff_r7 + 0x30);
      func_0x0c0761d8(unaff_r7 + 0x20);
      func_0x0c07813e(unaff_r7 + 0x20,0x200d5bf0);
      FUN_0c380c06(unaff_r7 + 0x20,0x200d5c38,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x20);
      func_0x0c07813e(unaff_r7 + 0x20,0x200d5bf0);
      FUN_0c380c06(unaff_r7 + 0x20,0x200d5d78,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x20);
      func_0x0c07813e(unaff_r7 + 0x20,0x200d5bf0);
      FUN_0c380ec0(unaff_r7 + 0x20,0x200d5cb0,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x20);
      return;
    }
    uVar6 = func_0x0c434d3e(pbVar7);
    uVar10 = uRam200d5cdc;
    if (uRam200d5cdc != 0) {
      uVar18 = uRam200d5cdc - 1;
      uVar17 = uRam200d5cdc & uVar18;
      *(uint *)(unaff_r7 + 0x1c) = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar6 & uVar18;
LAB_0c3881ce:
        *(uint *)(unaff_r7 + 0x10) = uVar17;
      }
      else {
        if (uVar10 <= uVar6) {
          uVar17 = uVar6 - uVar10 * (uVar6 / uVar10);
          goto LAB_0c3881ce;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar6;
      }
      piVar4 = *(int **)(iRam200d5cd8 + *(int *)(unaff_r7 + 0x10) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar17 = piVar4[1];
          if (uVar6 != uVar17) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar17 = uVar17 & uVar18;
            }
            else if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (*(uint *)(unaff_r7 + 0x10) != uVar17) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
          }
          else {
            uVar17 = piVar4[3];
          }
          bVar2 = *pbVar7;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = *(uint *)(pbVar7 + 4);
          }
          if (uVar17 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar3 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar3 = (byte *)piVar4[4];
            }
            pbVar9 = pbVar7 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar7 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar11 = pbVar3 + uVar17;
              while( true ) {
                if (pbVar3 == pbVar11) goto LAB_0c388276;
                pbVar9 = pbVar9 + 1;
                if (*pbVar3 != *pbVar9) break;
                pbVar3 = pbVar3 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c388276;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,pbVar7);
    }
    *piVar4 = 0;
    fVar20 = fRam200d5ce8;
    fVar21 = (float)(iRam200d5ce4 + 1);
    fVar22 = (float)uVar10 * fRam200d5ce8;
    piVar4[1] = uVar6;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar17 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar10 * 2;
      fVar20 = (float)func_0x0c488238(fVar21 / fVar20);
      uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      func_0x0c34ff16(0x200d5cd8,uVar10);
      uVar10 = uRam200d5cdc;
      if ((uRam200d5cdc & uRam200d5cdc - 1) == 0) {
        uVar6 = uRam200d5cdc - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5cdc) {
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          goto LAB_0c38838e;
        }
        uVar6 = uVar6 - uRam200d5cdc * (uVar6 / uRam200d5cdc);
      }
      *(uint *)(unaff_r7 + 0x10) = uVar6;
    }
LAB_0c38838e:
    iVar12 = iRam200d5cd8;
    piVar15 = *(int **)(iRam200d5cd8 + *(int *)(unaff_r7 + 0x10) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar4 = (int)piRam200d5ce0;
      piRam200d5ce0 = piVar4;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x10) * 4) = 0x200d5ce0;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar6 = uVar6 & uVar10 - 1;
        }
        else if (uVar10 <= uVar6) {
          uVar6 = uVar6 - uVar10 * (uVar6 / uVar10);
        }
        *(int **)(iRam200d5cd8 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar15;
      *piVar15 = (int)piVar4;
    }
    iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c388276:
    pbVar7 = pbVar7 + 0x10;
  } while( true );
}


