// FUN_0c78f04e @ 0xc78f04e  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c78f04e(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  int *piVar26;
  int unaff_r6;
  int unaff_r7;
  uint *puVar27;
  undefined4 *puVar28;
  int unaff_r10;
  int unaff_r11;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  
code_r0x0c78f04e:
  uVar25 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4) & param_3;
LAB_0c78e36c:
  uVar16 = 0;
  puVar24 = *(undefined4 **)(param_2 + uVar25 * 4);
  if (puVar24 != (undefined4 *)0x0) goto LAB_0c78d1de;
LAB_0c78e376:
  piVar6 = *(int **)(unaff_r7 + 0x34);
  *piVar6 = *(int *)(unaff_r11 + 0x58);
  *(int **)(unaff_r11 + 0x58) = piVar6;
  *(int *)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) = unaff_r11 + 0x58;
  if (*piVar6 != 0) {
    uVar25 = *(uint *)(*piVar6 + 4);
    if (uVar16 == 0) {
      uVar25 = uVar25 & param_3;
    }
    else {
      uVar16 = *(uint *)(unaff_r7 + 0x2c);
      if (uVar16 <= uVar25) {
        uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
      }
    }
    *(undefined4 *)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) = *(undefined4 *)(unaff_r7 + 0x34);
  }
  do {
    *(int *)(unaff_r11 + 0x5c) = *(int *)(unaff_r11 + 0x5c) + 1;
LAB_0c78d1f0:
    iVar21 = *(int *)(unaff_r7 + 0x30);
    piVar6 = *(int **)(unaff_r7 + 0x28);
    iVar22 = iVar21 + 0x14;
    *(int *)(unaff_r7 + 0x30) = iVar22;
    if (piVar6 == (int *)0x0) {
      if (iVar22 == unaff_r10) goto LAB_0c78d7e6;
      uVar25 = *(uint *)(unaff_r11 + 0x54);
      *(int *)(unaff_r7 + 0x34) = iVar21 + 0x15;
      pbVar17 = *(byte **)(unaff_r7 + 0x34);
      bVar1 = pbVar17[-1];
      *(int *)(unaff_r7 + 0x28) = iVar22;
      *(uint *)(unaff_r7 + 0x1c) = bVar1 & 1;
      if ((bVar1 & 1) == 0) goto LAB_0c78d406;
      break;
    }
    if (iVar22 == unaff_r10) {
      bVar1 = *(byte *)(piVar6 + 2);
      piVar4 = (int *)*piVar6;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar6[4],piVar6[2] & 0xfffffffe);
          FUN_0c688864(piVar6,0x1c);
        }
        else {
          FUN_0c688864(piVar6,0x1c);
        }
        if (piVar4 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar4 + 2);
        piVar6 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      goto LAB_0c78d7e6;
    }
    *(int **)(unaff_r7 + 0x34) = piVar6;
    puVar8 = *(uint **)(unaff_r7 + 0x30);
    puVar27 = (uint *)(piVar6 + 2);
    if (puVar27 != puVar8) {
      bVar1 = *(byte *)(piVar6 + 2);
      bVar2 = (byte)*puVar8;
      if ((bVar1 & 1) == 0) {
        if ((bVar2 & 1) == 0) {
          uVar25 = puVar8[1];
          uVar16 = puVar8[2];
          *puVar27 = *puVar8;
          piVar6[3] = uVar25;
          piVar6[4] = uVar16;
        }
        else {
          uVar16 = puVar8[1];
          uVar25 = puVar8[2];
          if (uVar16 < 0xb) {
            *(byte *)puVar27 = (byte)(uVar16 << 1);
            iVar21 = *(int *)(unaff_r7 + 0x34) + 9;
            if (uVar16 != 0) {
              iVar21 = func_0x0c4c7d80(iVar21,uVar25,uVar16);
            }
            *(undefined1 *)(iVar21 + uVar16) = 0;
          }
          else {
            *(uint *)(unaff_r7 + 0x2c) = uVar25;
            if (0xffffffe3 < uVar16 - 10 && uVar16 != 0xffffffee) goto LAB_0c78f68c;
            uVar25 = uVar16;
            if (uVar16 < 0x14) {
              uVar25 = 0x14;
            }
            uVar25 = uVar25 + 0x10 & 0xfffffff0;
            uVar7 = FUN_0c689664(uVar25);
            uVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
            func_0x0c4c8db0(uVar7,uVar15,uVar16);
            iVar21 = *(int *)(unaff_r7 + 0x2c);
            piVar6[3] = uVar16;
            piVar6[4] = iVar21;
            *puVar27 = uVar25 | 1;
            *(byte *)(iVar21 + uVar16) = bVar1 & 1;
          }
        }
      }
      else {
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
          uVar25 = *puVar27 & 0xfffffffe;
          pbVar17 = (byte *)((int)puVar8 + 1);
          if (uVar25 <= uVar16) goto LAB_0c78eb0a;
        }
        else {
          uVar16 = puVar8[1];
          pbVar17 = (byte *)puVar8[2];
          uVar25 = *puVar27 & 0xfffffffe;
          if (uVar25 <= uVar16) {
LAB_0c78eb0a:
            uVar20 = uVar25 - 1;
            uVar9 = (1 - uVar25) + uVar16;
            if (uVar9 <= -uVar20 - 0x12) {
              *(int *)(unaff_r7 + 0x2c) = piVar6[4];
              if (uVar20 < 0x7fffffe7) {
                uVar9 = uVar9 + uVar20;
                if (uVar9 < uVar20 * 2) {
                  uVar9 = uVar20 * 2;
                }
                if (uVar9 < 0xb) {
                  uVar7 = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x28) = 5;
                  goto LAB_0c78f200;
                }
                *(byte **)(unaff_r7 + 0x24) = pbVar17;
                *(uint *)(unaff_r7 + 0x28) = (uVar9 + 0x10 & 0xfffffff0) >> 1;
                iVar21 = FUN_0c689664();
                uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
              }
              else {
                uVar7 = 0xffffffef;
                *(undefined4 *)(unaff_r7 + 0x28) = 0x7ffffff7;
LAB_0c78f200:
                *(byte **)(unaff_r7 + 0x24) = pbVar17;
                iVar21 = FUN_0c689664(uVar7);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
              }
              if (uVar16 != 0) {
                func_0x0c4c8db0(iVar21,uVar7,uVar16);
              }
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),uVar25);
              *puVar27 = *(int *)(unaff_r7 + 0x28) << 1 | 1;
              piVar6[3] = uVar16;
              piVar6[4] = iVar21;
              *(undefined1 *)(iVar21 + uVar16) = 0;
              goto LAB_0c78d05c;
            }
            goto LAB_0c78f68c;
          }
        }
        iVar21 = piVar6[4];
        piVar6[3] = uVar16;
        if (uVar16 != 0) {
          iVar21 = func_0x0c4c7d80(iVar21,pbVar17,uVar16);
        }
        *(undefined1 *)(iVar21 + uVar16) = 0;
      }
    }
LAB_0c78d05c:
    iVar21 = *(int *)(*(int *)(unaff_r7 + 0x30) + 0x10);
    piVar6[5] = *(int *)(*(int *)(unaff_r7 + 0x30) + 0xc);
    piVar6[6] = iVar21;
    if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
      uVar25 = piVar6[3];
      pbVar17 = (byte *)piVar6[4];
    }
    else {
      uVar25 = (uint)(byte)((byte)*puVar27 >> 1);
      pbVar17 = (byte *)((int)piVar6 + 9);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = **(undefined4 **)(unaff_r7 + 0x34);
    uVar16 = uVar25;
    if (3 < uVar25) {
      uVar9 = uVar25 - 4;
      pbVar12 = pbVar17;
      do {
        pbVar18 = pbVar12 + 4;
        uVar16 = unaff_r6 * uVar16 ^
                 unaff_r6 *
                 (unaff_r6 * *(int *)pbVar12 ^ (uint)(unaff_r6 * *(int *)pbVar12) >> 0x18);
        pbVar12 = pbVar18;
      } while (pbVar18 != pbVar17 + (uVar9 & 0xfffffffc) + 4);
      uVar25 = uVar25 & 3;
      pbVar17 = pbVar17 + (uVar9 & 0xfffffffc) + 4;
    }
    if (uVar25 == 2) {
LAB_0c78e3c6:
      uVar16 = uVar16 ^ (uint)pbVar17[1] << 8;
LAB_0c78d0c6:
      uVar16 = unaff_r6 * (uVar16 ^ *pbVar17);
    }
    else {
      if (uVar25 == 3) {
        uVar16 = uVar16 ^ (uint)pbVar17[2] << 0x10;
        goto LAB_0c78e3c6;
      }
      if (uVar25 == 1) goto LAB_0c78d0c6;
    }
    uVar25 = unaff_r6 * (uVar16 ^ uVar16 >> 0xd);
    uVar25 = uVar25 ^ uVar25 >> 0xf;
    *(uint *)(*(int *)(unaff_r7 + 0x34) + 4) = uVar25;
    uVar9 = *(uint *)(unaff_r11 + 0x54);
    *(uint *)(unaff_r7 + 0x2c) = uVar9;
    if (uVar9 == 0) {
      fVar29 = (float)FPRoundInt((float)(*(int *)(unaff_r11 + 0x5c) + 1) /
                                 *(float *)(unaff_r11 + 0x60),0x20,1,0);
      uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (uVar16 < 2) {
        puVar24 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *(int *)(unaff_r11 + 0x50);
        *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
        if (iVar21 == 0) {
          uVar16 = 2;
          *puVar24 = 0;
          *(undefined4 *)(unaff_r11 + 0x54) = 2;
          goto LAB_0c78e2ba;
        }
        uVar16 = 2;
        goto LAB_0c78e29a;
      }
      if (uVar16 == 0) {
        uVar16 = 1;
      }
      uVar25 = uVar16 - 1 & uVar16;
      goto joined_r0x0c78e27c;
    }
    param_3 = uVar9 - 1;
    uVar16 = uVar9 & param_3;
    *(uint *)(unaff_r7 + 0x20) = param_3;
    if (uVar16 == 0) {
      uVar20 = param_3 & uVar25;
      param_2 = *(int *)(unaff_r11 + 0x50);
      piVar4 = *(int **)(param_2 + uVar20 * 4);
    }
    else {
      uVar20 = uVar25;
      if (uVar9 <= uVar25) {
        uVar20 = uVar25 - uVar9 * (uVar25 / uVar9);
      }
      param_2 = *(int *)(unaff_r11 + 0x50);
      piVar4 = *(int **)(param_2 + uVar20 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      *(int *)(unaff_r7 + 0x1c) = unaff_r11;
      *(uint *)(unaff_r7 + 0x24) = uVar16;
      *(int *)(unaff_r7 + 0x18) = param_2;
      do {
        uVar16 = piVar4[1];
        if (uVar25 != uVar16) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            do {
              if ((uVar20 != (uVar16 & *(uint *)(unaff_r7 + 0x20))) ||
                 (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c78d184;
              uVar16 = piVar4[1];
            } while (uVar25 != uVar16);
          }
          else {
            do {
              if (uVar9 <= uVar16) {
                uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
              }
              if ((uVar20 != uVar16) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
              goto LAB_0c78d184;
              uVar16 = piVar4[1];
            } while (uVar25 != uVar16);
          }
        }
        bVar1 = *(byte *)(piVar4 + 2);
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) goto LAB_0c78e0a6;
          if (uVar16 != (byte)((byte)*puVar27 >> 1)) goto LAB_0c78d17e;
          iVar21 = (int)piVar6 + 9;
LAB_0c78e0dc:
          if (uVar16 == 0) goto LAB_0c78e0fe;
          pcVar13 = (char *)(iVar21 + -1);
          piVar26 = piVar4 + 2;
          while( true ) {
            piVar26 = (int *)((int)piVar26 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)piVar26 != *pcVar13) break;
            if ((int)piVar4 + (uVar16 - (int)piVar26) + 8 == 0) goto LAB_0c78e0fe;
          }
        }
        else {
          uVar16 = piVar4[3];
          if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
LAB_0c78e0a6:
            if (piVar6[3] == uVar16) {
              iVar21 = piVar6[4];
              if ((bVar1 & 1) == 0) goto LAB_0c78e0dc;
              iVar22 = piVar4[4];
              goto LAB_0c78d174;
            }
          }
          else if (uVar16 == (byte)((byte)*puVar27 >> 1)) {
            iVar22 = piVar4[4];
            iVar21 = (int)piVar6 + 9;
LAB_0c78d174:
            iVar21 = FUN_0c130b48(iVar22,iVar21);
            if (iVar21 == 0) goto LAB_0c78e0fe;
          }
        }
LAB_0c78d17e:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) {
LAB_0c78d184:
          param_2 = *(int *)(unaff_r7 + 0x18);
          unaff_r11 = *(int *)(unaff_r7 + 0x1c);
          uVar20 = *(uint *)(unaff_r11 + 0x5c);
          fVar29 = *(float *)(unaff_r11 + 0x60);
          fVar31 = (float)(uVar20 + 1);
          fVar30 = (float)uVar9 * fVar29;
          uVar16 = *(uint *)(unaff_r7 + 0x24);
          if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c78e882;
          param_3 = *(uint *)(unaff_r7 + 0x20);
          uVar16 = uVar9 & param_3;
          goto joined_r0x0c78d1c2;
        }
      } while( true );
    }
    uVar20 = *(uint *)(unaff_r11 + 0x5c);
    fVar29 = *(float *)(unaff_r11 + 0x60);
    fVar31 = (float)(uVar20 + 1);
    if (-1 < (int)((uint)((float)uVar9 * fVar29 < fVar31) << 0x1f)) goto joined_r0x0c78d1c2;
