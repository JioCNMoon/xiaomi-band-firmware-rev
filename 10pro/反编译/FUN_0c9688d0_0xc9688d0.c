// FUN_0c9688d0 @ 0xc9688d0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9688d0(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *unaff_r4;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r5;
  int *piVar20;
  int *piVar21;
  int *unaff_r6;
  int *piVar22;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *in_lr;
  uint uVar23;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c9688d0:
  piVar20 = unaff_r9;
  if ((int *)*unaff_r6 != param_3) goto LAB_0c9688c0;
LAB_0c9688d6:
  unaff_r11 = unaff_r5;
  unaff_r9 = piVar20;
  if (unaff_r11 == (int *)0x0) {
LAB_0c968900:
    if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
      in_r12 = (int *)(unaff_r7 + 0x138);
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
      piVar20 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
      unaff_r9 = unaff_r5;
      if (unaff_r5 != (int *)0x0) {
        uVar18 = (int)unaff_r5 - 1;
        in_r12 = (int *)((uint)unaff_r5 & uVar18);
        if (in_r12 == (int *)0x0) {
          piVar13 = (int *)((uint)piVar20 & uVar18);
        }
        else {
          piVar13 = piVar20;
          if (unaff_r5 <= piVar20) {
            piVar13 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (int *)((int)piVar13 << 2);
        piVar15 = *(int **)(*unaff_r4 + (int)piVar13 * 4);
        if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
          if (in_r12 == (int *)0x0) {
            do {
              if (piVar20 == (int *)piVar15[1]) {
                in_r12 = (int *)piVar15[2];
                if (piVar20 == in_r12) goto joined_r0x0c968e44;
              }
              else {
                in_r12 = (int *)((uint)piVar15[1] & uVar18);
                if (piVar13 != in_r12) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              in_r12 = (int *)piVar15[1];
              if (piVar20 == in_r12) {
                in_r12 = (int *)piVar15[2];
                if (piVar20 == in_r12) goto joined_r0x0c968e44;
              }
              else {
                if (unaff_r5 <= in_r12) {
                  in_r12 = (int *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
                }
                if (piVar13 != in_r12) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      piVar13 = (int *)FUN_0c689664(0x24);
      piVar15 = piVar13 + 2;
      unaff_r11 = unaff_r10;
      if (piVar15 != (int *)0x0) {
        iVar17 = unaff_r10[-6];
        piVar13[2] = unaff_r10[-7];
        iVar3 = unaff_r10[-5];
        piVar13[3] = iVar17;
        piVar13[4] = iVar3;
        if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
          in_r12 = (int *)unaff_r10[-3];
          *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
          if (in_r12 < (int *)0xb) {
            *(char *)(piVar13 + 5) = (char)((int)in_r12 << 1);
            iVar17 = (int)piVar13 + 0x15;
          }
          else {
            cVar26 = SCARRY4((int)in_r12,0x11);
            cVar25 = (int)in_r12 + 0x11 < 0;
            *(int **)(unaff_r7 + 0x10) = piVar15;
            if ((int *)0xffffffef < in_r12) goto LAB_0c96a406;
            *(int **)(unaff_r7 + 0x14) = in_r12;
            *(uint *)(unaff_r7 + 0x18) = (uint)(in_r12 + 4) & 0xfffffff0;
            iVar17 = FUN_0c689664((uint)(in_r12 + 4) & 0xfffffff0);
            uVar18 = *(uint *)(unaff_r7 + 0x18);
            piVar15 = *(int **)(unaff_r7 + 0x10);
            in_r12 = *(int **)(unaff_r7 + 0x14);
            piVar15[4] = (int)in_r12;
            piVar15[5] = iVar17;
            piVar15[3] = uVar18 | 1;
          }
          *(int **)(unaff_r7 + 0x18) = piVar15;
          func_0x0ca00680(iVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)in_r12 + 1);
          piVar15 = *(int **)(unaff_r7 + 0x18);
        }
        else {
          iVar17 = unaff_r10[-3];
          iVar3 = unaff_r10[-2];
          piVar13[5] = unaff_r10[-4];
          piVar13[6] = iVar17;
          piVar13[7] = iVar3;
        }
        in_r12 = (int *)(uint)*(byte *)(unaff_r10 + -1);
        *(byte *)(piVar15 + 6) = *(byte *)(unaff_r10 + -1);
      }
      fVar27 = (float)unaff_r4[4];
      fVar29 = (float)(unaff_r4[3] + 1);
      fVar28 = (float)unaff_r5 * fVar27;
      piVar13[1] = (int)piVar20;
      *piVar13 = 0;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (unaff_r5 == (int *)0x0) {
          piVar15 = (int *)0x1;
          goto LAB_0c9691c4;
        }
        iVar17 = *unaff_r4;
LAB_0c968dfa:
        puVar16 = *(undefined4 **)(iVar17 + (int)unaff_r9);
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
        iVar3 = unaff_r4[2];
        unaff_r4[2] = (int)piVar13;
        *piVar13 = iVar3;
        *(undefined4 *)(iVar17 + (int)unaff_r9) = 0x2013db04;
        if (*piVar13 != 0) {
          piVar20 = *(int **)(*piVar13 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar20 = (int *)((uint)piVar20 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
          }
          in_r12 = (int *)*unaff_r4;
          in_r12[(int)piVar20] = (int)piVar13;
        }
      }
      else {
        piVar15 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
LAB_0c9691c4:
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r9 < piVar15) {
          unaff_r9 = piVar15;
        }
        if (unaff_r9 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r4[1];
          if ((int *)0x1 < unaff_r5) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c969480;
          }
          puVar16 = (undefined4 *)FUN_0c689664(8);
          iVar17 = *unaff_r4;
          *unaff_r4 = (int)puVar16;
          if (iVar17 != 0) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c96920c;
          }
          *puVar16 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r4[1] = 2;
LAB_0c969226:
          iVar17 = 4;
          do {
            in_r12 = (int *)*unaff_r4;
            *(undefined4 *)((int)in_r12 + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (iVar17 != (int)unaff_r9 * 4);
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            in_r12 = (int *)((int)unaff_r9 + -1);
            piVar14 = (int *)piVar15[1];
            if (((uint)in_r12 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
              }
              in_r12 = (int *)0x2013db04;
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
              piVar21 = (int *)*piVar15;
joined_r0x0c96925e:
              if (piVar21 != (int *)0x0) {
                do {
                  piVar12 = (int *)piVar21[1];
                  if (unaff_r9 <= piVar12) {
                    in_r12 = (int *)((uint)piVar12 / (uint)unaff_r9);
                    piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * (int)in_r12);
                  }
                  if (piVar12 != piVar14) {
                    in_r12 = (int *)*unaff_r4;
                    if (in_r12[(int)piVar12] != 0) goto code_r0x0c96926e;
                    in_r12[(int)piVar12] = (int)piVar15;
                  }
                  piVar22 = (int *)*piVar21;
                  piVar14 = piVar12;
                  piVar15 = piVar21;
                  piVar21 = piVar22;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c969708:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)in_r12) * 4) = 0x2013db04;
            uVar18 = (uint)piVar14 & (uint)in_r12;
            piVar14 = (int *)*piVar15;
            while (piVar21 = piVar14, piVar21 != (int *)0x0) {
              uVar23 = piVar21[1] & (uint)in_r12;
              if (uVar23 != uVar18) {
                if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r4 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar21;
                  uVar23 = uVar18;
                  piVar21 = piVar15;
                }
              }
              uVar18 = uVar23;
              piVar15 = piVar21;
              piVar14 = (int *)*piVar21;
            }
          }
LAB_0c9692a6:
          unaff_r5 = (int *)unaff_r4[1];
        }
        else {
          if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (int *)unaff_r4[1];
          if (unaff_r5 < unaff_r9) {
            cVar26 = SBORROW4((int)unaff_r9,0x40000000);
            cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
            if (unaff_r9 < (int *)0x40000000) {
              puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar17 = *unaff_r4;
              *unaff_r4 = (int)puVar16;
              if (iVar17 != 0) {
LAB_0c96920c:
                FUN_0c688864(iVar17,unaff_r4[1] << 2);
                puVar16 = (undefined4 *)*unaff_r4;
              }
              in_r12 = (int *)0x0;
              unaff_r4[1] = (int)unaff_r9;
              *puVar16 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
              piVar15 = (int *)unaff_r4[2];
              if (piVar15 != (int *)0x0) {
                in_r12 = (int *)0x0;
                piVar14 = (int *)piVar15[1];
                goto LAB_0c969708;
              }
              goto LAB_0c9692a6;
            }
            goto LAB_0c96a406;
          }
LAB_0c969480:
          if (unaff_r9 < unaff_r5) {
            fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            piVar15 = unaff_r9;
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar14 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar14) {
LAB_0c96959a:
                piVar15 = piVar14;
                if (unaff_r5 <= piVar14) goto LAB_0c9692a6;
              }
              else {
LAB_0c96982e:
                if (unaff_r9 == (int *)0x0) {
                  iVar17 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar17 == 0) {
                    unaff_r4[1] = 0;
                    iVar17 = 0;
                  }
                  else {
                    FUN_0c688864(iVar17,unaff_r4[1] << 2);
                    iVar17 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)piVar20 << 2);
                  goto LAB_0c968dfa;
                }
              }
LAB_0c9694c6:
              cVar26 = SBORROW4((int)piVar15,0x40000000);
              cVar25 = (int)(piVar15 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar14) {
                in_r12 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                piVar14 = (int *)(1 << ((uint)in_r12 & 0xff));
                if (unaff_r9 < piVar14) goto LAB_0c96959a;
                goto LAB_0c9694c6;
              }
              if (piVar14 <= unaff_r9) goto LAB_0c96982e;
              piVar15 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x1c) = piVar15;
            puVar16 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
            iVar17 = *unaff_r4;
            piVar14 = *(int **)(unaff_r7 + 0x1c);
            *unaff_r4 = (int)puVar16;
            if (iVar17 == 0) {
              unaff_r4[1] = (int)piVar14;
            }
            else {
              iVar3 = unaff_r4[1];
              *(int **)(unaff_r7 + 0x1c) = piVar14;
              FUN_0c688864(iVar17,iVar3 << 2);
              piVar14 = *(int **)(unaff_r7 + 0x1c);
              puVar16 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (int)piVar14;
            }
            in_r12 = (int *)0x0;
            *puVar16 = 0;
            if (piVar14 == (int *)0x1) {
              piVar15 = (int *)unaff_r4[2];
              if (piVar15 != (int *)0x0) {
                piVar21 = (int *)piVar15[1];
                goto LAB_0c96a22c;
              }
            }
            else {
              iVar17 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar17) = 0;
                iVar17 = iVar17 + 4;
              } while ((int)piVar15 * 4 - iVar17 != 0);
              piVar15 = (int *)unaff_r4[2];
              if (piVar15 != (int *)0x0) {
                in_r12 = (int *)((int)piVar14 + -1);
                piVar21 = (int *)piVar15[1];
                if (((uint)in_r12 & (uint)piVar14) != 0) {
                  if (piVar14 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14))
                    ;
                  }
                  in_r12 = (int *)*unaff_r4;
                  in_r12[(int)piVar21] = 0x2013db04;
                  piVar12 = (int *)*piVar15;
joined_r0x0c96953a:
                  if (piVar12 != (int *)0x0) {
                    do {
                      in_r12 = (int *)piVar12[1];
                      if (piVar14 <= in_r12) {
                        in_r12 = (int *)((int)in_r12 - (int)piVar14 * ((uint)in_r12 / (uint)piVar14)
                                        );
                      }
                      if (in_r12 != piVar21) {
                        if (*(int *)(*unaff_r4 + (int)in_r12 * 4) != 0) goto code_r0x0c969552;
                        *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar15;
                      }
                      piVar22 = (int *)*piVar12;
                      piVar15 = piVar12;
                      piVar12 = piVar22;
                      piVar21 = in_r12;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9692a6;
                }
LAB_0c96a22c:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)in_r12) * 4) = 0x2013db04;
                uVar18 = (uint)piVar21 & (uint)in_r12;
                piVar14 = (int *)*piVar15;
                while (piVar21 = piVar14, piVar21 != (int *)0x0) {
                  uVar23 = piVar21[1] & (uint)in_r12;
                  if (uVar23 != uVar18) {
                    if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar21;
                      *piVar21 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                      **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar21;
                      piVar21 = piVar15;
                      uVar23 = uVar18;
                    }
                  }
                  uVar18 = uVar23;
                  piVar15 = piVar21;
                  piVar14 = (int *)*piVar21;
                }
              }
            }
            goto LAB_0c9692a6;
          }
        }
        iVar17 = *unaff_r4;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)unaff_r5 - 1U);
