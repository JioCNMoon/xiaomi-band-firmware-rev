// FUN_0c8ac0a8 @ 0xc8ac0a8  (thumb)

int FUN_0c8ac0a8(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint unaff_r4;
  uint uVar16;
  byte *pbVar17;
  uint *puVar18;
  int *unaff_r7;
  int *unaff_r10;
  int unaff_r11;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  
  if (unaff_r4 < 0xb) {
    *(char *)(unaff_r11 + 0x550) = (char)(unaff_r4 << 1);
    iVar4 = (int)unaff_r7 + 0x579;
  }
  else {
    cVar19 = 0xffffffee < unaff_r4;
    if (0xffffffef < unaff_r4) goto LAB_0c8ac880;
    uVar16 = unaff_r4 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar16);
    *(uint *)(unaff_r11 + 0x550) = uVar16 | 1;
    *(uint *)(unaff_r11 + 0x554) = unaff_r4;
    *(int *)(unaff_r11 + 0x558) = iVar4;
  }
  func_0x0c4c7d80(iVar4);
  *(undefined4 *)(unaff_r11 + 0x560) = 0x2cdb3054;
  *(int **)(unaff_r11 + 0x570) = unaff_r7 + 0x162;
  iVar4 = iRam2013da7c;
  uVar16 = uRam2013da78;
  param_3 = (byte *)(uRam2013da74 & 0xff);
  if ((int)param_3 << 0x1f < 0) {
    if (uRam2013da78 < 0xb) {
      *(char *)(unaff_r11 + 0x578) = (char)(uRam2013da78 << 1);
      iVar14 = (int)unaff_r7 + 0x5a1;
    }
    else {
      cVar19 = 0xffffffee < uRam2013da78;
      if (0xffffffef < uRam2013da78) goto LAB_0c8ac880;
      uVar10 = uRam2013da78 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c689664(uVar10);
      *(uint *)(unaff_r11 + 0x578) = uVar10 | 1;
      *(uint *)(unaff_r11 + 0x57c) = uVar16;
      *(int *)(unaff_r11 + 0x580) = iVar14;
    }
    func_0x0c4c7d80(iVar14,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x168] = uRam2013da74;
    unaff_r7[0x169] = uVar16;
    unaff_r7[0x16a] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x588) = 0x2cdb3078;
  *(int **)(unaff_r11 + 0x598) = unaff_r7 + 0x16c;
  iVar4 = iRam2013dab0;
  uVar16 = uRam2013daac;
  param_3 = (byte *)(uRam2013daa8 & 0xff);
  if ((int)param_3 << 0x1f < 0) {
    if (uRam2013daac < 0xb) {
      *(char *)(unaff_r11 + 0x5a0) = (char)(uRam2013daac << 1);
      iVar14 = (int)unaff_r7 + 0x5c9;
    }
    else {
      cVar19 = 0xffffffee < uRam2013daac;
      if (0xffffffef < uRam2013daac) goto LAB_0c8ac880;
      uVar10 = uRam2013daac + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c689664(uVar10);
      *(uint *)(unaff_r11 + 0x5a0) = uVar10 | 1;
      *(uint *)(unaff_r11 + 0x5a4) = uVar16;
      *(int *)(unaff_r11 + 0x5a8) = iVar14;
    }
    func_0x0c4c7d80(iVar14,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x172] = uRam2013daa8;
    unaff_r7[0x173] = uVar16;
    unaff_r7[0x174] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x5b0) = 0x2cdb309c;
  *(int **)(unaff_r11 + 0x5c0) = unaff_r7 + 0x176;
  iVar4 = iRam2013db18;
  uVar16 = uRam2013db14;
  param_3 = (byte *)(uRam2013db10 & 0xff);
  if ((int)param_3 << 0x1f < 0) {
    if (uRam2013db14 < 0xb) {
      *(char *)(unaff_r11 + 0x5c8) = (char)(uRam2013db14 << 1);
      iVar14 = (int)unaff_r7 + 0x5f1;
    }
    else {
      cVar19 = 0xffffffee < uRam2013db14;
      if (0xffffffef < uRam2013db14) goto LAB_0c8ac880;
      uVar10 = uRam2013db14 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c689664(uVar10);
      *(uint *)(unaff_r11 + 0x5c8) = uVar10 | 1;
      *(uint *)(unaff_r11 + 0x5cc) = uVar16;
      *(int *)(unaff_r11 + 0x5d0) = iVar14;
    }
    func_0x0c4c7d80(iVar14,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x17c] = uRam2013db10;
    unaff_r7[0x17d] = uVar16;
    unaff_r7[0x17e] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x5d8) = 0x2cdb30c0;
  *(int **)(unaff_r11 + 0x5e8) = unaff_r7 + 0x180;
  iVar4 = iRam2013d638;
  uVar16 = uRam2013d634;
  param_3 = (byte *)(uRam2013d630 & 0xff);
  if ((int)param_3 << 0x1f < 0) {
    if (uRam2013d634 < 0xb) {
      *(char *)(unaff_r11 + 0x5f0) = (char)(uRam2013d634 << 1);
      iVar14 = (int)unaff_r7 + 0x619;
    }
    else {
      cVar19 = 0xffffffee < uRam2013d634;
      if (0xffffffef < uRam2013d634) {
LAB_0c8ac880:
        heapcheck();
        if (cVar19 != '\0') {
          return 0x17;
        }
        iVar4 = FUN_0c8aae04();
        if (iVar4 != 0) {
          if (cRam000001fb == '\0') {
            *(int *)param_3 = iVar4;
          }
          else {
            iVar14 = FUN_0c689664(0x270);
            if (iVar14 != 0) {
              TWSAPP(iVar14,0x13,iVar4);
            }
            *(int *)param_3 = iVar14;
          }
          return 0;
        }
        return 1;
      }
      uVar10 = uRam2013d634 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c689664(uVar10);
      *(uint *)(unaff_r11 + 0x5f0) = uVar10 | 1;
      *(uint *)(unaff_r11 + 0x5f4) = uVar16;
      *(int *)(unaff_r11 + 0x5f8) = iVar14;
    }
    func_0x0c4c7d80(iVar14,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x186] = uRam2013d630;
    unaff_r7[0x187] = uVar16;
    unaff_r7[0x188] = iVar4;
  }
  uVar16 = 0;
  *unaff_r10 = 0;
  unaff_r10[1] = 0;
  unaff_r10[2] = 0;
  unaff_r10[3] = 0;
  unaff_r7[7] = (int)unaff_r7 + 0x29;
  *(int **)(unaff_r11 + 0x610) = unaff_r7 + 0x18a;
  pbVar8 = (byte *)unaff_r7[7];
  *(undefined4 *)(unaff_r11 + 0x600) = 0x2cdb30e4;
  unaff_r10[4] = 0x3f800000;
  *unaff_r7 = unaff_r11;
  do {
    if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
      pbVar17 = *(byte **)(pbVar8 + 3);
      pbVar8 = *(byte **)(pbVar8 + 7);
    }
    else {
      pbVar17 = (byte *)(uint)(pbVar8[-1] >> 1);
    }
    pbVar15 = pbVar8;
    param_3 = pbVar17;
    pbVar9 = pbVar17;
    if ((byte *)0x3 < pbVar17) {
      do {
        pbVar5 = pbVar15 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar15 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar15 = pbVar5;
      } while (pbVar5 != pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4);
      pbVar15 = pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      param_3 = (byte *)((uint)pbVar17 & 3);
    }
    if (param_3 == (byte *)0x2) {
LAB_0c8ab8dc:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[1] << 8);
LAB_0c8ab74c:
      param_3 = (byte *)(uint)*pbVar15;
      pbVar9 = (byte *)(((uint)pbVar9 ^ (uint)param_3) * 0x5bd1e995);
    }
    else {
      if (param_3 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[2] << 0x10);
        goto LAB_0c8ab8dc;
      }
      if (param_3 == (byte *)0x1) goto LAB_0c8ab74c;
    }
    uVar10 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if (uVar16 == 0) {
      unaff_r7[6] = 0;
    }
    else {
      uVar11 = uVar16 - 1;
      unaff_r7[4] = uVar11 & uVar16;
      if ((uVar11 & uVar16) == 0) {
        uVar23 = uVar10 & uVar11;
      }
      else {
        uVar23 = uVar10;
        if (uVar16 <= uVar10) {
          uVar23 = uVar10 - uVar16 * (uVar10 / uVar16);
        }
      }
      param_3 = (byte *)(uVar23 << 2);
      piVar12 = *(int **)(*unaff_r10 + uVar23 * 4);
      unaff_r7[6] = (int)param_3;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        unaff_r7[1] = (int)unaff_r10;
        unaff_r7[2] = (int)pbVar8;
        do {
          uVar13 = piVar12[1];
          if (uVar10 == uVar13) {
LAB_0c8ab7b8:
            uVar13 = (uint)*(byte *)(piVar12 + 2);
            pbVar8 = (byte *)(piVar12 + 2);
            param_3 = (byte *)(uVar13 << 0x1f);
            if ((int)param_3 < 0) goto LAB_0c8ab7c2;
LAB_0c8ab8a8:
            if (pbVar17 == (byte *)(uVar13 >> 1)) {
              if (pbVar17 != (byte *)0x0) {
                pbVar9 = (byte *)(unaff_r7[2] + -1);
                pbVar15 = pbVar8;
                while( true ) {
                  pbVar15 = pbVar15 + 1;
                  pbVar9 = pbVar9 + 1;
                  param_3 = (byte *)(uint)*pbVar9;
                  if ((byte *)(uint)*pbVar15 != param_3) break;
                  if (pbVar8 + ((uVar13 >> 1) - (int)pbVar15) == (byte *)0x0) goto LAB_0c8ab8d0;
                }
                goto LAB_0c8ab7da;
              }
              goto LAB_0c8ab8d0;
            }
          }
          else {
            param_3 = (byte *)unaff_r7[4];
            if (param_3 != (byte *)0x0) {
              do {
                if (uVar16 <= uVar13) {
                  param_3 = (byte *)(uVar13 / uVar16);
                  uVar13 = uVar13 - uVar16 * (int)param_3;
                }
                if ((uVar23 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c8ab7e0;
                uVar13 = piVar12[1];
              } while (uVar10 != uVar13);
              goto LAB_0c8ab7b8;
            }
            do {
              if ((uVar23 != (uVar11 & uVar13)) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8ab7e0;
              uVar13 = piVar12[1];
            } while (uVar10 != uVar13);
            uVar13 = (uint)*(byte *)(piVar12 + 2);
            pbVar8 = (byte *)(piVar12 + 2);
            param_3 = (byte *)(uVar13 << 0x1f);
            if (-1 < (int)param_3) goto LAB_0c8ab8a8;
LAB_0c8ab7c2:
            if ((*(byte **)(pbVar8 + 4) == pbVar17) &&
               (param_3 = pbVar17, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),unaff_r7[2]),
               iVar4 == 0)) {
LAB_0c8ab8d0:
              unaff_r10 = (int *)unaff_r7[1];
              goto LAB_0c8ab874;
            }
          }
LAB_0c8ab7da:
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c8ab7e0:
        unaff_r10 = (int *)unaff_r7[1];
      }
    }
    piVar12 = (int *)FUN_0c689664(0x30);
    if (piVar12 + 2 != (int *)0x0) {
      param_3 = (byte *)unaff_r7[7];
      if ((int)((uint)param_3[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(param_3 + 3);
        iVar4 = *(int *)(param_3 + 7);
        if (uVar11 < 0xb) {
          *(char *)(piVar12 + 2) = (char)(uVar11 << 1);
          iVar14 = (int)piVar12 + 9;
        }
        else {
          cVar19 = 0xffffffee < uVar11;
          unaff_r7[2] = iVar4;
          if (0xffffffef < uVar11) goto LAB_0c8ac880;
          uVar23 = uVar11 + 0x10 & 0xfffffff0;
          unaff_r7[4] = uVar23;
          iVar14 = FUN_0c689664(uVar23);
          uVar23 = unaff_r7[4];
          piVar12[4] = iVar14;
          piVar12[2] = uVar23 | 1;
          iVar4 = unaff_r7[2];
          piVar12[3] = uVar11;
        }
        param_3 = (byte *)(uVar11 + 1);
        func_0x0c4c7d80(iVar14,iVar4);
      }
      else {
        pbVar8 = param_3 + -1;
        iVar4 = *(int *)(param_3 + 3);
        param_3 = *(byte **)(param_3 + 7);
        piVar12[2] = *(int *)pbVar8;
        piVar12[3] = iVar4;
        piVar12[4] = (int)param_3;
      }
      piVar2 = *(int **)(unaff_r7[7] + 0x1f);
      if (piVar2 != (int *)0x0) {
        if (piVar2 == (int *)(unaff_r7[7] + 0xf)) {
          piVar12[10] = (int)(piVar12 + 6);
          (**(code **)(*piVar2 + 0xc))();
          goto LAB_0c8ab820;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 8))();
      }
      piVar12[10] = (int)piVar2;
    }
LAB_0c8ab820:
    *piVar12 = 0;
    fVar20 = (float)unaff_r10[4];
    fVar22 = (float)(unaff_r10[3] + 1);
    fVar21 = (float)uVar16 * fVar20;
    piVar12[1] = uVar10;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (uVar16 == 0) {
        uVar11 = 1;
        goto LAB_0c8ab8f0;
      }
      iVar4 = *unaff_r10;
      iVar14 = unaff_r7[6];
LAB_0c8ab85c:
      piVar2 = *(int **)(iVar4 + iVar14);
      if (piVar2 != (int *)0x0) goto LAB_0c8ab864;
LAB_0c8aba0c:
      iVar14 = unaff_r10[2];
      unaff_r10[2] = (int)piVar12;
      *piVar12 = iVar14;
      *(int **)(iVar4 + unaff_r7[6]) = unaff_r10 + 2;
      if (*piVar12 != 0) {
        uVar10 = *(uint *)(*piVar12 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar10 = uVar10 & uVar16 - 1;
        }
        else if (uVar16 <= uVar10) {
          uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
        }
        *(int **)(*unaff_r10 + uVar10 * 4) = piVar12;
      }
    }
    else {
      uVar11 = uVar16 * 2;
      if (uVar16 < 3) {
        uVar11 = uVar11 + 1;
      }
      else if ((uVar16 - 1 & uVar16) != 0) {
        uVar11 = uVar11 + 1;
      }
LAB_0c8ab8f0:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar23 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar23 < uVar11) {
        uVar23 = uVar11;
      }
      if (uVar23 == 1) {
        uVar16 = unaff_r10[1];
        if (uVar16 < 2) {
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar4 = *unaff_r10;
          *unaff_r10 = (int)puVar3;
          if (iVar4 != 0) {
            uVar23 = 2;
LAB_0c8ab93a:
            FUN_0c688864(iVar4,unaff_r10[1] << 2);
            puVar3 = (undefined4 *)*unaff_r10;
            goto LAB_0c8ab948;
          }
          uVar23 = 2;
          *puVar3 = 0;
          unaff_r10[1] = 2;
LAB_0c8ab95a:
          iVar4 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
            if (iVar4 == uVar23 * 4) break;
            puVar3 = (undefined4 *)*unaff_r10;
          }
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar11 = uVar23 - 1;
            uVar16 = piVar2[1];
            if ((uVar11 & uVar23) == 0) {
LAB_0c8abbe2:
              *(int **)(*unaff_r10 + (uVar16 & uVar11) * 4) = unaff_r10 + 2;
              uVar16 = uVar16 & uVar11;
              piVar6 = (int *)*piVar2;
              while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                uVar23 = piVar7[1] & uVar11;
                if (uVar23 != uVar16) {
                  if (*(int *)(*unaff_r10 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar23 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r10 + uVar23 * 4);
                    **(int **)(*unaff_r10 + uVar23 * 4) = (int)piVar7;
                    piVar7 = piVar2;
                    uVar23 = uVar16;
                  }
                }
                uVar16 = uVar23;
                piVar2 = piVar7;
                piVar6 = (int *)*piVar7;
              }
            }
            else {
              if (uVar23 <= uVar16) {
                uVar16 = uVar16 - uVar23 * (uVar16 / uVar23);
              }
              *(int **)(*unaff_r10 + uVar16 * 4) = unaff_r10 + 2;
              for (piVar6 = (int *)*piVar2; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
                uVar11 = piVar6[1];
                if (uVar23 <= uVar11) {
                  uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
                }
                if (uVar11 != uVar16) {
                  if (*(int *)(*unaff_r10 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar11 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r10 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r10 + uVar11 * 4) = piVar6;
                    piVar6 = piVar2;
                    uVar11 = uVar16;
                  }
                }
                piVar2 = piVar6;
                uVar16 = uVar11;
              }
            }
          }
          goto LAB_0c8ab9e6;
        }
        uVar23 = 2;