LAB_0c78e882:
    uVar25 = uVar9 * 2;
    if (uVar9 < 3) {
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (uVar16 < uVar25 + 1) {
        uVar16 = uVar25 + 1;
      }
      uVar25 = uVar16 - 1 & uVar16;
joined_r0x0c78e27c:
      if (uVar25 != 0) {
LAB_0c78eae6:
        uVar16 = FUN_0c14b6ec(uVar16);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r11 + 0x54);
        goto LAB_0c78e8ba;
      }
LAB_0c78e280:
      if (0x3fffffff < uVar16) goto LAB_0c78f68c;
      puVar24 = (undefined4 *)FUN_0c689664(uVar16 << 2);
      iVar21 = *(int *)(unaff_r11 + 0x50);
      *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
      if (iVar21 != 0) {
LAB_0c78e29a:
        FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x54) << 2);
        puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
      }
      uVar25 = 0;
      *(uint *)(unaff_r11 + 0x54) = uVar16;
      *puVar24 = 0;
      if (uVar16 == 1) {
        piVar6 = *(int **)(unaff_r11 + 0x58);
        if (piVar6 != (int *)0x0) {
          uVar9 = piVar6[1];
          iVar21 = unaff_r11 + 0x58;
          goto LAB_0c78eece;
        }
      }
      else {
        puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
LAB_0c78e2ba:
        iVar21 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar24 + iVar21) = 0;
          iVar21 = iVar21 + 4;
          if (uVar16 * 4 - iVar21 == 0) break;
          puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
        }
        piVar6 = *(int **)(unaff_r11 + 0x58);
        if (piVar6 != (int *)0x0) {
          uVar25 = uVar16 - 1;
          uVar9 = piVar6[1];
          iVar21 = unaff_r11 + 0x58;
          if ((uVar25 & uVar16) != 0) {
            if (uVar16 <= uVar9) {
              uVar9 = uVar9 - uVar16 * (uVar9 / uVar16);
            }
            *(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = iVar21;
            piVar4 = (int *)*piVar6;
joined_r0x0c78e2fc:
            if (piVar4 != (int *)0x0) {
              do {
                uVar25 = piVar4[1];
                if (uVar16 <= uVar25) {
                  uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
                }
                if (uVar25 != uVar9) {
                  if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) != 0) goto code_r0x0c78e30e;
                  *(int **)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) = piVar6;
                }
                piVar26 = (int *)*piVar4;
                piVar6 = piVar4;
                piVar4 = piVar26;
                uVar9 = uVar25;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c78e348;
          }
LAB_0c78eece:
          *(int *)(*(int *)(unaff_r11 + 0x50) + (uVar9 & uVar25) * 4) = iVar21;
          uVar16 = uVar9 & uVar25;
          piVar4 = (int *)*piVar6;
          while (piVar26 = piVar4, piVar26 != (int *)0x0) {
            uVar9 = piVar26[1] & uVar25;
            if (uVar9 != uVar16) {
              if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) == 0) {
                *(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar26;
                *piVar26 = **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4);
                **(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = (int)piVar26;
                piVar26 = piVar6;
                uVar9 = uVar16;
              }
            }
            uVar16 = uVar9;
            piVar6 = piVar26;
            piVar4 = (int *)*piVar26;
          }
        }
      }
LAB_0c78e348:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r11 + 0x54);
    }
    else {
      fVar30 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      uVar9 = (uint)(0.0 < fVar30) * (int)fVar30;
      if (uVar16 != 0) {
        uVar25 = uVar25 + 1;
      }
      uVar16 = uVar25;
      if (uVar25 < uVar9) {
        uVar16 = uVar9;
      }
      if (uVar16 == 1) {
        uVar16 = 2;
LAB_0c78e8ce:
        fVar29 = (float)FPRoundInt((float)uVar20 / fVar29,0x20,1,0);
        uVar25 = *(uint *)(unaff_r7 + 0x2c);
        uVar9 = (uint)(0.0 < fVar29) * (int)fVar29;
        if ((uVar25 < 3) || ((uVar25 - 1 & uVar25) != 0)) {
          uVar25 = FUN_0c14b6ec(uVar9);
          if (uVar16 < uVar25) {
LAB_0c78edda:
            uVar16 = uVar25;
            if (*(uint *)(unaff_r7 + 0x2c) <= uVar25) goto LAB_0c78e348;
          }
          else {
LAB_0c78f01e:
            if (uVar16 == 0) {
              iVar21 = *(int *)(unaff_r11 + 0x50);
              *(undefined4 *)(unaff_r11 + 0x50) = 0;
              if (iVar21 == 0) {
                *(undefined4 *)(unaff_r11 + 0x54) = 0;
                param_2 = 0;
              }
              else {
                FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x54) << 2);
                param_2 = *(int *)(unaff_r11 + 0x50);
                *(undefined4 *)(unaff_r11 + 0x54) = 0;
              }
              param_3 = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              goto code_r0x0c78f04e;
            }
          }
LAB_0c78e912:
          if (0x3fffffff < uVar16) goto LAB_0c78f68c;
        }
        else {
          if (1 < uVar9) {
            uVar25 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
            if (uVar16 < uVar25) goto LAB_0c78edda;
            goto LAB_0c78e912;
          }
          if (uVar9 <= uVar16) goto LAB_0c78f01e;
          uVar16 = 1;
        }
        puVar24 = (undefined4 *)FUN_0c689664(uVar16 * 4);
        iVar21 = *(int *)(unaff_r11 + 0x50);
        *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
        if (iVar21 == 0) {
          *(uint *)(unaff_r11 + 0x54) = uVar16;
        }
        else {
          FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x54) << 2);
          puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
          *(uint *)(unaff_r11 + 0x54) = uVar16;
        }
        *puVar24 = 0;
        if (uVar16 == 1) {
          piVar6 = *(int **)(unaff_r11 + 0x58);
          if (piVar6 != (int *)0x0) {
            uVar9 = 0;
            uVar25 = piVar6[1];
LAB_0c78f5fc:
            *(int *)(*(int *)(unaff_r11 + 0x50) + (uVar25 & uVar9) * 4) = unaff_r11 + 0x58;
            uVar25 = uVar25 & uVar9;
            piVar4 = (int *)*piVar6;
            while (piVar26 = piVar4, piVar26 != (int *)0x0) {
              uVar16 = uVar9 & piVar26[1];
              if (uVar16 != uVar25) {
                if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar16 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 0x50) + uVar16 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar26;
                  *piVar26 = **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar16 * 4);
                  **(int **)(*(int *)(unaff_r11 + 0x50) + uVar16 * 4) = (int)piVar26;
                  piVar26 = piVar6;
                  uVar16 = uVar25;
                }
              }
              uVar25 = uVar16;
              piVar6 = piVar26;
              piVar4 = (int *)*piVar26;
            }
          }
        }
        else {
          iVar21 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r11 + 0x50) + iVar21) = 0;
            iVar21 = iVar21 + 4;
          } while (uVar16 * 4 - iVar21 != 0);
          piVar6 = *(int **)(unaff_r11 + 0x58);
          if (piVar6 != (int *)0x0) {
            uVar9 = uVar16 - 1;
            uVar25 = piVar6[1];
            if ((uVar9 & uVar16) == 0) goto LAB_0c78f5fc;
            if (uVar16 <= uVar25) {
              uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
            }
            *(int *)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) = unaff_r11 + 0x58;
            for (piVar4 = (int *)*piVar6; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              uVar9 = piVar4[1];
              if (uVar16 <= uVar9) {
                uVar9 = uVar9 - uVar16 * (uVar9 / uVar16);
              }
              if (uVar9 != uVar25) {
                if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar4;
                  piVar4 = piVar6;
                  uVar9 = uVar25;
                }
              }
              piVar6 = piVar4;
              uVar25 = uVar9;
            }
          }
        }
        goto LAB_0c78e348;
      }
      if ((uVar16 - 1 & uVar16) != 0) goto LAB_0c78eae6;