LAB_0c96931c:
          unaff_r9 = (int *)((int)piVar20 << 2);
          goto LAB_0c968dfa;
        }
        if (piVar20 < unaff_r5) goto LAB_0c96931c;
        unaff_r9 = (int *)(((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5)) * 4);
        puVar16 = *(undefined4 **)(iVar17 + (int)unaff_r9);
        if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
        in_r12 = (int *)*puVar16;
        *piVar13 = (int)in_r12;
        *puVar16 = piVar13;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
    }
LAB_0c96890c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0xd4);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
      bVar1 = *(byte *)(unaff_r7 + 0xd4);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0xb8);
    }
    else {
      bVar1 = *(byte *)(unaff_r7 + 0xb8);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
    }
    uVar2 = uRam2cc9d19c;
    piVar13 = (int *)0x0;
    unaff_r11 = (int *)0x2013dae8;
    *(undefined4 *)(unaff_r7 + 0x8c) = 8;
    piVar20 = piRam2013daec;
    puVar16 = _FUN_0c968bc8;
    *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
    *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
    *(undefined1 *)(unaff_r7 + 0xa8) = 1;
    uVar2 = *puVar16;
    uVar5 = puVar16[1];
    *(undefined1 *)(unaff_r7 + 0x91) = 0;
    *(undefined1 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
    *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
    *(undefined1 *)(unaff_r7 + 0xa5) = 0;
    if (piVar20 != (int *)0x0) {
      do {
        piRam2013dae8[(int)piVar13] = 0;
        piVar15 = piRam2013daf0;
        piVar13 = (int *)((int)piVar13 + 1);
      } while (piVar20 != piVar13);
      piRam2013daf0 = (int *)0x0;
      uRam2013daf4 = 0;
      if (piVar15 != (int *)0x0) {
        unaff_r9 = (int *)0x5bd1e995;
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
        iVar17 = *(int *)(unaff_r7 + 0x1c);
        pbVar4 = (byte *)(piVar15 + 2);
        FUN_0c15daf8(pbVar4,iVar17);
        piVar20 = (int *)(uint)*pbVar4;
        bVar24 = -1 < (int)piVar20 << 0x1f;
        if (bVar24) {
          piVar20 = (int *)(uint)(*pbVar4 >> 1);
        }
        *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar17 + 0xc);
        if (bVar24) {
          pbVar6 = (byte *)((int)piVar15 + 9);
        }
        else {
          piVar20 = (int *)piVar15[3];
          pbVar6 = (byte *)piVar15[4];
        }
        unaff_r10 = (int *)*piVar15;
        unaff_r5 = piVar20;
        if ((int *)0x3 < piVar20) {
          pbVar8 = pbVar6;
          piVar13 = piVar20;
          do {
            pbVar7 = pbVar8 + 4;
            piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar7;
          } while (pbVar7 != pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar20 & 3);
          pbVar6 = pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
          piVar20 = piVar13;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
          piVar20 = (int *)(((uint)*pbVar6 ^ (uint)piVar20) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[2] << 0x10);
            goto LAB_0c969a64;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
        }
        uVar18 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
        piVar13 = (int *)(uVar18 ^ uVar18 >> 0xf);
        piVar15[1] = (int)piVar13;
        piVar20 = piRam2013daec;
        if (piRam2013daec == (int *)0x0) {
          fVar28 = (float)(uRam2013daf4 + 1);
          if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
            unaff_r4 = (int *)0x0;
LAB_0c969cca:
            piVar13 = (int *)((int)unaff_r4 + 1);
          }
          else {
            piVar13 = (int *)0x1;
          }
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (unaff_r4 < piVar13) {
            unaff_r4 = piVar13;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar20) {
              unaff_r4 = (int *)0x2;
              in_r12 = (int *)0x1;
              goto LAB_0c969a70;
            }
            *(int **)(unaff_r7 + 0x18) = piVar15;
            piVar20 = (int *)FUN_0c689664(8);
            piVar15 = *(int **)(unaff_r7 + 0x18);
            if (piRam2013dae8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar13 = piRam2013dae8;
              piRam2013dae8 = piVar20;
              goto LAB_0c968b62;
            }
            unaff_r4 = (int *)0x2;
            piRam2013dae8 = piVar20;
            *piVar20 = 0;
            piRam2013daec = (int *)0x2;
LAB_0c968b82:
            iVar17 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
              piVar13 = piRam2013daf0;
              iVar17 = iVar17 + 4;
            } while (iVar17 != (int)unaff_r4 * 4);
            piVar20 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar18 = (int)unaff_r4 - 1;
              piVar14 = (int *)piRam2013daf0[1];
              if ((uVar18 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4))
                  ;
                }
                piRam2013dae8[(int)piVar14] = 0x2013daf0;
                piVar21 = (int *)*piVar13;
