// FUN_0c921aac @ 0xc921aac  (thumb)

void FUN_0c921aac(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_r4;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_r7;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  piVar5 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar5) {
    piVar13 = (int *)unaff_r4[1];
    puVar15 = (undefined4 *)unaff_r7[3] + 7;
    piVar12 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar16 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar3 = (int)piVar13 - 1;
      piVar5 = (int *)((uint)piVar13 & uVar3);
      if (piVar5 == (int *)0x0) {
        piVar7 = (int *)((uint)piVar12 & uVar3);
      }
      else {
        piVar7 = piVar12;
        if (piVar13 <= piVar12) {
          piVar7 = (int *)((int)piVar12 - (int)piVar13 * ((uint)piVar12 / (uint)piVar13));
        }
      }
      piVar16 = (int *)((int)piVar7 << 2);
      piVar8 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (piVar5 == (int *)0x0) {
          do {
            if (piVar12 == (int *)piVar8[1]) {
              piVar5 = (int *)piVar8[2];
              if (piVar12 == piVar5) goto joined_r0x0c920dfa;
            }
            else {
              piVar5 = (int *)((uint)piVar8[1] & uVar3);
              if (piVar7 != piVar5) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar5 = (int *)piVar8[1];
            if (piVar12 == piVar5) {
              piVar5 = (int *)piVar8[2];
              if (piVar12 == piVar5) goto joined_r0x0c920dfa;
            }
            else {
              if (piVar13 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar13 * ((uint)piVar5 / (uint)piVar13));
              }
              if (piVar7 != piVar5) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    piVar8 = (int *)FUN_0c689664(0x24);
    piVar7 = piVar8 + 2;
    if (piVar7 != (int *)0x0) {
      piVar8[2] = puVar15[-7];
      piVar8[4] = puVar15[-5];
      piVar8[3] = puVar15[-6];
      if ((int)((uint)*(byte *)(puVar15 + -4) << 0x1f) < 0) {
        piVar5 = (int *)puVar15[-3];
        unaff_r7[3] = puVar15[-2];
        if (piVar5 < (int *)0xb) {
          *(char *)(piVar8 + 5) = (char)((int)piVar5 << 1);
          iVar4 = (int)piVar8 + 0x15;
        }
        else {
          uVar18 = (int *)0xffffffee < piVar5;
          cVar19 = SCARRY4((int)piVar5,0x11);
          *unaff_r7 = piVar7;
          if ((int *)0xffffffef < piVar5) goto LAB_0c9223ae;
          unaff_r7[1] = piVar5;
          unaff_r7[2] = (uint)(piVar5 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar5 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[2];
          piVar7 = (int *)*unaff_r7;
          piVar5 = (int *)unaff_r7[1];
          piVar7[4] = (int)piVar5;
          piVar7[5] = iVar4;
          piVar7[3] = uVar3 | 1;
        }
        unaff_r7[2] = piVar7;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)piVar5 + 1);
        piVar7 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar15[-3];
        iVar6 = puVar15[-2];
        piVar8[5] = puVar15[-4];
        piVar8[6] = iVar4;
        piVar8[7] = iVar6;
      }
      piVar5 = (int *)(uint)*(byte *)(puVar15 + -1);
      *(byte *)(piVar7 + 6) = *(byte *)(puVar15 + -1);
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)piVar13 * fVar20;
    piVar8[1] = (int)piVar12;
    *piVar8 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (piVar13 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar4 = *unaff_r4;
LAB_0c920db0:
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      piVar5 = (int *)*puVar9;
      *piVar8 = (int)piVar5;
      *puVar9 = piVar8;
    }
    else {
      piVar16 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c920e1a:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar23 < piVar16) {
        piVar23 = piVar16;
      }
      if (piVar23 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar13) {
          piVar23 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar4 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar9 = 0;
        piVar23 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar4 = 4;
        do {
          piVar5 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar5 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar23 * 4 != iVar4);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          piVar5 = (int *)((int)piVar23 + -1);
          piVar16 = (int *)piVar13[1];
          if (((uint)piVar5 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
            }
            piVar5 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d71c;
            piVar7 = (int *)*piVar13;
joined_r0x0c920eb4:
            if (piVar7 != (int *)0x0) {
              do {
                piVar10 = (int *)piVar7[1];
                if (piVar23 <= piVar10) {
                  piVar5 = (int *)((uint)piVar10 / (uint)piVar23);
                  piVar10 = (int *)((int)piVar10 - (int)piVar23 * (int)piVar5);
                }
                if (piVar10 != piVar16) {
                  piVar5 = (int *)*unaff_r4;
                  if (piVar5[(int)piVar10] != 0) goto code_r0x0c920ec4;
                  piVar5[(int)piVar10] = (int)piVar13;
                }
                piVar14 = (int *)*piVar7;
                piVar16 = piVar10;
                piVar13 = piVar7;
                piVar7 = piVar14;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar5) * 4) = 0x2013d71c;
          uVar3 = (uint)piVar16 & (uint)piVar5;
          piVar16 = (int *)*piVar13;
          while (piVar7 = piVar16, piVar7 != (int *)0x0) {
            uVar11 = piVar7[1] & (uint)piVar5;
            if (uVar11 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar7;
                *piVar7 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar7;
                uVar11 = uVar3;
                piVar7 = piVar13;
              }
            }
            uVar3 = uVar11;
            piVar13 = piVar7;
            piVar16 = (int *)*piVar7;
          }
        }
LAB_0c920efc:
        piVar13 = (int *)unaff_r4[1];
      }
      else {
        piVar7 = (int *)((int)piVar23 + -1);
        if (((uint)piVar7 & (uint)piVar23) != 0) {
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < piVar23) {
          uVar18 = (int *)0x3fffffff < piVar23;
          cVar19 = SBORROW4((int)piVar23,0x40000000);
          if (!(bool)uVar18) {
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar9;
            if (iVar4 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar9 = (undefined4 *)*unaff_r4;
            }
            piVar5 = (int *)0x0;
            unaff_r4[1] = (int)piVar23;
            *puVar9 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c920e7c;
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar5 = (int *)0x0;
              piVar16 = (int *)piVar13[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar7 = piVar23;
        if (piVar7 < piVar13) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar7 < piVar16) {
LAB_0c9211ee:
              piVar7 = piVar16;
              if (piVar13 <= piVar16) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar7 == (int *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar13 = (int *)0x0;
                piVar16 = (int *)((int)piVar12 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar18 = (int *)0x3fffffff < piVar7;
            cVar19 = SBORROW4((int)piVar7,0x40000000);
            if ((bool)uVar18) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar5 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)piVar5 & 0xff));
              if (piVar7 < piVar16) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar16 <= piVar7) goto LAB_0c9215a8;
            piVar7 = (int *)0x1;
          }
          unaff_r7[3] = piVar7;
          puVar9 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
          iVar4 = *unaff_r4;
          piVar13 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar9;
          if (iVar4 == 0) {
            unaff_r4[1] = (int)piVar13;
          }
          else {
            iVar6 = unaff_r4[1];
            unaff_r7[3] = piVar13;
            FUN_0c688864(iVar4,iVar6 << 2);
            piVar13 = (int *)unaff_r7[3];
            puVar9 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar13;
          }
          piVar5 = (int *)0x0;
          *puVar9 = 0;
          if (piVar13 == (int *)0x1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar7 = (int *)piVar16[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar7 * 4 - iVar4 != 0);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar5 = (int *)((int)piVar13 + -1);
              piVar7 = (int *)piVar16[1];
              if (((uint)piVar5 & (uint)piVar13) != 0) {
                if (piVar13 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar13 * ((uint)piVar7 / (uint)piVar13));
                }
                piVar5 = (int *)*unaff_r4;
                piVar5[(int)piVar7] = 0x2013d71c;
                piVar23 = (int *)*piVar16;
joined_r0x0c921184:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar5 = (int *)piVar23[1];
                    if (piVar13 <= piVar5) {
                      piVar5 = (int *)((int)piVar5 - (int)piVar13 * ((uint)piVar5 / (uint)piVar13));
                    }
                    if (piVar5 != piVar7) {
                      if (*(int *)(*unaff_r4 + (int)piVar5 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)piVar5 * 4) = piVar16;
                    }
                    piVar10 = (int *)*piVar23;
                    piVar16 = piVar23;
                    piVar23 = piVar10;
                    piVar7 = piVar5;
                    if (piVar10 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & (uint)piVar5) * 4) = 0x2013d71c;
              uVar3 = (uint)piVar7 & (uint)piVar5;
              piVar13 = (int *)*piVar16;
              while (piVar7 = piVar13, piVar7 != (int *)0x0) {
                uVar11 = piVar7[1] & (uint)piVar5;
                if (uVar11 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar7;
                    piVar7 = piVar16;
                    uVar11 = uVar3;
                  }
                }
                uVar3 = uVar11;
                piVar16 = piVar7;
                piVar13 = (int *)*piVar7;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar13 - 1U);
LAB_0c9210b8:
        piVar16 = (int *)((int)piVar12 << 2);
        goto LAB_0c920db0;
      }
      if (piVar12 < piVar13) goto LAB_0c9210b8;
      piVar16 = (int *)(((int)piVar12 - (int)piVar13 * ((uint)piVar12 / (uint)piVar13)) * 4);
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar6 = unaff_r4[2];
      unaff_r4[2] = (int)piVar8;
      *piVar8 = iVar6;
      *(undefined4 *)(iVar4 + (int)piVar16) = 0x2013d71c;
      if (*piVar8 != 0) {
        piVar12 = *(int **)(*piVar8 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar13 * ((uint)piVar12 / (uint)piVar13));
        }
        piVar5 = (int *)*unaff_r4;
        piVar5[(int)piVar12] = (int)piVar8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar15 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar7 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar7 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar5 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar5;
    unaff_r7[0x4b] = uVar2;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar2 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar2 = uRam2013d710;
    piVar13 = piRam2013d70c;
    piVar7 = (int *)(uRam2013d708 & 0xff);
    piVar5 = (int *)((int)piVar7 << 0x1f);
    if (-1 < (int)piVar5) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar5 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar5 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
LAB_0c920b3e:
    uVar2 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  piVar7 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar7 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar13 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
    goto LAB_0c920b10;
  }
  uVar18 = (int *)0xffffffee < piRam2013d70c;
  cVar19 = SCARRY4((int)piRam2013d70c,0x11);
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar5 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar5 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar4 = iRam0000001f;
  piVar12 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar16 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar5 = (int *)uVar24;
    piVar7 = (int *)((uint)piVar7 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar15 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar5 + (int)piVar7 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar16 = piVar13;
      if (!(bool)uVar18 || bVar17) {
        piVar7 = (int *)((int)piVar7 - (int)piVar5 * ((uint)piVar7 / (uint)piVar5));
      }
    }
    else {
      piStack_c = piVar13;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar15 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar16;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar7 = (int *)piVar12[1];
      if (((uint)piVar8 & (int)piVar8 - 1U) != 0) {
        uVar18 = piVar7 <= piVar8;
        bVar17 = piVar8 == piVar7;
        piVar5 = piVar8;
        piVar13 = piVar16;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar7 = (int *)((uint)piVar7 & (int)piVar8 - 1U);
    }
    piVar5 = (int *)0x13;
    piVar16[(int)piVar7] = (int)(unaff_r7 + 3);
    puVar15 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar7 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piRam00000017 * ((uint)piVar7 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar12 = (int *)puVar15[3];
LAB_0c922422:
  if (piVar12 != (int *)0x0) {
    bVar1 = *(byte *)(piVar12 + 5);
    piVar5 = (int *)*piVar12;
    while( true ) {
      piVar13 = piVar5;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
      }
      else {
        FUN_0c688864(piVar12,0x24);
      }
      if (piVar13 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar13 + 5);
      piVar5 = (int *)*piVar13;
      piVar12 = piVar13;
    }
  }
  iVar4 = puVar15[1];
  puVar15[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar15[2] << 2);
  }
  return;
joined_r0x0c920dfa:
  if (puVar15 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar15 = puVar15 + 7;
  piVar13 = (int *)unaff_r4[1];
  piVar12 = (int *)puVar15[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar5 = (int *)*unaff_r4;
  *(int **)piVar5[(int)piVar10] = piVar7;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar16 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar5 * 4);
  piVar5 = *(int **)(*unaff_r4 + (int)piVar5 * 4);
  *piVar5 = (int)piVar23;
  piVar23 = (int *)*piVar16;
  goto joined_r0x0c921184;
}