LAB_0c78e8ba:
      if (*(uint *)(unaff_r7 + 0x2c) < uVar16) goto LAB_0c78e280;
      if (uVar16 < *(uint *)(unaff_r7 + 0x2c)) {
        fVar29 = *(float *)(unaff_r11 + 0x60);
        uVar20 = *(uint *)(unaff_r11 + 0x5c);
        goto LAB_0c78e8ce;
      }
    }
    param_3 = *(uint *)(unaff_r7 + 0x2c) - 1;
    uVar16 = *(uint *)(unaff_r7 + 0x2c) & param_3;
    uVar25 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4);
    param_2 = *(int *)(unaff_r11 + 0x50);
joined_r0x0c78d1c2:
    if (uVar16 == 0) {
      uVar25 = uVar25 & param_3;
      goto LAB_0c78e36c;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar9 <= uVar25) {
      uVar25 = uVar25 - uVar9 * (uVar25 / uVar9);
    }
    puVar24 = *(undefined4 **)(param_2 + uVar25 * 4);
    if (puVar24 == (undefined4 *)0x0) goto LAB_0c78e376;
LAB_0c78d1de:
    puVar10 = *(undefined4 **)(unaff_r7 + 0x34);
    *puVar10 = *puVar24;
    *puVar24 = puVar10;
  } while( true );
LAB_0c78d282:
  uVar9 = *(uint *)(pbVar17 + 3);
  pbVar17 = *(byte **)(pbVar17 + 7);
  uVar16 = uVar9;
  pbVar12 = pbVar17;
  if (uVar9 < 4) goto LAB_0c78d414;
LAB_0c78d290:
  pbVar12 = pbVar17 + (uVar9 - 4 & 0xfffffffc) + 4;
  pbVar18 = pbVar17;
  uVar20 = uVar9;
  do {
    pbVar11 = pbVar18 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar18 = pbVar11;
  } while (pbVar11 != pbVar12);
  uVar16 = uVar9 & 3;
  if (uVar16 == 2) goto LAB_0c78d420;
LAB_0c78d2c4:
  if (uVar16 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar12[2] << 0x10 ^ (uint)pbVar12[1] << 8;
  }
  else if (uVar16 != 1) goto LAB_0c78d2d6;
  do {
    uVar20 = (uVar20 ^ *pbVar12) * 0x5bd1e995;
LAB_0c78d2d6:
    uVar16 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    *(uint *)(unaff_r7 + 0x30) = uVar25;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    if (uVar25 == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    }
    else {
      uVar20 = uVar25 - 1;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      *(uint *)(unaff_r7 + 0x24) = uVar25 & uVar20;
      if ((uVar25 & uVar20) == 0) {
        uVar20 = uVar16 & uVar20;
      }
      else {
        uVar20 = uVar16;
        if (uVar25 <= uVar16) {
          uVar20 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
      }
      piVar6 = *(int **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4);
      *(uint *)(unaff_r7 + 0x2c) = uVar20 << 2;
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x20) = pbVar17;
        *(int *)(unaff_r7 + 0x18) = unaff_r11;
        do {
          uVar23 = piVar6[1];
          if (uVar16 != uVar23) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              do {
                if ((uVar20 != (uVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c78d364;
                uVar23 = piVar6[1];
              } while (uVar16 != uVar23);
            }
            else {
              do {
                if (uVar25 <= uVar23) {
                  uVar23 = uVar23 - uVar25 * (uVar23 / uVar25);
                }
                if ((uVar20 != uVar23) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                goto LAB_0c78d364;
                uVar23 = piVar6[1];
              } while (uVar16 != uVar23);
            }
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar6[3] == uVar9) &&
               (iVar21 = FUN_0c130b48(piVar6[4],*(undefined4 *)(unaff_r7 + 0x20),uVar9), iVar21 == 0
               )) {
LAB_0c78d450:
              unaff_r11 = *(int *)(unaff_r7 + 0x18);
              goto LAB_0c78d3e4;
            }
          }
          else if (uVar9 == bVar1 >> 1) {
            if (uVar9 == 0) goto LAB_0c78d450;
            pcVar13 = (char *)(*(int *)(unaff_r7 + 0x20) + -1);
            piVar4 = piVar6 + 2;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar4 != *pcVar13) break;
              if ((char *)((int)(piVar6 + 2) + ((uint)(bVar1 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c78d450;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0c78d364:
        unaff_r11 = *(int *)(unaff_r7 + 0x18);
      }
    }
    *(int *)(unaff_r7 + 0x24) = unaff_r11;
    piVar6 = (int *)FUN_0c689664(0x1c);
    unaff_r11 = *(int *)(unaff_r7 + 0x24);
    if (piVar6 + 2 != (int *)0x0) {
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        iVar22 = *(int *)(unaff_r7 + 0x34);
        iVar21 = *(int *)(iVar22 + 3);
        iVar14 = *(int *)(iVar22 + 7);
        piVar6[2] = *(int *)(iVar22 + -1);
        piVar6[3] = iVar21;
        piVar6[4] = iVar14;
      }
      else {
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 3);
        uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 7);
        if (uVar9 < 0xb) {
          *(char *)(piVar6 + 2) = (char)(uVar9 << 1);
          iVar21 = (int)piVar6 + 9;
        }
        else {
          *(int *)(unaff_r7 + 0x1c) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
          if (0xffffffef < uVar9) goto LAB_0c78f68c;
          uVar20 = uVar9 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x24) = uVar20;
          iVar21 = FUN_0c689664(uVar20);
          unaff_r11 = *(int *)(unaff_r7 + 0x1c);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
          uVar20 = *(uint *)(unaff_r7 + 0x24);
          piVar6[4] = iVar21;
          piVar6[2] = uVar20 | 1;
          piVar6[3] = uVar9;
        }
        *(int *)(unaff_r7 + 0x24) = unaff_r11;
        func_0x0c4c7d80(iVar21,uVar7,uVar9 + 1);
        unaff_r11 = *(int *)(unaff_r7 + 0x24);
      }
      iVar21 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0xf);
      piVar6[5] = *(int *)(*(int *)(unaff_r7 + 0x34) + 0xb);
      piVar6[6] = iVar21;
    }
    *piVar6 = 0;
    fVar29 = *(float *)(unaff_r11 + 0x60);
    fVar31 = (float)(*(int *)(unaff_r11 + 0x5c) + 1);
    fVar30 = (float)uVar25 * fVar29;
    piVar6[1] = uVar16;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (uVar25 == 0) {
        uVar9 = 1;
        goto LAB_0c78d460;
      }
      iVar21 = *(int *)(unaff_r11 + 0x50);
LAB_0c78d3ce:
      piVar4 = *(int **)(iVar21 + *(int *)(unaff_r7 + 0x2c));
      if (piVar4 == (int *)0x0) goto LAB_0c78d574;
LAB_0c78d3d8:
      *piVar6 = *piVar4;
      *piVar4 = (int)piVar6;
    }
    else {
      uVar9 = uVar25 * 2;
      if (uVar25 < 3) {
        uVar9 = uVar9 + 1;
      }
      else if ((uVar25 - 1 & uVar25) != 0) {
        uVar9 = uVar9 + 1;
      }
LAB_0c78d460:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      uVar25 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (uVar25 < uVar9) {
        uVar25 = uVar9;
      }
      if (uVar25 == 1) {
        uVar25 = *(uint *)(unaff_r11 + 0x54);
        *(uint *)(unaff_r7 + 0x30) = uVar25;
        if (1 < uVar25) {
          uVar25 = 2;
          goto LAB_0c78d5d2;
        }
        *(int *)(unaff_r7 + 0x30) = unaff_r11;
        puVar24 = (undefined4 *)FUN_0c689664(8);
        unaff_r11 = *(int *)(unaff_r7 + 0x30);
        iVar21 = *(int *)(unaff_r11 + 0x50);
        *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
        if (iVar21 != 0) {
          uVar25 = 2;
          goto LAB_0c78d4aa;
        }
        uVar25 = 2;
        *puVar24 = 0;
        *(undefined4 *)(unaff_r11 + 0x54) = 2;
LAB_0c78d4c6:
        iVar21 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar24 + iVar21) = 0;
          iVar21 = iVar21 + 4;
          if (iVar21 == uVar25 * 4) break;
          puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
        }
        piVar4 = *(int **)(unaff_r11 + 0x58);
        if (piVar4 != (int *)0x0) {
          uVar20 = uVar25 - 1;
          uVar9 = piVar4[1];
          iVar21 = unaff_r11 + 0x58;
          if ((uVar20 & uVar25) != 0) {
            if (uVar25 <= uVar9) {
              uVar9 = uVar9 - uVar25 * (uVar9 / uVar25);
            }
            *(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = iVar21;
            piVar26 = (int *)*piVar4;
joined_r0x0c78d504:
            if (piVar26 != (int *)0x0) {
              do {
                uVar20 = piVar26[1];
                if (uVar25 <= uVar20) {
                  uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
                }
                if (uVar20 != uVar9) {
                  if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) != 0) goto code_r0x0c78d514;
                  *(int **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) = piVar4;
                }
                piVar5 = (int *)*piVar26;
                piVar4 = piVar26;
                piVar26 = piVar5;
                uVar9 = uVar20;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c78d54c;
          }
LAB_0c78d778:
          *(int *)(*(int *)(unaff_r11 + 0x50) + (uVar20 & uVar9) * 4) = iVar21;
          uVar25 = uVar20 & uVar9;
          piVar26 = (int *)*piVar4;
          while (piVar5 = piVar26, piVar5 != (int *)0x0) {
            uVar9 = piVar5[1] & uVar20;
            if (uVar9 != uVar25) {
              if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) == 0) {
                *(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar5;
                *piVar5 = **(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4);
                **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar5;
                piVar5 = piVar4;
                uVar9 = uVar25;
              }
            }
            uVar25 = uVar9;
            piVar4 = piVar5;
            piVar26 = (int *)*piVar5;
          }
        }