joined_r0x0c968bc0:
                piVar20 = piRam2013daec;
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar20 = (int *)piVar21[1];
                    if (unaff_r4 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
                    }
                    if (piVar20 != piVar14) {
                      if (piRam2013dae8[(int)piVar20] != 0) goto code_r0x0c968bea;
                      piRam2013dae8[(int)piVar20] = (int)piVar13;
                    }
                    piVar12 = (int *)*piVar21;
                    piVar13 = piVar21;
                    piVar21 = piVar12;
                    piVar14 = piVar20;
                    piVar20 = piRam2013daec;
                    if (piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c968c2a;
              }
LAB_0c969f28:
              piVar13 = piRam2013daf0;
              piRam2013dae8[(uint)piVar14 & uVar18] = 0x2013daf0;
              uVar23 = (uint)piVar14 & uVar18;
              piVar20 = (int *)*piVar13;
              while (piVar14 = piVar20, piVar20 = piRam2013daec, piVar14 != (int *)0x0) {
                uVar19 = piVar14[1] & uVar18;
                if (uVar19 != uVar23) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar14;
                    piVar14 = piVar13;
                    uVar19 = uVar23;
                  }
                }
                uVar23 = uVar19;
                piVar13 = piVar14;
                piVar20 = (int *)*piVar14;
              }
            }
          }
          else {
LAB_0c968b36:
            in_r12 = (int *)((int)unaff_r4 + -1);
            if (((uint)in_r12 & (uint)unaff_r4) != 0) {
              *(int **)(unaff_r7 + 0x18) = piVar15;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar15 = *(int **)(unaff_r7 + 0x18);
              piVar20 = piRam2013daec;
            }
            if (piVar20 < unaff_r4) {
              cVar26 = SBORROW4((int)unaff_r4,0x40000000);
              cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
              *(int **)(unaff_r7 + 0x18) = piVar15;
              if (unaff_r4 < (int *)0x40000000) {
                piVar20 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                piVar15 = *(int **)(unaff_r7 + 0x18);
                bVar24 = piRam2013dae8 != (int *)0x0;
                piVar13 = piRam2013dae8;
                piRam2013dae8 = piVar20;
                if (bVar24) {
LAB_0c968b62:
                  piVar20 = piRam2013daec;
                  *(int **)(unaff_r7 + 0x18) = piVar15;
                  FUN_0c688864(piVar13,(int)piVar20 << 2);
                  piVar15 = *(int **)(unaff_r7 + 0x18);
                }
                uVar18 = 0;
                piRam2013daec = unaff_r4;
                *piRam2013dae8 = 0;
                if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
                piVar20 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  piVar14 = (int *)piRam2013daf0[1];
                  goto LAB_0c969f28;
                }
                goto LAB_0c968c2a;
              }
              goto LAB_0c96a406;
            }
LAB_0c969a70:
            if (unaff_r4 < piVar20) goto LAB_0c969a76;
          }
LAB_0c968c2a:
          uVar18 = (int)piVar20 - 1;
          piVar13 = (int *)piVar15[1];
          uVar23 = (uint)piVar20 & uVar18;
          piVar14 = piRam2013dae8;
          goto LAB_0c968c36;
        }
        uVar18 = (int)piRam2013daec - 1;
        uVar23 = (uint)piRam2013daec & uVar18;
        *(uint *)(unaff_r7 + 0x14) = uVar18;
        piVar14 = piRam2013dae8;
        if (uVar23 == 0) {
          piVar21 = (int *)(uVar18 & (uint)piVar13);
        }
        else {
          piVar21 = piVar13;
          if (piVar20 <= piVar13) {
            piVar21 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar21] != (undefined4 *)0x0) &&
           (unaff_r5 = *(int **)piRam2013dae8[(int)piVar21], unaff_r5 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r10;
          *(uint *)(unaff_r7 + 8) = uVar18;
          *(int **)(unaff_r7 + 0xc) = piVar15;
          *(uint *)(unaff_r7 + 0x18) = uVar23;
          *(int **)(unaff_r7 + 4) = piVar14;
          do {
            piVar14 = (int *)unaff_r5[1];
            if (piVar13 != piVar14) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar21 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 0x14))) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar14 = (int *)unaff_r5[1];
                } while (piVar13 != piVar14);
              }
              else {
                do {
                  if (piVar20 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20))
                    ;
                  }
                  if ((piVar21 != piVar14) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar14 = (int *)unaff_r5[1];
                } while (piVar13 != piVar14);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar18 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar17 = (int)piVar15 + 9;