LAB_0c8aba52:
        if (uVar16 <= uVar23) goto LAB_0c8ab9ea;
        fVar20 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
        uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
        if ((uVar16 < 3) || ((uVar16 - 1 & uVar16) != 0)) {
          uVar11 = FUN_0c14b6ec();
          if (uVar23 < uVar11) {
LAB_0c8abb70:
            uVar23 = uVar11;
            if (uVar16 <= uVar11) goto LAB_0c8ab9e6;
            goto LAB_0c8aba9a;
          }
LAB_0c8abd18:
          if (uVar23 != 0) goto LAB_0c8aba9a;
          iVar4 = *unaff_r10;
          *unaff_r10 = 0;
          if (iVar4 == 0) {
            unaff_r10[1] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(iVar4,unaff_r10[1] << 2);
            iVar4 = *unaff_r10;
            unaff_r10[1] = 0;
          }
          uVar16 = 0;
LAB_0c8aba3e:
          iVar14 = uVar10 << 2;
          unaff_r7[6] = iVar14;
          goto LAB_0c8ab85c;
        }
        if (uVar11 < 2) {
          if (uVar11 <= uVar23) goto LAB_0c8abd18;
          uVar23 = 1;
        }
        else {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar23 < uVar11) goto LAB_0c8abb70;