LAB_0c78d54c:
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x54);
      }
      else {
        if ((uVar25 - 1 & uVar25) != 0) {
          *(int *)(unaff_r7 + 0x30) = unaff_r11;
          uVar25 = FUN_0c14b6ec(uVar25);
          unaff_r11 = *(int *)(unaff_r7 + 0x30);
        }
        uVar9 = *(uint *)(unaff_r11 + 0x54);
        *(uint *)(unaff_r7 + 0x30) = uVar9;
        if (uVar9 < uVar25) {
          *(int *)(unaff_r7 + 0x30) = unaff_r11;
          if (uVar25 < 0x40000000) {
            puVar24 = (undefined4 *)FUN_0c689664(uVar25 << 2);
            unaff_r11 = *(int *)(unaff_r7 + 0x30);
            iVar21 = *(int *)(unaff_r11 + 0x50);
            *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
            if (iVar21 != 0) {
LAB_0c78d4aa:
              iVar22 = *(int *)(unaff_r11 + 0x54);
              *(int *)(unaff_r7 + 0x30) = unaff_r11;
              FUN_0c688864(iVar21,iVar22 << 2);
              unaff_r11 = *(int *)(unaff_r7 + 0x30);
              puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
            }
            *(uint *)(unaff_r11 + 0x54) = uVar25;
            *puVar24 = 0;
            if (uVar25 != 1) {
              puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
              goto LAB_0c78d4c6;
            }
            piVar4 = *(int **)(unaff_r11 + 0x58);
            if (piVar4 != (int *)0x0) {
              uVar20 = 0;
              uVar9 = piVar4[1];
              iVar21 = unaff_r11 + 0x58;
              goto LAB_0c78d778;
            }
            goto LAB_0c78d54c;
          }
          goto LAB_0c78f68c;
        }
LAB_0c78d5d2:
        uVar9 = *(uint *)(unaff_r7 + 0x30);
        if (uVar25 < uVar9) {
          fVar29 = (float)FPRoundInt((float)*(uint *)(unaff_r11 + 0x5c) /
                                     *(float *)(unaff_r11 + 0x60),0x20,1,0);
          uVar20 = (uint)(0.0 < fVar29) * (int)fVar29;
          if ((uVar9 < 3) || ((uVar9 - 1 & uVar9) != 0)) {
            *(int *)(unaff_r7 + 0x2c) = unaff_r11;
            uVar9 = FUN_0c14b6ec();
            unaff_r11 = *(int *)(unaff_r7 + 0x2c);
            if (uVar25 < uVar9) {
LAB_0c78d6ec:
              uVar25 = uVar9;
              if (*(uint *)(unaff_r7 + 0x30) <= uVar9) goto LAB_0c78d54c;
            }
            else {
LAB_0c78da94:
              if (uVar25 == 0) {
                iVar21 = *(int *)(unaff_r11 + 0x50);
                *(undefined4 *)(unaff_r11 + 0x50) = 0;
                if (iVar21 == 0) {
                  *(undefined4 *)(unaff_r11 + 0x54) = 0;
                  iVar21 = 0;
                }
                else {
                  iVar22 = *(int *)(unaff_r11 + 0x54);
                  *(int *)(unaff_r7 + 0x30) = unaff_r11;
                  FUN_0c688864(iVar21,iVar22 << 2);
                  unaff_r11 = *(int *)(unaff_r7 + 0x30);
                  iVar21 = *(int *)(unaff_r11 + 0x50);
                  *(undefined4 *)(unaff_r11 + 0x54) = 0;
                }
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                *(uint *)(unaff_r7 + 0x2c) = uVar16 << 2;
                goto LAB_0c78d3ce;
              }
            }
LAB_0c78d61a:
            if (0x3fffffff < uVar25) goto LAB_0c78f68c;
          }
          else {
            if (1 < uVar20) {
              uVar9 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
              if (uVar25 < uVar9) goto LAB_0c78d6ec;
              goto LAB_0c78d61a;
            }
            if (uVar20 <= uVar25) goto LAB_0c78da94;
            uVar25 = 1;
          }
          *(int *)(unaff_r7 + 0x30) = unaff_r11;
          puVar24 = (undefined4 *)FUN_0c689664(uVar25 * 4);
          unaff_r11 = *(int *)(unaff_r7 + 0x30);
          iVar21 = *(int *)(unaff_r11 + 0x50);
          *(undefined4 **)(unaff_r11 + 0x50) = puVar24;
          if (iVar21 == 0) {
            *(uint *)(unaff_r11 + 0x54) = uVar25;
          }
          else {
            iVar22 = *(int *)(unaff_r11 + 0x54);
            *(int *)(unaff_r7 + 0x30) = unaff_r11;
            FUN_0c688864(iVar21,iVar22 << 2);
            unaff_r11 = *(int *)(unaff_r7 + 0x30);
            puVar24 = *(undefined4 **)(unaff_r11 + 0x50);
            *(uint *)(unaff_r11 + 0x54) = uVar25;
          }
          *puVar24 = 0;
          if (uVar25 == 1) {
            piVar4 = *(int **)(unaff_r11 + 0x58);
            if (piVar4 != (int *)0x0) {
              uVar20 = 0;
              uVar9 = piVar4[1];
              goto LAB_0c78f478;
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r11 + 0x50) + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while (uVar25 * 4 - iVar21 != 0);
            piVar4 = *(int **)(unaff_r11 + 0x58);
            if (piVar4 != (int *)0x0) {
              uVar20 = uVar25 - 1;
              uVar9 = piVar4[1];
              if ((uVar25 & uVar20) != 0) {
                if (uVar25 <= uVar9) {
                  uVar9 = uVar9 - uVar25 * (uVar9 / uVar25);
                }
                *(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = unaff_r11 + 0x58;
                piVar26 = (int *)*piVar4;
joined_r0x0c78d692:
                if (piVar26 != (int *)0x0) {
                  do {
                    piVar5 = piVar26;
                    uVar20 = piVar5[1];
                    if (uVar25 <= uVar20) {
                      uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
                    }
                    if (uVar20 != uVar9) {
                      if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) != 0)
                      goto code_r0x0c78d6a2;
                      *(int **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) = piVar4;
                    }
                    piVar26 = (int *)*piVar5;
                    piVar4 = piVar5;
                    uVar9 = uVar20;
                    if ((int *)*piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c78d54c;
              }
LAB_0c78f478:
              *(int *)(*(int *)(unaff_r11 + 0x50) + (uVar9 & uVar20) * 4) = unaff_r11 + 0x58;
              uVar25 = uVar9 & uVar20;
              piVar26 = (int *)*piVar4;
              while (piVar5 = piVar26, piVar5 != (int *)0x0) {
                uVar9 = uVar20 & piVar5[1];
                if (uVar9 != uVar25) {
                  if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = piVar4;
                  }
                  else {
                    *piVar4 = *piVar5;
                    *piVar5 = **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4);
                    **(int **)(*(int *)(unaff_r11 + 0x50) + uVar9 * 4) = (int)piVar5;
                    piVar5 = piVar4;
                    uVar9 = uVar25;
                  }
                }
                uVar25 = uVar9;
                piVar4 = piVar5;
                piVar26 = (int *)*piVar5;
              }
            }
          }
          goto LAB_0c78d54c;
        }
      }
      uVar25 = *(uint *)(unaff_r7 + 0x30);
      iVar21 = *(int *)(unaff_r11 + 0x50);
      if ((uVar25 - 1 & uVar25) == 0) {
        uVar16 = uVar16 & uVar25 - 1;
LAB_0c78d5a4:
        *(uint *)(unaff_r7 + 0x2c) = uVar16 << 2;
        goto LAB_0c78d3ce;
      }
      if (uVar16 < uVar25) goto LAB_0c78d5a4;
      *(uint *)(unaff_r7 + 0x2c) = (uVar16 - uVar25 * (uVar16 / uVar25)) * 4;
      piVar4 = *(int **)(iVar21 + *(int *)(unaff_r7 + 0x2c));
      if (piVar4 != (int *)0x0) goto LAB_0c78d3d8;
LAB_0c78d574:
      iVar22 = *(int *)(unaff_r11 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x58) = piVar6;
      *piVar6 = iVar22;
      *(undefined4 **)(iVar21 + *(int *)(unaff_r7 + 0x2c)) = (undefined4 *)(unaff_r11 + 0x58);
      if (*piVar6 != 0) {
        uVar25 = *(uint *)(unaff_r7 + 0x30);
        uVar16 = *(uint *)(*piVar6 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar16 = uVar16 & uVar25 - 1;
        }
        else if (uVar25 <= uVar16) {
          uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
        *(int **)(*(int *)(unaff_r11 + 0x50) + uVar16 * 4) = piVar6;
      }
    }
    *(int *)(unaff_r11 + 0x5c) = *(int *)(unaff_r11 + 0x5c) + 1;
LAB_0c78d3e4:
    iVar21 = *(int *)(unaff_r7 + 0x34);
    iVar22 = *(int *)(unaff_r7 + 0x28) + 0x14;
    pbVar17 = (byte *)(iVar21 + 0x14);
    *(int *)(unaff_r7 + 0x28) = iVar22;
    *(byte **)(unaff_r7 + 0x34) = pbVar17;
    if (iVar22 == unaff_r10) goto LAB_0c78d7e6;
    bVar1 = *(byte *)(iVar21 + 0x13);
    uVar25 = *(uint *)(unaff_r11 + 0x54);
    *(uint *)(unaff_r7 + 0x1c) = bVar1 & 1;
    if ((bVar1 & 1) != 0) goto LAB_0c78d282;
LAB_0c78d406:
    uVar9 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    uVar16 = uVar9;
    pbVar12 = pbVar17;
    if (3 < uVar9) goto LAB_0c78d290;
LAB_0c78d414:
    uVar20 = uVar16;
    uVar9 = uVar16;
    pbVar17 = pbVar12;
    if (uVar16 != 2) goto LAB_0c78d2c4;
LAB_0c78d420:
    uVar20 = uVar20 ^ (uint)pbVar12[1] << 8;
  } while( true );
code_r0x0c78d514:
  *piVar4 = *piVar26;
  *piVar26 = **(int **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) = piVar26;
  piVar26 = (int *)*piVar4;
  goto joined_r0x0c78d504;
code_r0x0c78d6a2:
  *piVar4 = *piVar5;
  *piVar5 = **(int **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar20 * 4) = piVar5;
  piVar26 = (int *)*piVar4;
  goto joined_r0x0c78d692;