LAB_0c96989a:
              if (uVar18 != 0) {
                pcVar10 = (char *)(iVar17 + -1);
                piVar14 = unaff_r5 + 2;
                while( true ) {
                  piVar14 = (int *)((int)piVar14 + 1);
                  pcVar10 = pcVar10 + 1;
                  if (*(char *)piVar14 != *pcVar10) break;
                  if ((int)unaff_r5 + (uVar18 - (int)piVar14) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar18 = unaff_r5[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar15[3] == uVar18) {
                iVar17 = piVar15[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar3 = unaff_r5[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar18 == *pbVar4 >> 1) {
              iVar3 = unaff_r5[4];
              iVar17 = (int)piVar15 + 9;
FUN_0c968ac0:
              iVar17 = FUN_0c130b48(iVar3,iVar17);
              if (iVar17 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
          uVar18 = *(uint *)(unaff_r7 + 8);
          uVar23 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 4);
          piVar15 = *(int **)(unaff_r7 + 0xc);
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
        }
        fVar28 = (float)(uRam2013daf4 + 1);
        fVar27 = (float)piVar20 * fRam2013daf8;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
          if (uVar23 == 0) goto LAB_0c969ae0;
          if (piVar20 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
          }
          piVar14 = (int *)piVar14[(int)piVar13];
          if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar15 = *piVar14;
          *piVar14 = (int)piVar15;
        }
        else {
          unaff_r4 = (int *)((int)piVar20 * 2);
          if (piVar20 < (int *)0x3) goto LAB_0c969cca;
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
          in_r12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar20) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < in_r12) {
            unaff_r4 = in_r12;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          unaff_r5 = unaff_r4;
          if (((int *)0x2 < piVar20) &&
             (in_r12 = (int *)((int)piVar20 + -1), ((uint)in_r12 & (uint)piVar20) == 0)) {
            if ((int *)0x1 < piVar13) {
              in_r12 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)in_r12 & 0xff));
              if (unaff_r4 < piVar13) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            in_r12 = piVar13;
            if (piVar13 <= unaff_r4) goto LAB_0c969aac;
            unaff_r5 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar15;
            piVar14 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar13 = piRam2013daec;
            piVar20 = piRam2013dae8;
            piVar15 = *(int **)(unaff_r7 + 0x18);
            bVar24 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar14;
            if (bVar24) {
              *(int **)(unaff_r7 + 0x18) = piVar15;
              FUN_0c688864(piVar20,(int)piVar13 << 2);
              piVar15 = *(int **)(unaff_r7 + 0x18);
            }
            uVar18 = 0;
            piRam2013daec = unaff_r5;
            *piRam2013dae8 = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar13 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar14 = piRam2013daf0;
                piRam2013dae8[(uint)piVar13 & uVar18] = 0x2013daf0;
                uVar23 = (uint)piVar13 & uVar18;
                piVar20 = (int *)*piVar14;
                while (piVar13 = piVar20, piVar20 = piRam2013daec, piVar13 != (int *)0x0) {
                  uVar19 = piVar13[1] & uVar18;
                  if (uVar19 != uVar23) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar13;
                      *piVar13 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar13;
                      piVar13 = piVar14;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar14 = piVar13;
                  piVar20 = (int *)*piVar13;
                }
              }
            }
            else {
              iVar17 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
                piVar14 = piRam2013daf0;
                iVar17 = iVar17 + 4;
              } while ((int)unaff_r5 * 4 - iVar17 != 0);
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar18 = (int)unaff_r5 - 1;
                piVar13 = (int *)piRam2013daf0[1];
                if ((uVar18 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
                if (unaff_r5 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5))
                  ;
                }
                piRam2013dae8[(int)piVar13] = 0x2013daf0;
                piVar21 = (int *)*piVar14;
                piVar20 = piRam2013daec;
                while (piVar12 = piVar21, piRam2013daec = piVar20, piVar12 != (int *)0x0) {
                  piVar20 = (int *)piVar12[1];
                  if (unaff_r5 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
                  }
                  if (piVar20 != piVar13) {
                    if (piRam2013dae8[(int)piVar20] == 0) {
                      piRam2013dae8[(int)piVar20] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar12;
                      *piVar12 = *(int *)piRam2013dae8[(int)piVar20];
                      *(int **)piRam2013dae8[(int)piVar20] = piVar12;
                      piVar12 = piVar14;
                      piVar20 = piVar13;
                    }
                  }
                  piVar13 = piVar20;
                  piVar20 = piRam2013daec;
                  piVar14 = piVar12;
                  piVar21 = (int *)*piVar12;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar13 = (int *)FUN_0c14b6ec(piVar13);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar13) {
LAB_0c969d7e:
            bVar24 = piVar20 <= piVar13;
            unaff_r5 = piVar13;
            piVar20 = piRam2013daec;
            if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar13 = piRam2013daec;
          piVar20 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar24 = piRam2013dae8 != (int *)0x0;
          piVar14 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar15;
            FUN_0c688864(piVar20,(int)piVar13 << 2);
            piVar15 = *(int **)(unaff_r7 + 0x18);
            piVar14 = piRam2013dae8;
          }
          piVar20 = (int *)0x0;
          uVar18 = 0xffffffff;
          piVar13 = (int *)piVar15[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar13 = (int *)((uint)piVar13 & uVar18);
          piVar14 = (int *)piVar14[(int)piVar13];
          uVar23 = 0;
          if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar15 = (int)piRam2013daf0;
          piRam2013daf0 = piVar15;
          piRam2013dae8[(int)piVar13] = 0x2013daf0;
          if (*piVar15 != 0) {
            piVar13 = *(int **)(*piVar15 + 4);
            if (uVar23 == 0) {
              piVar13 = (int *)((uint)piVar13 & uVar18);
            }
            else if (piVar20 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
            }
            piRam2013dae8[(int)piVar13] = (int)piVar15;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar17 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar17;
        if (unaff_r10 == (int *)0x0) {
          if (iVar17 != unaff_r7 + 0xac) goto LAB_0c968e56;
          goto LAB_0c968cbe;
        }
        piVar15 = unaff_r10;
        if (iVar17 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
    }
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    unaff_r10 = (int *)0x5bd1e995;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar4 = pbVar6;
    piVar20 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar23 = *(uint *)(pbVar6 + 3);
    pbVar4 = *(byte **)(pbVar6 + 7);
    uVar18 = uVar23;
    if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar7 = pbVar4 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar4;
    uVar19 = uVar23;
    do {
      pbVar9 = pbVar8 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar9;
    } while (pbVar9 != pbVar7);
    uVar18 = uVar23 & 3;
    if (uVar18 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar18 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else {
      unaff_r9 = piVar20;
      if (uVar18 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
      unaff_r9 = piVar20;
LAB_0c968ebe:
      piVar13 = piRam2013daec;
      uVar18 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (int *)(uVar18 ^ uVar18 >> 0xf);
      if (piRam2013daec == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar19 = (int)piRam2013daec - 1;
        uVar18 = (uint)piRam2013daec & uVar19;
        *(uint *)(unaff_r7 + 0x14) = uVar18;
        if (uVar18 == 0) {
          piVar20 = (int *)((uint)unaff_r4 & uVar19);
        }
        else {
          piVar20 = unaff_r4;
          if (piVar13 <= unaff_r4) {
            piVar20 = (int *)((int)unaff_r4 - (int)piVar13 * ((uint)unaff_r4 / (uint)piVar13));
          }
        }
        piVar15 = (int *)piRam2013dae8[(int)piVar20];
        *(int *)(unaff_r7 + 0x18) = (int)piVar20 << 2;
        unaff_r9 = piVar20;
        if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar19;
          *(byte **)(unaff_r7 + 0xc) = pbVar6;
          *(byte **)(unaff_r7 + 0x10) = pbVar4;
          do {
            piVar14 = (int *)piVar15[1];
            if (unaff_r4 != piVar14) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar20 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c968f50;
                  piVar14 = (int *)piVar15[1];
                } while (unaff_r4 != piVar14);
              }
              else {
                do {
                  if (piVar13 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13))
                    ;
                  }
                  if ((piVar20 != piVar14) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar14 = (int *)piVar15[1];
                } while (unaff_r4 != piVar14);
              }
            }
            bVar1 = *(byte *)(piVar15 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar15[3] == uVar23) &&
                 (iVar17 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
                 iVar17 == 0)) {
LAB_0c969046:
                iVar17 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c969046;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar14 = piVar15 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar14 != *pcVar10) break;
                if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
LAB_0c968f50:
          pbVar6 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar6;
      piVar15 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar15 + 2;
      iVar17 = *(int *)(unaff_r7 + 0x14);
      if (unaff_r5 != (int *)0x0) {
        in_r12 = (int *)((uint)*(byte *)(iVar17 + -1) << 0x1f);
        if ((int)in_r12 < 0) {
          unaff_r9 = *(int **)(iVar17 + 3);
          uVar2 = *(undefined4 *)(iVar17 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar15 + 2) = (char)((int)unaff_r9 << 1);
            iVar3 = (int)piVar15 + 9;
          }
          else {
            cVar26 = SCARRY4((int)unaff_r9,0x11);
            cVar25 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar17;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar17 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar18 = *(uint *)(unaff_r7 + 0x14);
            piVar15[4] = iVar3;
            piVar15[2] = uVar18 | 1;
            piVar15[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar17;
          func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
          iVar17 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar3 = *(int *)(iVar17 + 3);
          iVar11 = *(int *)(iVar17 + 7);
          *unaff_r5 = *(int *)(iVar17 + -1);
          piVar15[3] = iVar3;
          piVar15[4] = iVar11;
        }
        *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar17 + 0xb);
      }
      fVar27 = fRam2013daf8;
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar13 * fRam2013daf8;
      piVar15[1] = (int)unaff_r4;
      *piVar15 = 0;
      piVar20 = unaff_r9;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (piVar13 == (int *)0x0) {
          piVar14 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar3 = *(int *)(unaff_r7 + 0x18);
        piVar21 = piRam2013dae8;
LAB_0c968fb8:
        piVar14 = *(int **)((int)piVar21 + iVar3);
        if (piVar14 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar15 = (int)piRam2013daf0;
        piRam2013daf0 = piVar15;
        *(undefined4 *)((int)piVar21 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
        if (*piVar15 != 0) {
          piVar14 = *(int **)(*piVar15 + 4);
          if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piVar13 - 1U);
          }
          else if (piVar13 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
          }
          piRam2013dae8[(int)piVar14] = (int)piVar15;
        }
      }
      else {
        piVar14 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
LAB_0c96905e:
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r5 < piVar14) {
          unaff_r5 = piVar14;
        }
        if (unaff_r5 == (int *)0x1) {
          if ((int *)0x1 < piRam2013daec) {
            unaff_r5 = (int *)0x2;
            in_r12 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar17;
          piVar13 = (int *)FUN_0c689664(8);
          iVar17 = *(int *)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r5 = (int *)0x2;
            piVar14 = piRam2013dae8;
            piRam2013dae8 = piVar13;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          piRam2013dae8 = piVar13;
          *piVar13 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c9690cc:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
            piVar13 = piRam2013daf0;
            iVar3 = iVar3 + 4;
          } while ((int)unaff_r5 * 4 - iVar3 != 0);
          if (piRam2013daf0 != (int *)0x0) {
            uVar18 = (int)unaff_r5 - 1;
            piVar14 = (int *)piRam2013daf0[1];
            if ((uVar18 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar21 = (int *)*piVar13;
joined_r0x0c96910c:
              if (piVar21 != (int *)0x0) {
                do {
                  piVar12 = (int *)piVar21[1];
                  if (unaff_r5 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
                  }
                  if (piVar12 != piVar14) {
                    if (piRam2013dae8[(int)piVar12] != 0) goto code_r0x0c96911e;
                    piRam2013dae8[(int)piVar12] = (int)piVar13;
                  }
                  piVar22 = (int *)*piVar21;
                  piVar13 = piVar21;
                  piVar21 = piVar22;
                  piVar14 = piVar12;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915e;
            }
LAB_0c96967a:
            piVar13 = piRam2013daf0;
            piRam2013dae8[(uint)piVar14 & uVar18] = 0x2013daf0;
            uVar23 = (uint)piVar14 & uVar18;
            piVar14 = (int *)*piVar13;
            while (piVar21 = piVar14, piVar21 != (int *)0x0) {
              uVar19 = piVar21[1] & uVar18;
              if (uVar19 != uVar23) {
                if (piRam2013dae8[uVar19] == 0) {
                  piRam2013dae8[uVar19] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar21;
                  *piVar21 = *(int *)piRam2013dae8[uVar19];
                  *(int **)piRam2013dae8[uVar19] = piVar21;
                  piVar21 = piVar13;
                  uVar19 = uVar23;
                }
              }
              uVar23 = uVar19;
              piVar13 = piVar21;
              piVar14 = (int *)*piVar21;
            }
          }
        }
        else {
          in_r12 = (int *)((int)unaff_r5 + -1);
          if (((uint)in_r12 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar17;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar17 = *(int *)(unaff_r7 + 0x18);
          }
          if (piRam2013daec < unaff_r5) {
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar17;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
            piVar13 = (int *)FUN_0c689664((int)unaff_r5 << 2);
            iVar17 = *(int *)(unaff_r7 + 0x18);
            bVar24 = piRam2013dae8 != (int *)0x0;
            piVar14 = piRam2013dae8;
            piRam2013dae8 = piVar13;
            if (bVar24) {
LAB_0c9690ac:
              piVar13 = piRam2013daec;
              *(int *)(unaff_r7 + 0x18) = iVar17;
              FUN_0c688864(piVar14,(int)piVar13 << 2);
              iVar17 = *(int *)(unaff_r7 + 0x18);
            }
            uVar18 = 0;
            piRam2013daec = unaff_r5;
            *piRam2013dae8 = 0;
            if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
            if (piRam2013daf0 != (int *)0x0) {
              piVar14 = (int *)piRam2013daf0[1];
              goto LAB_0c96967a;
            }
          }
          else {
LAB_0c96933c:
            piVar13 = piRam2013daec;
            if (unaff_r5 < piRam2013daec) {
              fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piRam2013daec < (int *)0x3) ||
                 (in_r12 = (int *)((int)piRam2013daec + -1),
                 ((uint)in_r12 & (uint)piRam2013daec) != 0)) {
                *(int *)(unaff_r7 + 0x18) = iVar17;
                piVar20 = (int *)FUN_0c14b6ec();
                iVar17 = *(int *)(unaff_r7 + 0x18);
                if (unaff_r5 < piVar20) {
LAB_0c96946e:
                  unaff_r9 = piVar20;
                  if (piVar13 <= piVar20) goto LAB_0c96915e;
                }
                else {
LAB_0c9697fa:
                  piVar14 = piRam2013daec;
                  piVar13 = piRam2013dae8;
                  unaff_r9 = unaff_r5;
                  if (unaff_r5 == (int *)0x0) {
                    bVar24 = piRam2013dae8 != (int *)0x0;
                    piVar21 = piRam2013dae8;
                    piRam2013dae8 = unaff_r5;
                    if (bVar24) {
                      *(int *)(unaff_r7 + 0x18) = iVar17;
                      FUN_0c688864(piVar13,(int)piVar14 << 2);
                      iVar17 = *(int *)(unaff_r7 + 0x18);
                      piVar21 = piRam2013dae8;
                    }
                    iVar3 = (int)unaff_r4 << 2;
                    piVar13 = (int *)0x0;
                    piRam2013daec = unaff_r5;
                    *(int *)(unaff_r7 + 0x18) = iVar3;
                    goto LAB_0c968fb8;
                  }
                }
LAB_0c969386:
                cVar26 = SBORROW4((int)unaff_r9,0x40000000);
                cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
                if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
              }
              else {
                if ((int *)0x1 < piVar14) {
                  in_r12 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                  piVar20 = (int *)(1 << ((uint)in_r12 & 0xff));
                  unaff_r9 = unaff_r5;
                  if (unaff_r5 < piVar20) goto LAB_0c96946e;
                  goto LAB_0c969386;
                }
                if (piVar14 <= unaff_r5) goto LAB_0c9697fa;
                unaff_r9 = (int *)0x1;
              }
              *(int *)(unaff_r7 + 0x18) = iVar17;
              piVar14 = (int *)FUN_0c689664((int)unaff_r9 * 4);
              piVar13 = piRam2013daec;
              piVar20 = piRam2013dae8;
              iVar17 = *(int *)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piRam2013dae8 = piVar14;
              if (bVar24) {
                *(int *)(unaff_r7 + 0x18) = iVar17;
                FUN_0c688864(piVar20,(int)piVar13 << 2);
                iVar17 = *(int *)(unaff_r7 + 0x18);
              }
              uVar18 = 0;
              piRam2013daec = unaff_r9;
              *piRam2013dae8 = 0;
              piVar20 = unaff_r9;
              if (unaff_r9 == (int *)0x1) {
                if (piRam2013daf0 != (int *)0x0) {
                  piVar13 = (int *)piRam2013daf0[1];
                  goto LAB_0c96a296;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                  piVar14 = piRam2013daf0;
                  iVar3 = iVar3 + 4;
                } while ((int)unaff_r9 * 4 != iVar3);
                if (piRam2013daf0 != (int *)0x0) {
                  uVar18 = (int)unaff_r9 - 1;
                  piVar13 = (int *)piRam2013daf0[1];
                  if ((uVar18 & (uint)unaff_r9) != 0) {
                    if (unaff_r9 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
                    }
                    piRam2013dae8[(int)piVar13] = 0x2013daf0;
                    piVar21 = (int *)*piVar14;
joined_r0x0c96940e:
                    if (piVar21 != (int *)0x0) {
                      do {
                        piVar12 = (int *)piVar21[1];
                        if (unaff_r9 <= piVar12) {
                          piVar12 = (int *)((int)piVar12 -
                                           (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
                        }
                        if (piVar12 != piVar13) {
                          if (piRam2013dae8[(int)piVar12] != 0) goto code_r0x0c969420;
                          piRam2013dae8[(int)piVar12] = (int)piVar14;
                        }
                        piVar22 = (int *)*piVar21;
                        piVar14 = piVar21;
                        piVar21 = piVar22;
                        piVar13 = piVar12;
                        if (piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c96915e;
                  }
LAB_0c96a296:
                  piVar14 = piRam2013daf0;
                  piRam2013dae8[(uint)piVar13 & uVar18] = 0x2013daf0;
                  uVar23 = (uint)piVar13 & uVar18;
                  piVar13 = (int *)*piVar14;
                  while (piVar21 = piVar13, piVar21 != (int *)0x0) {
                    uVar19 = piVar21[1] & uVar18;
                    if (uVar19 != uVar23) {
                      if (piRam2013dae8[uVar19] == 0) {
                        piRam2013dae8[uVar19] = (int)piVar14;
                      }
                      else {
                        *piVar14 = *piVar21;
                        *piVar21 = *(int *)piRam2013dae8[uVar19];
                        *(int **)piRam2013dae8[uVar19] = piVar21;
                        piVar21 = piVar14;
                        uVar19 = uVar23;
                      }
                    }
                    uVar23 = uVar19;
                    piVar14 = piVar21;
                    piVar13 = (int *)*piVar21;
                  }
                }
              }
            }
          }
        }
LAB_0c96915e:
        piVar13 = piRam2013daec;
        piVar21 = piRam2013dae8;
        if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
          iVar3 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar3;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
        iVar3 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
        *(int *)(unaff_r7 + 0x18) = iVar3 * 4;
        piVar14 = (int *)piVar21[iVar3];
        if (piVar14 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar15 = *piVar14;
        *piVar14 = (int)piVar15;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
      iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      pbVar6 = (byte *)(iVar17 + 0x10);
      unaff_r9 = piVar20;
      if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar4 = pbVar6;
      if ((int)((uint)*(byte *)(iVar17 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar6 = pbVar4;
      uVar18 = uVar23;
      if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
      uVar19 = uVar18;
      pbVar7 = pbVar4;
      uVar23 = uVar18;
      if (uVar18 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
    } while( true );
  }
  unaff_r9 = piVar20 + 7;
  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) {
    do {
      while (piVar20 = (int *)*unaff_r11, (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
        unaff_r11 = piVar20;
        if (piVar20 == (int *)0x0) {
          if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
          goto LAB_0c968d10;
        }
      }
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar20;
    } while (piVar20 != (int *)0x0);
    goto LAB_0c968900;
  }
  unaff_r6 = unaff_r11 + 2;
  unaff_r11[2] = *piVar20;
  unaff_r11[3] = piVar20[1];
  unaff_r11[4] = piVar20[2];
  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,piVar20 + 3);
  param_1 = (int *)*unaff_r6;
  *(char *)(unaff_r11 + 8) = (char)piVar20[6];
  unaff_r5 = (int *)*unaff_r11;
  unaff_r11[1] = (int)param_1;
  unaff_r8 = (int *)unaff_r4[1];
  if (unaff_r8 == (int *)0x0) {
    fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if ((int *)0x1 < piVar20) {
      if (piVar20 == (int *)0x0) {
        piVar20 = (int *)0x1;
      }
      uVar18 = (int)piVar20 - 1U & (uint)piVar20;
      in_r12 = param_3;
      goto joined_r0x0c9698f4;
    }
    puVar16 = (undefined4 *)FUN_0c689664(8);
    iVar17 = *unaff_r4;
    *unaff_r4 = (int)puVar16;
    if (iVar17 != 0) {
      piVar20 = (int *)0x2;
      goto LAB_0c96990e;
    }
    piVar20 = (int *)0x2;
    *puVar16 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c969924;
  }
  in_r12 = (int *)((int)unaff_r8 + -1);
  uVar18 = (uint)unaff_r8 & (uint)in_r12;
  if (uVar18 != 0) {
    in_lr = param_1;
    if (unaff_r8 <= param_1) {
      in_lr = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
    }
    unaff_r10 = (int *)*unaff_r4;
    param_4 = (int *)unaff_r10[(int)in_lr];
    if (param_4 != (int *)0x0) goto LAB_0c968862;
LAB_0c969c9e:
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)unaff_r8 * fVar27;
    if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c969b54;
    goto LAB_0c9699c4;
  }
  unaff_r10 = (int *)*unaff_r4;
  in_lr = (int *)((uint)param_1 & (uint)in_r12);
  param_4 = (int *)unaff_r10[(int)in_lr];
  if (param_4 == (int *)0x0) goto LAB_0c969c9e;
LAB_0c968862:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) goto LAB_0c969c9e;
  if (uVar18 == 0) {
    do {
      while (param_1 != (int *)param_4[1]) {
        param_3 = (int *)((uint)in_r12 & (uint)param_4[1]);
        if ((in_lr != param_3) || (param_4 = (int *)*param_4, param_4 == (int *)0x0))
        goto LAB_0c969d66;
      }
      param_3 = (int *)*unaff_r6;
      unaff_r10 = (int *)0x0;
      piVar20 = unaff_r9;
      if ((int *)param_4[2] == param_3) goto LAB_0c9688d6;
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
LAB_0c969d66:
    unaff_r10 = (int *)0x0;
    piVar20 = in_r12;
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar18;
    do {
      param_3 = (int *)param_4[1];
      if (param_1 == param_3) {
        param_3 = (int *)param_4[2];
        goto code_r0x0c9688d0;
      }
      if (unaff_r8 <= param_3) {
        unaff_r10 = (int *)((uint)param_3 / (uint)unaff_r8);
        param_3 = (int *)((int)param_3 - (int)unaff_r8 * (int)unaff_r10);
      }
      if (in_lr != param_3) break;
LAB_0c9688c0:
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
    uVar18 = *(uint *)(unaff_r7 + 0x18);
    piVar20 = in_r12;
  }
  fVar27 = (float)unaff_r4[4];
  fVar29 = (float)(unaff_r4[3] + 1);
  fVar28 = (float)unaff_r8 * fVar27;
  in_r12 = param_3;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    unaff_r10 = (int *)*unaff_r4;
    uVar18 = (uint)unaff_r8 & (uint)piVar20;
    in_r12 = piVar20;
LAB_0c9699c4:
    if (uVar18 != 0) {
      if (unaff_r8 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      puVar16 = (undefined4 *)unaff_r10[(int)param_1];
      param_3 = in_r12;
      goto joined_r0x0c9699dc;
    }
  }
  else {
LAB_0c969b54:
    piVar13 = (int *)((int)unaff_r8 * 2);
    if (unaff_r8 < (int *)0x3) {
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar20 < (int *)((int)piVar13 + 1)) {
        piVar20 = (int *)((int)piVar13 + 1);
      }
      uVar18 = (int)piVar20 - 1U & (uint)piVar20;
joined_r0x0c9698f4:
      if (uVar18 != 0) {
LAB_0c969d32:
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        unaff_r8 = (int *)unaff_r4[1];
        goto LAB_0c969b8a;
      }
LAB_0c9698f8:
      cVar26 = SBORROW4((int)piVar20,0x40000000);
      cVar25 = (int)(piVar20 + -0x10000000) < 0;
      if (piVar20 < (int *)0x40000000) {
        puVar16 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
        iVar17 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar17 != 0) {
LAB_0c96990e:
          FUN_0c688864(iVar17,unaff_r4[1] << 2);
          puVar16 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)piVar20;
        *puVar16 = 0;
        if (piVar20 == (int *)0x1) {
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar18 = 0;
            piVar15 = (int *)piVar13[1];
            goto LAB_0c969f8e;
          }
        }
        else {
LAB_0c969924:
          iVar17 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (iVar17 != (int)piVar20 * 4);
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar18 = (int)piVar20 - 1;
            piVar15 = (int *)piVar13[1];
            if ((uVar18 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar20 * ((uint)piVar15 / (uint)piVar20));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
              piVar14 = (int *)*piVar13;
joined_r0x0c969960:
              if (piVar14 != (int *)0x0) {
                do {
                  piVar21 = piVar14;
                  piVar12 = (int *)piVar21[1];
                  if (piVar20 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar20 * ((uint)piVar12 / (uint)piVar20))
                    ;
                  }
                  if (piVar12 != piVar15) {
                    if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c969976;
                    *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar13;
                  }
                  piVar14 = (int *)*piVar21;
                  piVar15 = piVar12;
                  piVar13 = piVar21;
                  if ((int *)*piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9699b0;
            }
LAB_0c969f8e:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar18) * 4) = 0x2013db04;
            uVar23 = (uint)piVar15 & uVar18;
            piVar20 = (int *)*piVar13;
            while (piVar15 = piVar20, piVar15 != (int *)0x0) {
              uVar19 = piVar15[1] & uVar18;
              if (uVar19 != uVar23) {
                if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar15;
                  *piVar15 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
                  **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar15;
                  piVar15 = piVar13;
                  uVar19 = uVar23;
                }
              }
              uVar23 = uVar19;
              piVar13 = piVar15;
              piVar20 = (int *)*piVar15;
            }
          }
        }
      }
      else {
LAB_0c96a406:
        piVar20 = (int *)heapcheck();
        if (cVar25 != cVar26) {
LAB_0c96a418:
          iVar3 = *piVar20;
          *(int *)((int)register0x00000054 + 0x14) = piVar20[4];
          iVar17 = piVar20[3];
          piVar20[4] = 0x3f800000;
          *piVar20 = 0;
          uVar18 = piVar20[1];
          piVar13 = (int *)piVar20[2];
          piVar20[3] = 0;
          *(int *)((int)register0x00000054 + 4) = iVar3;
          *(uint *)((int)register0x00000054 + 8) = uVar18;
          piVar20[1] = 0;
          *(int **)((int)register0x00000054 + 0xc) = piVar13;
          piVar20[2] = 0;
          *(int *)((int)register0x00000054 + 0x10) = iVar17;
          if (iVar17 != 0) {
            uVar23 = piVar13[1];
            if ((uVar18 & uVar18 - 1) == 0) {
              uVar23 = uVar23 & uVar18 - 1;
            }
            else if (uVar18 <= uVar23) {
              uVar23 = uVar23 - uVar18 * (uVar23 / uVar18);
            }
            *(undefined1 **)(iVar3 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
            if (piVar20[3] != 0) {
              uVar18 = piVar20[1];
              uVar23 = *(uint *)(piVar20[2] + 4);
              if ((uVar18 & uVar18 - 1) == 0) {
                uVar23 = uVar23 & uVar18 - 1;
              }
              else if (uVar18 <= uVar23) {
                uVar23 = uVar23 - uVar18 * (uVar23 / uVar18);
              }
              *(int **)(*piVar20 + uVar23 * 4) = piVar20 + 2;
            }
            piVar13 = *(int **)((int)register0x00000054 + 0xc);
          }
          if (piVar13 == (int *)0x0) goto LAB_0c96a4b8;
          piVar20 = (int *)*piVar13;
          if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
          goto LAB_0c96a488;
        }
        if (cVar26 != '\0') {
          piVar20 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
          goto LAB_0c96a418;
        }
        func_0x0cd64a0c();
        piVar20 = extraout_r1;
LAB_0c969eca:
        *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
        piVar13 = (int *)*in_r12;
        while (piVar15 = piVar13, piVar15 != (int *)0x0) {
          piVar14 = (int *)piVar15[1];
          if (unaff_r10 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
          }
          if (piVar14 != piVar20) {
            if (*(int *)(*unaff_r4 + (int)piVar14 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)piVar14 * 4) = in_r12;
            }
            else {
              *in_r12 = *piVar15;
              *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar15;
              piVar14 = piVar20;
              piVar15 = in_r12;
            }
          }
          piVar20 = piVar14;
          in_r12 = piVar15;
          piVar13 = (int *)*piVar15;
        }
      }
LAB_0c9699b0:
      unaff_r8 = (int *)unaff_r4[1];
LAB_0c9699b4:
      param_1 = (int *)unaff_r11[1];
      unaff_r10 = (int *)*unaff_r4;
      uVar18 = (uint)unaff_r8 & (uint)((int)unaff_r8 + -1);
      in_r12 = (int *)((int)unaff_r8 + -1);
      goto LAB_0c9699c4;
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (uVar18 != 0) {
      piVar13 = (int *)((int)piVar13 + 1);
    }
    piVar20 = piVar13;
    if (piVar13 < piVar15) {
      piVar20 = piVar15;
    }
    if (piVar20 != (int *)0x1) {
      if (((int)piVar20 - 1U & (uint)piVar20) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
      if (unaff_r8 < piVar20) goto LAB_0c9698f8;
      if (piVar20 < unaff_r8) goto LAB_0c969b94;
      goto LAB_0c9699b4;
    }
    piVar20 = (int *)0x2;
LAB_0c969b94:
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    unaff_r10 = piVar20;
    if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
      if ((int *)0x1 < piVar13) {
        piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
        if (piVar20 < piVar13) goto LAB_0c969e64;
        goto LAB_0c969e6a;
      }
      if (piVar13 <= piVar20) goto LAB_0c969bd0;
      unaff_r10 = (int *)0x1;
LAB_0c969e72:
      puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar17 = *unaff_r4;
      *unaff_r4 = (int)puVar16;
      if (iVar17 == 0) {
        unaff_r4[1] = (int)unaff_r10;
      }
      else {
        FUN_0c688864(iVar17,unaff_r4[1] << 2);
        puVar16 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = (int)unaff_r10;
      }
      uVar18 = 0;
      *puVar16 = 0;
      if (unaff_r10 == (int *)0x1) {
        in_r12 = (int *)unaff_r4[2];
        if (in_r12 != (int *)0x0) {
          piVar20 = (int *)in_r12[1];
LAB_0c96a382:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & uVar18) * 4) = 0x2013db04;
          uVar23 = (uint)piVar20 & uVar18;
          piVar20 = (int *)*in_r12;
          while (piVar13 = piVar20, piVar13 != (int *)0x0) {
            uVar19 = piVar13[1] & uVar18;
            if (uVar19 != uVar23) {
              if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar19 * 4) = in_r12;
              }
              else {
                *in_r12 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar19 * 4);
                **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar13;
                piVar13 = in_r12;
                uVar19 = uVar23;
              }
            }
            uVar23 = uVar19;
            in_r12 = piVar13;
            piVar20 = (int *)*piVar13;
          }
        }
      }
      else {
        iVar17 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while ((int)unaff_r10 * 4 != iVar17);
        in_r12 = (int *)unaff_r4[2];
        if (in_r12 != (int *)0x0) {
          uVar18 = (int)unaff_r10 - 1;
          piVar20 = (int *)in_r12[1];
          if ((uVar18 & (uint)unaff_r10) == 0) goto LAB_0c96a382;
          if (unaff_r10 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10));
          }
          goto LAB_0c969eca;
        }
      }
      goto LAB_0c9699b0;
    }
    piVar13 = (int *)FUN_0c14b6ec(piVar13);
    if (piVar20 < piVar13) {
LAB_0c969e64:
      unaff_r10 = piVar13;
      if (piVar13 < unaff_r8) goto LAB_0c969e6a;
      goto LAB_0c9699b0;
    }
LAB_0c969bd0:
    if (piVar20 != (int *)0x0) {
LAB_0c969e6a:
      cVar26 = SBORROW4((int)unaff_r10,0x40000000);
      cVar25 = (int)(unaff_r10 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c96a406;
      goto LAB_0c969e72;
    }
    iVar17 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar17 == 0) {
      unaff_r4[1] = 0;
      unaff_r10 = (int *)0x0;
    }
    else {
      FUN_0c688864(iVar17,unaff_r4[1] << 2);
      unaff_r10 = (int *)*unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r8 = (int *)0x0;
    in_r12 = (int *)0xffffffff;
    param_1 = (int *)unaff_r11[1];
  }
  param_1 = (int *)((uint)param_1 & (uint)in_r12);
  puVar16 = (undefined4 *)unaff_r10[(int)param_1];
  uVar18 = 0;
  param_3 = in_r12;
joined_r0x0c9699dc:
  if (puVar16 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013db04;
    if (*unaff_r11 != 0) {
      piVar20 = *(int **)(*unaff_r11 + 4);
      if (uVar18 == 0) {
        piVar20 = (int *)((uint)piVar20 & (uint)param_3);
      }
      else if (unaff_r8 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)unaff_r8 * ((uint)piVar20 / (uint)unaff_r8));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar20] = (int)unaff_r11;
    }
  }
  else {
    param_3 = (int *)*puVar16;
    *unaff_r11 = (int)param_3;
    *puVar16 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar20 = unaff_r9;
  goto LAB_0c9688d6;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar20 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar15 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  in_r12 = (int *)*unaff_r4;
  *(int **)in_r12[(int)piVar12] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
  in_r12 = *(int **)(*unaff_r4 + (int)in_r12 * 4);
  *in_r12 = (int)piVar12;
  piVar12 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar13 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar20];
  *(int **)piRam2013dae8[(int)piVar20] = piVar21;
  piVar21 = (int *)*piVar13;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar14 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar12];
  *(int **)piRam2013dae8[(int)piVar12] = piVar21;
  piVar21 = (int *)*piVar14;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar13 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar12];
  *(int **)piRam2013dae8[(int)piVar12] = piVar21;
  piVar21 = (int *)*piVar13;
  goto joined_r0x0c96910c;
code_r0x0c969976:
  *piVar13 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar21;
  piVar14 = (int *)*piVar13;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar20;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c96a4b8:
      iVar17 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar17 != 0) {
        FUN_0c688864(iVar17,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar13;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar20;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar20 = (int *)*unaff_r10;
  while( true ) {
    piVar13 = piVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar13 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar13 + 2);
    piVar20 = (int *)*piVar13;
    unaff_r10 = piVar13;
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  in_r12 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if (-1 < (int)in_r12) {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
    goto LAB_0c968ce4;
  }
  if (unaff_r5 < (int *)0xb) {
    *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
    iVar17 = unaff_r7 + 0xad;
  }
  else {
    cVar26 = SCARRY4((int)unaff_r5,0x11);
    cVar25 = (int)unaff_r5 + 0x11 < 0;
    if ((int *)0xffffffef < unaff_r5) goto LAB_0c96a406;
    iVar17 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(int *)(unaff_r7 + 0xb4) = iVar17;
  }
  func_0x0ca00680(iVar17,uVar2,(int)unaff_r5 + 1);
LAB_0c968ce4:
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