LAB_0c8aba9a:
          cVar19 = 0x3fffffff < uVar23;
          if ((bool)cVar19) goto LAB_0c8ac880;
        }
        puVar3 = (undefined4 *)FUN_0c689664(uVar23 * 4);
        iVar4 = *unaff_r10;
        *unaff_r10 = (int)puVar3;
        if (iVar4 == 0) {
          unaff_r10[1] = uVar23;
        }
        else {
          FUN_0c688864(iVar4,unaff_r10[1] << 2);
          puVar3 = (undefined4 *)*unaff_r10;
          unaff_r10[1] = uVar23;
        }
        uVar16 = 0;
        *puVar3 = 0;
        if (uVar23 == 1) {
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar11 = piVar2[1];
LAB_0c8ac81c:
            *(int **)(*unaff_r10 + (uVar11 & uVar16) * 4) = unaff_r10 + 2;
            uVar11 = uVar11 & uVar16;
            piVar6 = (int *)*piVar2;
            while (piVar7 = piVar6, piVar7 != (int *)0x0) {
              uVar23 = piVar7[1] & uVar16;
              if (uVar23 != uVar11) {
                if (*(int *)(*unaff_r10 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r10 + uVar23 * 4) = piVar2;
                }
                else {
                  *piVar2 = *piVar7;
                  *piVar7 = **(undefined4 **)(*unaff_r10 + uVar23 * 4);
                  **(int **)(*unaff_r10 + uVar23 * 4) = (int)piVar7;
                  piVar7 = piVar2;
                  uVar23 = uVar11;
                }
              }
              uVar11 = uVar23;
              piVar2 = piVar7;
              piVar6 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r10 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar23 * 4 != iVar4);
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar16 = uVar23 - 1;
            uVar11 = piVar2[1];
            if ((uVar16 & uVar23) == 0) goto LAB_0c8ac81c;
            if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            *(int **)(*unaff_r10 + uVar11 * 4) = unaff_r10 + 2;
LAB_0c8abb18:
            uVar16 = uVar11;
            piVar6 = piVar2;
            piVar2 = (int *)*piVar6;
            if (piVar2 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar2[1];
                if (uVar23 <= uVar11) {
                  uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
                }
                if (uVar11 == uVar16) goto LAB_0c8abb18;
                if (*(int *)(*unaff_r10 + uVar11 * 4) == 0) break;
                *piVar6 = *piVar2;
                *piVar2 = **(int **)(*unaff_r10 + uVar11 * 4);
                **(undefined4 **)(*unaff_r10 + uVar11 * 4) = piVar2;
                piVar2 = (int *)*piVar6;
                if (piVar2 == (int *)0x0) goto LAB_0c8ab9e6;
              }
              *(int **)(*unaff_r10 + uVar11 * 4) = piVar6;
              goto LAB_0c8abb18;
            }
          }
        }
        goto LAB_0c8ab9e6;
      }
      if ((uVar23 - 1 & uVar23) != 0) {
        uVar23 = FUN_0c14b6ec(uVar23);
      }
      uVar16 = unaff_r10[1];
      if (uVar23 <= uVar16) goto LAB_0c8aba52;
      cVar19 = 0x3fffffff < uVar23;
      if ((bool)cVar19) goto LAB_0c8ac880;
      puVar3 = (undefined4 *)FUN_0c689664(uVar23 << 2);
      iVar4 = *unaff_r10;
      *unaff_r10 = (int)puVar3;
      if (iVar4 != 0) goto LAB_0c8ab93a;