LAB_0c78d7e6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1ec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 500),*(uint *)(unaff_r7 + 0x1ec) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f)) goto LAB_0c78d7fa;
LAB_0c78f164:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1e0),*(uint *)(unaff_r7 + 0x1d8) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c4) << 0x1f)) goto LAB_0c78d804;
LAB_0c78f17e:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1cc),*(uint *)(unaff_r7 + 0x1c4) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1b0) << 0x1f)) goto LAB_0c78d80e;
LAB_0c78f198:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x19c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) goto LAB_0c78f164;
LAB_0c78d7fa:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c4) << 0x1f) < 0) goto LAB_0c78f17e;
LAB_0c78d804:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1b0) << 0x1f) < 0) goto LAB_0c78f198;
LAB_0c78d80e:
    bVar1 = *(byte *)(unaff_r7 + 0x19c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1a4),*(uint *)(unaff_r7 + 0x19c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x188) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 400),*(uint *)(unaff_r7 + 0x188) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x174) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x17c),*(uint *)(unaff_r7 + 0x174) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x160) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x168),*(uint *)(unaff_r7 + 0x160) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x140),*(uint *)(unaff_r7 + 0x138) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x124) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x118),*(uint *)(unaff_r7 + 0x110) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x104),*(uint *)(unaff_r7 + 0xfc) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f)) goto LAB_0c78d872;
LAB_0c78f090:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf0),*(uint *)(unaff_r7 + 0xe8) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) goto LAB_0c78f090;
LAB_0c78d872:
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 4),0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 8),0x10);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),0x10);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),0x10);
  uVar25 = 0;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x2cca6210;
  *(undefined4 *)(unaff_r7 + 0xb4) = 7;
  uVar16 = *(uint *)(unaff_r11 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xa4) = 0x2ccb08a0;
  *(undefined4 *)(unaff_r7 + 0xa8) = 6;
  *(undefined4 *)(unaff_r7 + 0xbc) = 0x2cc86eb0;
  *(undefined4 *)(unaff_r7 + 0xc0) = 9;
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  *(undefined1 *)(unaff_r7 + 0xc4) = 2;
  *(undefined4 *)(unaff_r7 + 200) = 0x2cc86ebc;
  *(undefined1 *)(unaff_r7 + 0xac) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x11;
  *(undefined1 *)(unaff_r7 + 0xd0) = 3;
  if (uVar16 != 0) {
    do {
      *(undefined4 *)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar16 != uVar25);
    puVar24 = *(undefined4 **)(unaff_r11 + 0x6c);
    *(undefined4 *)(unaff_r11 + 0x6c) = 0;
    *(undefined4 *)(unaff_r11 + 0x70) = 0;
    if (puVar24 != (undefined4 *)0x0) {
      iVar21 = unaff_r7 + 0xb0;
LAB_0c78d91c:
      puVar28 = puVar24 + 2;
      pbVar17 = *(byte **)(iVar21 + -0xc);
      uVar16 = *(uint *)(iVar21 + -8);
      uVar3 = *(undefined1 *)(iVar21 + -4);
      *puVar28 = pbVar17;
      puVar24[3] = uVar16;
      *(undefined1 *)(puVar24 + 4) = uVar3;
      *(undefined4 **)(unaff_r7 + 0x34) = puVar24;
      *(int *)(unaff_r7 + 0x30) = iVar21;
      puVar10 = (undefined4 *)*puVar24;
      uVar25 = uVar16;
      if (3 < uVar16) {
        uVar9 = uVar16 - 4;
        pbVar12 = pbVar17;
        do {
          pbVar18 = pbVar12 + 4;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar12 = pbVar18;
        } while (pbVar18 != pbVar17 + (uVar9 & 0xfffffffc) + 4);
        uVar16 = uVar16 & 3;
        pbVar17 = pbVar17 + (uVar9 & 0xfffffffc) + 4;
      }
      if (uVar16 == 2) {
LAB_0c78e53c:
        uVar25 = uVar25 ^ (uint)pbVar17[1] << 8;
LAB_0c78d97e:
        uVar25 = (uVar25 ^ *pbVar17) * 0x5bd1e995;
      }
      else {
        if (uVar16 == 3) {
          uVar25 = uVar25 ^ (uint)pbVar17[2] << 0x10;
          goto LAB_0c78e53c;
        }
        if (uVar16 == 1) goto LAB_0c78d97e;
      }
      uVar9 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
      uVar9 = uVar9 ^ uVar9 >> 0xf;
      *(uint *)(*(int *)(unaff_r7 + 0x34) + 4) = uVar9;
      uVar25 = *(uint *)(unaff_r11 + 0x68);
      uVar16 = uVar25;
      if (uVar25 == 0) {
        fVar29 = *(float *)(unaff_r11 + 0x74);
        fVar30 = fVar29 * 0.0;
        fVar31 = (float)(*(int *)(unaff_r11 + 0x70) + 1);
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          uVar20 = 1;
        }
        else {
          uVar9 = 0;
LAB_0c78e834:
          uVar20 = uVar9 + 1;
        }
        fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        uVar9 = (uint)(0.0 < fVar29) * (int)fVar29;
        if (uVar9 < uVar20) {
          uVar9 = uVar20;
        }
        if (uVar9 == 1) {
          if (1 < uVar16) {
            uVar9 = 2;
            goto LAB_0c78e806;
          }
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
          puVar24 = (undefined4 *)FUN_0c689664(8);
          iVar22 = *(int *)(unaff_r11 + 100);
          puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r11 + 100) = puVar24;
          if (iVar22 != 0) {
            uVar9 = 2;
            goto LAB_0c78e43e;
          }
          uVar9 = 2;
          *puVar24 = 0;
          *(undefined4 *)(unaff_r11 + 0x68) = 2;
LAB_0c78e462:
          iVar22 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar24 + iVar22) = 0;
            iVar22 = iVar22 + 4;
            if (uVar9 * 4 - iVar22 == 0) break;
            puVar24 = *(undefined4 **)(unaff_r11 + 100);
          }
          piVar6 = *(int **)(unaff_r11 + 0x6c);
          if (piVar6 != (int *)0x0) {
            uVar25 = uVar9 - 1;
            uVar16 = piVar6[1];
            if ((uVar25 & uVar9) != 0) {
              if (uVar9 <= uVar16) {
                uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
              }
              *(int *)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = unaff_r11 + 0x6c;
              piVar4 = (int *)*piVar6;
joined_r0x0c78e4a4:
              if (piVar4 != (int *)0x0) {
                do {
                  uVar25 = piVar4[1];
                  if (uVar9 <= uVar25) {
                    uVar25 = uVar25 - uVar9 * (uVar25 / uVar9);
                  }
                  if (uVar25 != uVar16) {
                    if (*(int *)(*(int *)(unaff_r11 + 100) + uVar25 * 4) != 0)
                    goto code_r0x0c78e4b6;
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar6;
                  }
                  piVar26 = (int *)*piVar4;
                  piVar6 = piVar4;
                  uVar16 = uVar25;
                  piVar4 = piVar26;
                  if (piVar26 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c78e4f2;
            }
LAB_0c78ee66:
            *(int *)(*(int *)(unaff_r11 + 100) + (uVar16 & uVar25) * 4) = unaff_r11 + 0x6c;
            uVar16 = uVar16 & uVar25;
            piVar4 = (int *)*piVar6;
            while (piVar26 = piVar4, piVar26 != (int *)0x0) {
              uVar9 = piVar26[1] & uVar25;
              if (uVar9 != uVar16) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar9 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar9 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar26;
                  *piVar26 = **(int **)(*(int *)(unaff_r11 + 100) + uVar9 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar9 * 4) = piVar26;
                  piVar26 = piVar6;
                  uVar9 = uVar16;
                }
              }
              uVar16 = uVar9;
              piVar6 = piVar26;
              piVar4 = (int *)*piVar26;
            }
          }
LAB_0c78e4f2:
          uVar25 = *(uint *)(unaff_r11 + 0x68);
        }
        else {
LAB_0c78e412:
          if ((uVar9 - 1 & uVar9) != 0) {
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
            uVar9 = FUN_0c14b6ec(uVar9);
            uVar25 = *(uint *)(unaff_r11 + 0x68);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
          }
          if (uVar25 < uVar9) {
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
            if (uVar9 < 0x40000000) {
              puVar24 = (undefined4 *)FUN_0c689664(uVar9 << 2);
              iVar22 = *(int *)(unaff_r11 + 100);
              puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
              *(undefined4 **)(unaff_r11 + 100) = puVar24;
              if (iVar22 != 0) {
LAB_0c78e43e:
                iVar14 = *(int *)(unaff_r11 + 0x68);
                *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
                FUN_0c688864(iVar22,iVar14 << 2);
                puVar24 = *(undefined4 **)(unaff_r11 + 100);
                puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
              }
              uVar25 = 0;
              *(uint *)(unaff_r11 + 0x68) = uVar9;
              *puVar24 = 0;
              if (uVar9 != 1) {
                puVar24 = *(undefined4 **)(unaff_r11 + 100);
                goto LAB_0c78e462;
              }
              piVar6 = *(int **)(unaff_r11 + 0x6c);
              if (piVar6 != (int *)0x0) {
                uVar16 = piVar6[1];
                goto LAB_0c78ee66;
              }
              goto LAB_0c78e4f2;
            }
            goto LAB_0c78f68c;
          }
LAB_0c78e806:
          if (uVar9 < uVar25) {
            fVar29 = *(float *)(unaff_r11 + 0x74);
            uVar23 = *(uint *)(unaff_r11 + 0x70);
            goto LAB_0c78e5bc;
          }
        }
        piVar6 = (int *)(uVar25 - 1);
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4);
        iVar22 = *(int *)(unaff_r11 + 100);
        uVar20 = uVar25 & (uint)piVar6;
LAB_0c78e504:
        if (uVar20 == 0) goto LAB_0c78e626;
        if (uVar25 <= uVar9) {
          uVar9 = uVar9 - uVar25 * (uVar9 / uVar25);
        }
        piVar4 = *(int **)(iVar22 + uVar9 * 4);
        if (piVar4 != (int *)0x0) goto LAB_0c78e520;
LAB_0c78e634:
        puVar24 = *(undefined4 **)(unaff_r7 + 0x34);
        *puVar24 = *(undefined4 *)(unaff_r11 + 0x6c);
        *(undefined4 **)(unaff_r11 + 0x6c) = puVar24;
        *(int *)(*(int *)(unaff_r11 + 100) + uVar9 * 4) = unaff_r11 + 0x6c;
        puVar24 = puVar10;
        if (**(int **)(unaff_r7 + 0x34) != 0) {
          uVar16 = *(uint *)(**(int **)(unaff_r7 + 0x34) + 4);
          if (uVar20 == 0) {
            uVar16 = uVar16 & (uint)piVar6;
          }
          else if (uVar25 <= uVar16) {
            uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
          }
          piVar6 = *(int **)(unaff_r7 + 0x34);
          *(int **)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = piVar6;
        }
      }
      else {
        piVar6 = (int *)(uVar25 - 1);
        uVar20 = uVar25 & (uint)piVar6;
        *(int **)(unaff_r7 + 0x2c) = piVar6;
        if (uVar20 == 0) {
          iVar22 = *(int *)(unaff_r11 + 100);
          uVar23 = (uint)piVar6 & uVar9;
          piVar4 = *(int **)(iVar22 + uVar23 * 4);
          if (piVar4 == (int *)0x0) goto LAB_0c78ea08;
LAB_0c78d9c4:
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0c78ea08;
          *(undefined4 **)(unaff_r7 + 0x28) = puVar10;
          *(uint *)(unaff_r7 + 0x20) = uVar25;
          if (uVar20 == 0) {
            *(int *)(unaff_r7 + 0x24) = iVar21;
            *(int *)(unaff_r7 + 0x14) = iVar22;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            uVar16 = *(uint *)(unaff_r7 + 0x2c);
            *(int **)(unaff_r7 + 0x1c) = piVar6;
            *(uint *)(unaff_r7 + 0x10) = uVar25;
            do {
              while (uVar9 != piVar4[1]) {
                if (uVar23 != (uVar16 & piVar4[1])) goto LAB_0c78ebfc;
LAB_0c78ebd2:
                piVar4 = (int *)*piVar4;
                if (piVar4 == (int *)0x0) goto LAB_0c78ebfc;
              }
              if (puVar24[3] != piVar4[3]) goto LAB_0c78ebd2;
              piVar6 = (int *)FUN_0c130b48(piVar4[2],*puVar28);
              if (piVar6 == (int *)0x0) goto LAB_0c78da20;
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
LAB_0c78ebfc:
            puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
            iVar21 = *(int *)(unaff_r7 + 0x24);
            uVar16 = *(uint *)(unaff_r7 + 0x10);
            piVar6 = *(int **)(unaff_r7 + 0x1c);
            uVar25 = *(uint *)(unaff_r7 + 0x20);
            iVar22 = *(int *)(unaff_r7 + 0x14);
            uVar20 = *(uint *)(unaff_r7 + 0x18);
          }
          else {
            *(int *)(unaff_r7 + 0x24) = iVar21;
            *(int *)(unaff_r7 + 0x14) = iVar22;
            *(uint *)(unaff_r7 + 0x18) = uVar20;
            *(int **)(unaff_r7 + 0x1c) = piVar6;
            do {
              uVar20 = piVar4[1];
              if (uVar9 == uVar20) {
                if ((puVar24[3] == piVar4[3]) &&
                   (piVar6 = (int *)FUN_0c130b48(piVar4[2],*puVar28), piVar6 == (int *)0x0))
                goto LAB_0c78da20;
              }
              else {
                if (uVar25 <= uVar20) {
                  uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
                }
                if (uVar23 != uVar20) break;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
            iVar22 = *(int *)(unaff_r7 + 0x14);
            uVar20 = *(uint *)(unaff_r7 + 0x18);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
            piVar6 = *(int **)(unaff_r7 + 0x1c);
            iVar21 = *(int *)(unaff_r7 + 0x24);
            uVar25 = *(uint *)(unaff_r7 + 0x20);
          }
          uVar23 = *(uint *)(unaff_r11 + 0x70);
          fVar29 = *(float *)(unaff_r11 + 0x74);
          fVar31 = (float)(uVar23 + 1);
          fVar30 = (float)uVar16 * fVar29;
          if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c78e584;
          goto LAB_0c78e504;
        }
        uVar23 = uVar9;
        if (uVar25 <= uVar9) {
          uVar23 = uVar9 - uVar25 * (uVar9 / uVar25);
        }
        iVar22 = *(int *)(unaff_r11 + 100);
        piVar4 = *(int **)(iVar22 + uVar23 * 4);
        if (piVar4 != (int *)0x0) goto LAB_0c78d9c4;
LAB_0c78ea08:
        uVar23 = *(uint *)(unaff_r11 + 0x70);
        fVar29 = *(float *)(unaff_r11 + 0x74);
        fVar31 = (float)(uVar23 + 1);
        if (-1 < (int)((uint)((float)uVar25 * fVar29 < fVar31) << 0x1f)) goto LAB_0c78e504;
LAB_0c78e584:
        uVar9 = uVar16 * 2;
        if (uVar16 < 3) goto LAB_0c78e834;
        fVar30 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        uVar20 = (uint)(0.0 < fVar30) * (int)fVar30;
        if ((*(uint *)(unaff_r7 + 0x2c) & uVar16) != 0) {
          uVar9 = uVar9 + 1;
        }
        if (uVar9 < uVar20) {
          uVar9 = uVar20;
        }
        if (uVar9 != 1) goto LAB_0c78e412;
        uVar9 = 2;
LAB_0c78e5bc:
        fVar29 = (float)FPRoundInt((float)uVar23 / fVar29,0x20,1,0);
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
        if ((2 < uVar25) && ((uVar25 - 1 & uVar25) == 0)) {
          if (1 < uVar16) {
            uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
            if (uVar9 < uVar16) goto LAB_0c78ec20;
            goto LAB_0c78ec26;
          }
          if (uVar16 <= uVar9) goto LAB_0c78e5ee;
          uVar9 = 1;
LAB_0c78ec2e:
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
          puVar24 = (undefined4 *)FUN_0c689664(uVar9 * 4);
          iVar22 = *(int *)(unaff_r11 + 100);
          puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r11 + 100) = puVar24;
          if (iVar22 == 0) {
            *(uint *)(unaff_r11 + 0x68) = uVar9;
          }
          else {
            iVar14 = *(int *)(unaff_r11 + 0x68);
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
            FUN_0c688864(iVar22,iVar14 << 2);
            puVar24 = *(undefined4 **)(unaff_r11 + 100);
            puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
            *(uint *)(unaff_r11 + 0x68) = uVar9;
          }
          uVar25 = 0;
          *puVar24 = 0;
          if (uVar9 == 1) {
            piVar6 = *(int **)(unaff_r11 + 0x6c);
            if (piVar6 != (int *)0x0) {
              uVar16 = piVar6[1];
LAB_0c78f590:
              *(int *)(*(int *)(unaff_r11 + 100) + (uVar16 & uVar25) * 4) = unaff_r11 + 0x6c;
              uVar16 = uVar16 & uVar25;
              piVar4 = (int *)*piVar6;
              while (piVar26 = piVar4, piVar26 != (int *)0x0) {
                uVar9 = piVar26[1] & uVar25;
                if (uVar9 != uVar16) {
                  if (*(int *)(*(int *)(unaff_r11 + 100) + uVar9 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar9 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar26;
                    *piVar26 = **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar9 * 4);
                    **(int **)(*(int *)(unaff_r11 + 100) + uVar9 * 4) = (int)piVar26;
                    piVar26 = piVar6;
                    uVar9 = uVar16;
                  }
                }
                uVar16 = uVar9;
                piVar6 = piVar26;
                piVar4 = (int *)*piVar26;
              }
            }
          }
          else {
            iVar22 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar22) = 0;
              iVar22 = iVar22 + 4;
            } while (uVar9 * 4 - iVar22 != 0);
            piVar6 = *(int **)(unaff_r11 + 0x6c);
            if (piVar6 != (int *)0x0) {
              uVar25 = uVar9 - 1;
              uVar16 = piVar6[1];
              if ((uVar25 & uVar9) == 0) goto LAB_0c78f590;
              if (uVar9 <= uVar16) {
                uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
              }
              *(int *)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = unaff_r11 + 0x6c;
              for (piVar4 = (int *)*piVar6; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
                uVar25 = piVar4[1];
                if (uVar9 <= uVar25) {
                  uVar25 = uVar25 - uVar9 * (uVar25 / uVar9);
                }
                if (uVar25 != uVar16) {
                  if (*(int *)(*(int *)(unaff_r11 + 100) + uVar25 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar4;
                    *piVar4 = **(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4);
                    **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar4;
                    piVar4 = piVar6;
                    uVar25 = uVar16;
                  }
                }
                piVar6 = piVar4;
                uVar16 = uVar25;
              }
            }
          }
          goto LAB_0c78e4f2;
        }
        *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
        uVar16 = FUN_0c14b6ec();
        puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
        if (uVar9 < uVar16) {
LAB_0c78ec20:
          uVar9 = uVar16;
          if (uVar25 <= uVar16) goto LAB_0c78e4f2;
LAB_0c78ec26:
          if (uVar9 < 0x40000000) goto LAB_0c78ec2e;
          goto LAB_0c78f68c;
        }
LAB_0c78e5ee:
        if (uVar9 != 0) goto LAB_0c78ec26;
        iVar22 = *(int *)(unaff_r11 + 100);
        *(undefined4 *)(unaff_r11 + 100) = 0;
        if (iVar22 == 0) {
          *(undefined4 *)(unaff_r11 + 0x68) = 0;
          iVar22 = 0;
        }
        else {
          iVar14 = *(int *)(unaff_r11 + 0x68);
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
          FUN_0c688864(iVar22,iVar14 << 2);
          iVar22 = *(int *)(unaff_r11 + 100);
          puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r11 + 0x68) = 0;
        }
        uVar25 = 0;
        piVar6 = (int *)0xffffffff;
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4);
LAB_0c78e626:
        uVar9 = uVar9 & (uint)piVar6;
        piVar4 = *(int **)(iVar22 + uVar9 * 4);
        uVar20 = 0;
        if (piVar4 == (int *)0x0) goto LAB_0c78e634;
LAB_0c78e520:
        piVar6 = *(int **)(unaff_r7 + 0x34);
        *piVar6 = *piVar4;
        *piVar4 = (int)piVar6;
        puVar24 = puVar10;
      }
      *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + 1;
      goto LAB_0c78da24;
    }
    uVar16 = *(uint *)(unaff_r11 + 0x68);
  }
  puVar24 = (undefined4 *)(unaff_r7 + 0xa4);
  *(undefined4 **)(unaff_r7 + 0x30) = puVar24;