LAB_0c8ab948:
      unaff_r10[1] = uVar23;
      *puVar3 = 0;
      if (uVar23 != 1) {
        puVar3 = (undefined4 *)*unaff_r10;
        goto LAB_0c8ab95a;
      }
      piVar2 = (int *)unaff_r10[2];
      if (piVar2 != (int *)0x0) {
        uVar11 = 0;
        uVar16 = piVar2[1];
        goto LAB_0c8abbe2;
      }
LAB_0c8ab9e6:
      uVar16 = unaff_r10[1];
LAB_0c8ab9ea:
      iVar4 = *unaff_r10;
      if ((uVar16 - 1 & uVar16) == 0) {
        uVar10 = uVar10 & uVar16 - 1;
        goto LAB_0c8aba3e;
      }
      if (uVar10 < uVar16) goto LAB_0c8aba3e;
      iVar14 = (uVar10 - uVar16 * (uVar10 / uVar16)) * 4;
      unaff_r7[6] = iVar14;
      piVar2 = *(int **)(iVar4 + iVar14);
      if (piVar2 == (int *)0x0) goto LAB_0c8aba0c;
LAB_0c8ab864:
      *piVar12 = *piVar2;
      *piVar2 = (int)piVar12;
    }
    unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c8ab874:
    pbVar8 = (byte *)(unaff_r7[7] + 0x28);
    unaff_r7[7] = (int)pbVar8;
    if (pbVar8 == (byte *)((int)unaff_r7 + 0x641)) break;
    uVar16 = unaff_r10[1];
  } while( true );
  iVar4 = *unaff_r7;
  piRam2013d268 = unaff_r10;
  FUN_0c689614(0x2013d264);
  piVar12 = unaff_r7 + 0x18a;