LAB_0c78dad0:
  puVar10 = puVar24 + 3;
  uVar20 = puVar24[1];
  pbVar12 = (byte *)*puVar24;
  *(undefined4 **)(unaff_r7 + 0x30) = puVar10;
  pbVar17 = pbVar12;
  uVar25 = uVar20;
  uVar9 = uVar20;
  if (3 < uVar20) {
    do {
      pbVar18 = pbVar17 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar17 = pbVar18;
    } while (pbVar18 != pbVar12 + (uVar20 - 4 & 0xfffffffc) + 4);
    pbVar17 = pbVar12 + (uVar20 - 4 & 0xfffffffc) + 4;
    uVar25 = uVar20 & 3;
  }
  if (uVar25 == 2) {
LAB_0c78dcae:
    uVar9 = uVar9 ^ (uint)pbVar17[1] << 8;
LAB_0c78db24:
    uVar9 = (*pbVar17 ^ uVar9) * 0x5bd1e995;
  }
  else {
    if (uVar25 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar17[2] << 0x10;
      goto LAB_0c78dcae;
    }
    if (uVar25 == 1) goto LAB_0c78db24;
  }
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
  uVar9 = uVar9 ^ uVar9 >> 0xf;
  uVar25 = uVar16;
  if (uVar16 == 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  else {
    uVar23 = uVar16 - 1;
    if ((uVar16 & uVar23) == 0) {
      uVar19 = uVar9 & uVar23;
    }
    else {
      uVar19 = uVar9;
      if (uVar16 <= uVar9) {
        uVar19 = uVar9 - uVar16 * (uVar9 / uVar16);
      }
    }
    piVar6 = *(int **)(*(int *)(unaff_r11 + 100) + uVar19 * 4);
    *(uint *)(unaff_r7 + 0x34) = uVar19 << 2;
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 0x24) = uVar16;
      *(undefined4 **)(unaff_r7 + 0x28) = puVar10;
      *(byte **)(unaff_r7 + 0x2c) = pbVar12;
      if ((uVar16 & uVar23) == 0) {
        *(uint *)(unaff_r7 + 0x20) = uVar16;
        do {
          if (uVar9 == piVar6[1]) {
            if ((uVar20 == piVar6[3]) &&
               (piVar4 = (int *)FUN_0c130b48(piVar6[2],*(undefined4 *)(unaff_r7 + 0x2c)),
               piVar4 == (int *)0x0)) goto LAB_0c78dbac;
          }
          else if (uVar19 != (uVar23 & piVar6[1])) break;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        uVar16 = *(uint *)(unaff_r7 + 0x20);
        puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
        uVar25 = *(uint *)(unaff_r7 + 0x24);
      }
      else {
        do {
          while (uVar25 = piVar6[1], uVar9 != uVar25) {
            if (uVar25 < uVar16) {
              if (uVar19 != uVar25) {
                puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
                uVar25 = *(uint *)(unaff_r7 + 0x24);
                goto LAB_0c78dc14;
              }
            }
            else if (uVar19 != uVar25 - uVar16 * (uVar25 / uVar16)) goto LAB_0c78dc10;
LAB_0c78dbec:
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c78dc10;
          }
          if (uVar20 != piVar6[3]) goto LAB_0c78dbec;
          piVar4 = (int *)FUN_0c130b48(piVar6[2],*(undefined4 *)(unaff_r7 + 0x2c));
          if (piVar4 == (int *)0x0) goto LAB_0c78dbac;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0c78dc10:
        puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
        uVar25 = *(uint *)(unaff_r7 + 0x24);
      }
    }
  }
LAB_0c78dc14:
  *(uint *)(unaff_r7 + 0x2c) = uVar25;
  piVar6 = (int *)FUN_0c689664(0x14);
  if (piVar6 + 2 != (int *)0x0) {
    iVar22 = puVar10[-1];
    iVar21 = puVar10[-2];
    piVar6[2] = puVar10[-3];
    piVar6[3] = iVar21;
    piVar6[4] = iVar22;
  }
  fVar29 = *(float *)(unaff_r11 + 0x74);
  fVar31 = (float)(*(int *)(unaff_r11 + 0x70) + 1);
  fVar30 = (float)uVar16 * fVar29;
  uVar25 = *(uint *)(unaff_r7 + 0x2c);
  piVar6[1] = uVar9;
  *piVar6 = 0;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (uVar16 == 0) {
      uVar25 = 1;
      goto LAB_0c78dcc6;
    }
    piVar4 = *(int **)(unaff_r11 + 100);
    iVar21 = *(int *)(unaff_r7 + 0x34);
LAB_0c78dc6a:
    piVar26 = *(int **)((int)piVar4 + iVar21);
    if (piVar26 == (int *)0x0) goto LAB_0c78ddfc;
LAB_0c78dc72:
    *piVar6 = *piVar26;
    *piVar26 = (int)piVar6;
  }
  else {
    uVar25 = uVar16 * 2;
    if (uVar16 < 3) {
      uVar25 = uVar25 + 1;
    }
    else if ((uVar16 - 1 & uVar16) != 0) {
      uVar25 = uVar25 + 1;
    }
LAB_0c78dcc6:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
    if (uVar16 < uVar25) {
      uVar16 = uVar25;
    }
    if (uVar16 == 1) {
      uVar25 = *(uint *)(unaff_r11 + 0x68);
      if (1 < uVar25) {
        uVar16 = 2;
        goto LAB_0c78de40;
      }
      puVar24 = (undefined4 *)FUN_0c689664(8);
      iVar21 = *(int *)(unaff_r11 + 100);
      *(undefined4 **)(unaff_r11 + 100) = puVar24;
      if (iVar21 != 0) {
        uVar16 = 2;
        goto LAB_0c78dd14;
      }
      *puVar24 = 0;
      uVar16 = 2;
      *(undefined4 *)(unaff_r11 + 0x68) = 2;
LAB_0c78dd36:
      iVar21 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar24 + iVar21) = 0;
        iVar21 = iVar21 + 4;
        if (iVar21 == uVar16 * 4) break;
        puVar24 = *(undefined4 **)(unaff_r11 + 100);
      }
      piVar4 = *(int **)(unaff_r11 + 0x6c);
      if (piVar4 != (int *)0x0) {
        uVar20 = uVar16 - 1;
        uVar25 = piVar4[1];
        if ((uVar20 & uVar16) != 0) {
          if (uVar16 <= uVar25) {
            uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
          }
          *(int *)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = unaff_r11 + 0x6c;
          piVar26 = (int *)*piVar4;
joined_r0x0c78dd82:
          if (piVar26 != (int *)0x0) {
            do {
              piVar5 = piVar26;
              uVar20 = piVar5[1];
              if (uVar16 <= uVar20) {
                uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
              }
              if (uVar20 != uVar25) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar20 * 4) != 0) goto code_r0x0c78dd98;
                *(int **)(*(int *)(unaff_r11 + 100) + uVar20 * 4) = piVar4;
              }
              uVar25 = uVar20;
              piVar26 = (int *)*piVar5;
              piVar4 = piVar5;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c78ddd6;
        }
LAB_0c78dfba:
        *(int *)(*(int *)(unaff_r11 + 100) + (uVar25 & uVar20) * 4) = unaff_r11 + 0x6c;
        uVar25 = uVar25 & uVar20;
        piVar26 = (int *)*piVar4;
        while (piVar5 = piVar26, piVar5 != (int *)0x0) {
          while (uVar16 = piVar5[1] & uVar20, uVar25 != uVar16) {
            if (*(int *)(*(int *)(unaff_r11 + 100) + uVar16 * 4) == 0) {
              *(int **)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = piVar4;
              break;
            }
            *piVar4 = *piVar5;
            *piVar5 = **(int **)(*(int *)(unaff_r11 + 100) + uVar16 * 4);
            **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = piVar5;
            piVar5 = (int *)*piVar4;
            if (piVar5 == (int *)0x0) goto LAB_0c78ddd6;
          }
          uVar25 = uVar16;
          piVar4 = piVar5;
          piVar26 = (int *)*piVar5;
        }
      }
LAB_0c78ddd6:
      uVar25 = *(uint *)(unaff_r11 + 0x68);
    }
    else {
      if ((uVar16 - 1 & uVar16) != 0) {
        uVar16 = FUN_0c14b6ec(uVar16);
      }
      uVar25 = *(uint *)(unaff_r11 + 0x68);
      if (uVar25 < uVar16) {
        if (uVar16 < 0x40000000) {
          puVar24 = (undefined4 *)FUN_0c689664(uVar16 << 2);
          iVar21 = *(int *)(unaff_r11 + 100);
          *(undefined4 **)(unaff_r11 + 100) = puVar24;
          if (iVar21 != 0) {
LAB_0c78dd14:
            FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x68) << 2);
            puVar24 = *(undefined4 **)(unaff_r11 + 100);
          }
          *(uint *)(unaff_r11 + 0x68) = uVar16;
          *puVar24 = 0;
          if (uVar16 != 1) {
            puVar24 = *(undefined4 **)(unaff_r11 + 100);
            goto LAB_0c78dd36;
          }
          piVar4 = *(int **)(unaff_r11 + 0x6c);
          if (piVar4 != (int *)0x0) {
            uVar20 = 0;
            uVar25 = piVar4[1];
            goto LAB_0c78dfba;
          }
          goto LAB_0c78ddd6;
        }
        goto LAB_0c78f68c;
      }
LAB_0c78de40:
      if (uVar16 < uVar25) {
        fVar29 = (float)FPRoundInt((float)*(uint *)(unaff_r11 + 0x70) / *(float *)(unaff_r11 + 0x74)
                                   ,0x20,1,0);
        uVar20 = (uint)(0.0 < fVar29) * (int)fVar29;
        if ((uVar25 < 3) || ((uVar25 - 1 & uVar25) != 0)) {
          *(uint *)(unaff_r7 + 0x34) = uVar25;
          uVar20 = FUN_0c14b6ec();
          if (uVar16 < uVar20) {
            uVar25 = *(uint *)(unaff_r7 + 0x34);
LAB_0c78de7c:
            uVar16 = uVar20;
            if (uVar25 <= uVar20) goto LAB_0c78ddd6;
          }
          else {
LAB_0c78e056:
            if (uVar16 == 0) {
              iVar21 = *(int *)(unaff_r11 + 100);
              *(undefined4 *)(unaff_r11 + 100) = 0;
              if (iVar21 == 0) {
                *(undefined4 *)(unaff_r11 + 0x68) = 0;
                piVar4 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x68) << 2);
                piVar4 = *(int **)(unaff_r11 + 100);
                *(undefined4 *)(unaff_r11 + 0x68) = 0;
              }
              iVar21 = uVar9 << 2;
              uVar25 = 0;
              *(int *)(unaff_r7 + 0x34) = iVar21;
              goto LAB_0c78dc6a;
            }
          }
LAB_0c78de80:
          if (0x3fffffff < uVar16) goto LAB_0c78f68c;
        }
        else {
          if (1 < uVar20) {
            uVar20 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
            if (uVar16 < uVar20) goto LAB_0c78de7c;
            goto LAB_0c78de80;
          }
          if (uVar20 <= uVar16) goto LAB_0c78e056;
          uVar16 = 1;
        }
        puVar24 = (undefined4 *)FUN_0c689664(uVar16 * 4);
        iVar21 = *(int *)(unaff_r11 + 100);
        *(undefined4 **)(unaff_r11 + 100) = puVar24;
        if (iVar21 == 0) {
          *(uint *)(unaff_r11 + 0x68) = uVar16;
        }
        else {
          FUN_0c688864(iVar21,*(int *)(unaff_r11 + 0x68) << 2);
          puVar24 = *(undefined4 **)(unaff_r11 + 100);
          *(uint *)(unaff_r11 + 0x68) = uVar16;
        }
        uVar25 = 0;
        *puVar24 = 0;
        if (uVar16 == 1) {
          piVar4 = *(int **)(unaff_r11 + 0x6c);
          if (piVar4 != (int *)0x0) {
            uVar20 = piVar4[1];
LAB_0c78f402:
            *(int *)(*(int *)(unaff_r11 + 100) + (uVar20 & uVar25) * 4) = unaff_r11 + 0x6c;
            uVar16 = uVar20 & uVar25;
            piVar26 = (int *)*piVar4;
            while (piVar5 = piVar26, piVar5 != (int *)0x0) {
              uVar20 = piVar5[1] & uVar25;
              if (uVar16 != uVar20) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar20 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar20 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar20 * 4);
                  **(int **)(*(int *)(unaff_r11 + 100) + uVar20 * 4) = (int)piVar5;
                  piVar5 = piVar4;
                  uVar20 = uVar16;
                }
              }
              uVar16 = uVar20;
              piVar4 = piVar5;
              piVar26 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar21 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar21) = 0;
            iVar21 = iVar21 + 4;
          } while (uVar16 * 4 != iVar21);
          piVar4 = *(int **)(unaff_r11 + 0x6c);
          if (piVar4 != (int *)0x0) {
            uVar25 = uVar16 - 1;
            uVar20 = piVar4[1];
            if ((uVar25 & uVar16) == 0) goto LAB_0c78f402;
            if (uVar16 <= uVar20) {
              uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
            }
            *(int *)(*(int *)(unaff_r11 + 100) + uVar20 * 4) = unaff_r11 + 0x6c;
            for (piVar26 = (int *)*piVar4; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              uVar25 = piVar26[1];
              if (uVar16 <= uVar25) {
                uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
              }
              if (uVar25 != uVar20) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar25 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar26;
                  *piVar26 = **(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar26;
                  uVar25 = uVar20;
                  piVar26 = piVar4;
                }
              }
              piVar4 = piVar26;
              uVar20 = uVar25;
            }
          }
        }
        goto LAB_0c78ddd6;
      }
    }
    piVar4 = *(int **)(unaff_r11 + 100);
    if ((uVar25 - 1 & uVar25) == 0) {
      uVar9 = uVar9 & uVar25 - 1;
LAB_0c78de2c:
      iVar21 = uVar9 << 2;
      *(int *)(unaff_r7 + 0x34) = iVar21;
      goto LAB_0c78dc6a;
    }
    if (uVar9 < uVar25) goto LAB_0c78de2c;
    iVar21 = uVar9 - uVar25 * (uVar9 / uVar25);
    *(int *)(unaff_r7 + 0x34) = iVar21 * 4;
    piVar26 = (int *)piVar4[iVar21];
    if (piVar26 != (int *)0x0) goto LAB_0c78dc72;
LAB_0c78ddfc:
    iVar21 = *(int *)(unaff_r7 + 0x34);
    *piVar6 = *(int *)(unaff_r11 + 0x6c);
    *(undefined4 *)(unaff_r11 + 0x6c) = piVar6;
    *(undefined4 **)((int)piVar4 + iVar21) = (undefined4 *)(unaff_r11 + 0x6c);
    if (*piVar6 != 0) {
      uVar16 = *(uint *)(*piVar6 + 4);
      if ((uVar25 & uVar25 - 1) == 0) {
        uVar16 = uVar16 & uVar25 - 1;
      }
      else if (uVar25 <= uVar16) {
        uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
      }
      *(int **)(*(int *)(unaff_r11 + 100) + uVar16 * 4) = piVar6;
    }
  }
  *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + 1;
  if (*(int *)(unaff_r7 + 0x30) == unaff_r7 + 0xd4) {
    return piVar4;
  }
  goto LAB_0c78dbbe;
LAB_0c78da20:
  iVar21 = *(int *)(unaff_r7 + 0x24);
  puVar24 = *(undefined4 **)(unaff_r7 + 0x28);
LAB_0c78da24:
  if (puVar24 == (undefined4 *)0x0) goto LAB_0c78da44;
  iVar21 = iVar21 + 0xc;
  if (unaff_r7 + 0xe0 == iVar21) goto LAB_0c78da36;
  goto LAB_0c78d91c;
code_r0x0c78e4b6:
  *piVar6 = *piVar4;
  *piVar4 = **(int **)(*(int *)(unaff_r11 + 100) + uVar25 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar25 * 4) = piVar4;
  piVar4 = (int *)*piVar6;
  goto joined_r0x0c78e4a4;
LAB_0c78da36:
  do {
    puVar10 = (undefined4 *)*puVar24;
    piVar6 = (int *)FUN_0c688864(puVar24,0x14);
    puVar24 = puVar10;
  } while (puVar10 != (undefined4 *)0x0);
LAB_0c78da44:
  puVar24 = *(undefined4 **)(unaff_r7 + 0x30);
  if (puVar24 == (undefined4 *)(unaff_r7 + 0xd4)) {
    return piVar6;
  }
  uVar16 = *(uint *)(unaff_r11 + 0x68);
  goto LAB_0c78dad0;
LAB_0c78dbac:
  puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x30) == unaff_r7 + 0xd4) {
    return piVar4;
  }
LAB_0c78dbbe:
  uVar16 = *(uint *)(unaff_r11 + 0x68);
  puVar24 = puVar10;
  goto LAB_0c78dad0;
code_r0x0c78dd98:
  *piVar4 = *piVar5;
  *piVar5 = **(int **)(*(int *)(unaff_r11 + 100) + uVar20 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar20 * 4) = piVar5;
  piVar26 = (int *)*piVar4;
  goto joined_r0x0c78dd82;
LAB_0c78e0fe:
  unaff_r11 = *(int *)(unaff_r7 + 0x1c);
  goto LAB_0c78d1f0;
code_r0x0c78e30e:
  *piVar6 = *piVar4;
  *piVar4 = **(int **)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar25 * 4) = piVar4;
  piVar4 = (int *)*piVar6;
  goto joined_r0x0c78e2fc;
LAB_0c78f68c:
  uVar32 = heapcheck();
  pbVar12 = (byte *)((ulonglong)uVar32 >> 0x20);
  iVar21 = (int)uVar32;
  uVar9 = func_0x0c4c85b0(pbVar12);
  pbVar17 = pbVar12;
  uVar16 = uVar9;
  uVar25 = uVar9;
  if (3 < uVar9) {
    do {
      pbVar18 = pbVar17 + 4;
      uVar25 = (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar25 * 0x5bd1e995;
      pbVar17 = pbVar18;
    } while (pbVar18 != pbVar12 + (uVar9 - 4 & 0xfffffffc) + 4);
    pbVar17 = pbVar12 + (uVar9 - 4 & 0xfffffffc) + 4;
    uVar16 = uVar9 & 3;
  }
  if (uVar16 == 2) {
LAB_0c78f77c:
    uVar25 = uVar25 ^ (uint)pbVar17[1] << 8;
  }
  else {
    if (uVar16 == 3) {
      uVar25 = uVar25 ^ (uint)pbVar17[2] << 0x10;
      goto LAB_0c78f77c;
    }
    if (uVar16 != 1) {
      uVar16 = *(uint *)(iVar21 + 0x68);
      goto joined_r0x0c78f796;
    }
  }
  uVar16 = *(uint *)(iVar21 + 0x68);
  uVar25 = (*pbVar17 ^ uVar25) * 0x5bd1e995;
joined_r0x0c78f796:
  if (uVar16 != 0) {
    uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
    uVar20 = uVar16 - 1;
    uVar25 = uVar25 ^ uVar25 >> 0xf;
    if ((uVar16 & uVar20) == 0) {
      uVar23 = uVar25 & uVar20;
    }
    else {
      uVar23 = uVar25;
      if (uVar16 <= uVar25) {
        uVar23 = uVar25 - uVar16 * (uVar25 / uVar16);
      }
    }
    piVar6 = *(int **)(*(int *)(iVar21 + 100) + uVar23 * 4);
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((uVar16 & uVar20) == 0) {
      do {
        if (uVar25 == piVar6[1]) {
          if ((piVar6[3] == uVar9) && (iVar21 = FUN_0c130b48(piVar6[2],pbVar12,uVar9), iVar21 == 0))
          {
LAB_0c78f76a:
            return (int *)(uint)*(byte *)(piVar6 + 4);
          }
        }
        else if (uVar23 != (uVar20 & piVar6[1])) {
          return (int *)0x0;
        }
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return (int *)0x0;
        }
      } while( true );
    }
    uVar20 = piVar6[1];
    if (uVar25 == uVar20) goto LAB_0c78f74e;
    while( true ) {
      if (uVar16 <= uVar20) {
        uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
      }
      if (uVar23 != uVar20) break;
      while( true ) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar20 = piVar6[1];
        if (uVar25 != uVar20) break;
LAB_0c78f74e:
        if ((uVar9 == piVar6[3]) && (iVar21 = FUN_0c130b48(piVar6[2],pbVar12,uVar9), iVar21 == 0))
        goto LAB_0c78f76a;
      }
    }
  }
  return (int *)0x0;
}