LAB_0c8abc5a:
  piVar2 = (int *)piVar12[4];
  puVar18 = (uint *)(piVar12 + -4);
  if (piVar2 == piVar12) goto LAB_0c8abc86;
LAB_0c8abc64:
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  bVar1 = *(byte *)(piVar12 + -4);
  piVar6 = piVar12;
  while (-1 < (int)((uint)bVar1 << 0x1f)) {
    piVar12 = piVar6 + -10;
    if (piVar12 == (int *)(iVar4 + -0x18)) goto LAB_0c8aae20;
    piVar2 = (int *)piVar6[-6];
    puVar18 = (uint *)(piVar6 + -0xe);
    if (piVar2 != piVar12) goto LAB_0c8abc64;
LAB_0c8abc86:
    (**(code **)(*piVar12 + 0x10))(piVar12);
    piVar6 = piVar12;
    bVar1 = *(byte *)(piVar12 + -4);
  }
  piVar12 = piVar6 + -10;
  FUN_0c688864(piVar6[-2],*puVar18 & 0xfffffffe);
  if (piVar12 != (int *)(iVar4 + -0x18)) goto LAB_0c8abc5a;
LAB_0c8aae20:
  piVar12 = piRam2013d268;
  pbVar8 = (byte *)unaff_r7[5];
  if ((int)((uint)*pbVar8 << 0x1f) < 0) {
    pbVar17 = *(byte **)(pbVar8 + 4);
    pbVar8 = *(byte **)(pbVar8 + 8);
  }
  else {
    pbVar17 = (byte *)(uint)(*pbVar8 >> 1);
    pbVar8 = pbVar8 + 1;
  }
  pbVar9 = pbVar17;
  pbVar15 = pbVar17;
  pbVar5 = pbVar8;
  if ((byte *)0x3 < pbVar17) {
    pbVar9 = pbVar8;
    do {
      pbVar5 = pbVar9 + 4;
      pbVar15 = (byte *)((int)pbVar15 * 0x5bd1e995 ^
                        (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar9 = pbVar5;
    } while (pbVar5 != pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4);
    pbVar9 = (byte *)((uint)pbVar17 & 3);
    pbVar5 = pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar9 == (byte *)0x2) {
LAB_0c8aaeb6:
    pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar5[1] << 8);
LAB_0c8aaebc:
    uVar16 = piRam2013d268[1];
    pbVar15 = (byte *)(((uint)*pbVar5 ^ (uint)pbVar15) * 0x5bd1e995);
  }
  else {
    if (pbVar9 == (byte *)0x3) {
      pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c8aaeb6;
    }
    if (pbVar9 == (byte *)0x1) goto LAB_0c8aaebc;
    uVar16 = piRam2013d268[1];
  }
  if (uVar16 == 0) {
LAB_0c8aae80:
    FUN_0c9089b4(2,0x2cca6ccc,0x2cca6cdc);
    iVar4 = FUN_0c689664(0x270);
    if (iVar4 != 0) {
      FUN_0c8ad25c(iVar4,unaff_r7[3],0);
    }
    return iVar4;
  }
  uVar10 = ((uint)pbVar15 ^ (uint)pbVar15 >> 0xd) * 0x5bd1e995;
  uVar11 = uVar16 - 1;
  uVar10 = uVar10 ^ uVar10 >> 0xf;
  unaff_r7[7] = uVar16 & uVar11;
  if ((uVar16 & uVar11) == 0) {
    uVar23 = uVar10 & uVar11;
  }
  else {
    uVar23 = uVar10;
    if (uVar16 <= uVar10) {
      uVar23 = uVar10 - uVar16 * (uVar10 / uVar16);
    }
  }
  piVar12 = *(int **)(*piVar12 + uVar23 * 4);
  if (piVar12 == (int *)0x0) goto LAB_0c8aae80;
  piVar12 = (int *)*piVar12;
  do {
    if (piVar12 == (int *)0x0) goto LAB_0c8aae80;
    uVar13 = piVar12[1];
    if (uVar10 == uVar13) {
LAB_0c8aaf28:
      bVar1 = *(byte *)(piVar12 + 2);
    }
    else {
      if (unaff_r7[7] != 0) {
        do {
          while (uVar13 < uVar16) {
            if ((uVar23 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c8aae80;
            uVar13 = piVar12[1];
            if (uVar13 == uVar10) goto LAB_0c8aaf28;
          }
          if ((uVar23 != uVar13 - uVar16 * (uVar13 / uVar16)) ||
             (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8aae80;
          uVar13 = piVar12[1];
        } while (uVar10 != uVar13);
        goto LAB_0c8aaf28;
      }
      do {
        if ((uVar23 != (uVar11 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
        goto LAB_0c8aae80;
        uVar13 = piVar12[1];
      } while (uVar10 != uVar13);
      bVar1 = *(byte *)(piVar12 + 2);
    }
    param_3 = (byte *)((uint)bVar1 << 0x1f);
    if ((int)param_3 < 0) {
      if ((byte *)piVar12[3] == pbVar17) {
        iVar4 = piVar12[4];
        unaff_r7[6] = (int)pbVar8;
        param_3 = pbVar17;
        iVar4 = FUN_0c130b48(iVar4);
        pbVar8 = (byte *)unaff_r7[6];
        if (iVar4 == 0) goto LAB_0c8aaf98;
      }
    }
    else if (pbVar17 == (byte *)(uint)(bVar1 >> 1)) {
      if (pbVar17 != (byte *)0x0) {
        param_3 = pbVar8 + -1;
        pbVar15 = (byte *)(piVar12 + 2);
        do {
          pbVar15 = pbVar15 + 1;
          param_3 = param_3 + 1;
          if (*pbVar15 != *param_3) goto LAB_0c8aaf4a;
        } while ((byte *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) != (byte *)0x0);
      }
LAB_0c8aaf98:
      piVar12 = (int *)piVar12[10];
      unaff_r7[9] = unaff_r7[3];
      cVar19 = true;
      if (piVar12 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar12 + 0x18))(piVar12,unaff_r7 + 9);
        return iVar4;
      }
      goto LAB_0c8ac880;
    }
LAB_0c8aaf4a:
    piVar12 = (int *)*piVar12;
  } while( true );
}


