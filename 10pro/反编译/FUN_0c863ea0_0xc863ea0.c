// FUN_0c863ea0 @ 0xc863ea0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c863ea0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int **ppiVar14;
  undefined1 *puVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  char cVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_910 [4];
  int iStack_90c;
  uint uStack_908;
  undefined4 *puStack_904;
  int iStack_900;
  undefined4 uStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  undefined1 *puStack_8f0;
  undefined4 uStack_8ec;
  int *piStack_8e8;
  undefined4 *puStack_8e4;
  int aiStack_8e0 [559];
  
  ppiVar14 = &piStack_8e8;
  func_0x0c4c8db0(aiStack_8e0 + 0xca,0x2cdb0fa0,0x590);
  puVar18 = puRam2013d030;
  if (puRam2013d030 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    do {
      puRam2013d02c[(int)puVar6] = 0;
      piVar11 = piRam2013d034;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    } while (puVar18 != puVar6);
    piRam2013d034 = (int *)0x0;
    uRam2013d038 = 0;
    if (piVar11 != (int *)0x0) {
      piVar9 = aiStack_8e0 + 0xcc;
      do {
        puStack_8e4 = (undefined4 *)piVar9[-2];
        iVar7 = piVar9[-1];
        piVar11[2] = (int)puStack_8e4;
        piVar11[3] = iVar7;
        piVar16 = (int *)*piVar11;
        piVar11[1] = (int)puStack_8e4;
        piStack_8e8 = piVar9;
        if (puRam2013d030 == (undefined4 *)0x0) {
          fVar24 = (float)FPRoundInt((float)(uRam2013d038 + 1) / fRam2013d03c,0x20,1,0);
          puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar18 < (undefined4 *)0x2) {
            puVar6 = (undefined4 *)FUN_0c689664(8);
            if (puRam2013d02c != (undefined4 *)0x0) {
              puVar18 = (undefined4 *)0x2;
              puVar13 = puRam2013d02c;
              puRam2013d02c = puVar6;
              goto LAB_0c864f04;
            }
            puVar18 = (undefined4 *)0x2;
            puRam2013d02c = puVar6;
            *puVar6 = 0;
            puRam2013d030 = (undefined4 *)0x2;
LAB_0c864f20:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013d02c + iVar7) = 0;
              piVar8 = piRam2013d034;
              iVar7 = iVar7 + 4;
            } while ((int)puVar18 * 4 - iVar7 != 0);
            if (piRam2013d034 != (int *)0x0) {
              uVar17 = (int)puVar18 - 1;
              puVar6 = (undefined4 *)piRam2013d034[1];
              if ((uVar17 & (uint)puVar18) == 0) goto LAB_0c865260;
              if (puVar18 <= puVar6) {
                puVar6 = (undefined4 *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18))
                ;
              }
              puRam2013d02c[(int)puVar6] = 0x2013d034;
LAB_0c864f5c:
              piVar5 = piVar8;
              puVar13 = puVar6;
              piVar8 = (int *)*piVar5;
              if (piVar8 != (int *)0x0) {
                while( true ) {
                  puVar6 = (undefined4 *)piVar8[1];
                  if (puVar18 <= puVar6) {
                    puVar6 = (undefined4 *)
                             ((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                  }
                  if (puVar6 == puVar13) goto LAB_0c864f5c;
                  if (puRam2013d02c[(int)puVar6] == 0) break;
                  *piVar5 = *piVar8;
                  *piVar8 = *(int *)puRam2013d02c[(int)puVar6];
                  *(int **)puRam2013d02c[(int)puVar6] = piVar8;
                  piVar8 = (int *)*piVar5;
                  if (piVar8 == (int *)0x0) goto LAB_0c864d4e;
                }
                puRam2013d02c[(int)puVar6] = piVar5;
                goto LAB_0c864f5c;
              }
            }
          }
          else {
            if (puVar18 == (undefined4 *)0x0) {
              puVar18 = (undefined4 *)0x1;
            }
            if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c865180;
LAB_0c864eea:
            cVar20 = puVar18 == (undefined4 *)0x40000000;
            puVar6 = puRam2013d030;
            if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c8655a6;
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
            bVar21 = puRam2013d02c != (undefined4 *)0x0;
            puVar13 = puRam2013d02c;
            puRam2013d02c = puVar6;
            if (bVar21) {
LAB_0c864f04:
              FUN_0c688864(puVar13,(int)puRam2013d030 << 2);
            }
            puRam2013d030 = puVar18;
            *puRam2013d02c = 0;
            if (puVar18 != (undefined4 *)0x1) goto LAB_0c864f20;
            if (piRam2013d034 == (int *)0x0) goto LAB_0c864d4e;
            uVar17 = 0;
            puVar6 = (undefined4 *)piRam2013d034[1];
LAB_0c865260:
            piVar8 = piRam2013d034;
            puRam2013d02c[(uint)puVar6 & uVar17] = 0x2013d034;
            uVar12 = (uint)puVar6 & uVar17;
            piVar5 = (int *)*piVar8;
            while (piVar4 = piVar5, piVar4 != (int *)0x0) {
              uVar10 = piVar4[1] & uVar17;
              if (uVar10 != uVar12) {
                if (puRam2013d02c[uVar10] == 0) {
                  puRam2013d02c[uVar10] = piVar8;
                }
                else {
                  *piVar8 = *piVar4;
                  *piVar4 = *(int *)puRam2013d02c[uVar10];
                  *(int **)puRam2013d02c[uVar10] = piVar4;
                  uVar10 = uVar12;
                  piVar4 = piVar8;
                }
              }
              uVar12 = uVar10;
              piVar8 = piVar4;
              piVar5 = (int *)*piVar4;
            }
          }
LAB_0c864d4e:
          uVar17 = (int)puRam2013d030 - 1;
          puStack_8e4 = (undefined4 *)piVar11[1];
          uVar12 = (uint)puRam2013d030 & uVar17;
LAB_0c864d5e:
          puVar6 = puRam2013d02c;
          puVar13 = puRam2013d030;
          if (uVar12 == 0) goto LAB_0c864fe0;
          if (puRam2013d030 <= puStack_8e4) {
            puStack_8e4 = (undefined4 *)
                          ((int)puStack_8e4 -
                          (int)puRam2013d030 * ((uint)puStack_8e4 / (uint)puRam2013d030));
          }
          piVar8 = (int *)puRam2013d02c[(int)puStack_8e4];
          if (piVar8 != (int *)0x0) goto LAB_0c864d80;
LAB_0c864ff4:
          *piVar11 = (int)piRam2013d034;
          piRam2013d034 = piVar11;
          puRam2013d02c[(int)puStack_8e4] = 0x2013d034;
          if (*piVar11 != 0) {
            puVar18 = *(undefined4 **)(*piVar11 + 4);
            if (uVar12 == 0) {
              puVar18 = (undefined4 *)((uint)puVar18 & uVar17);
            }
            else if (puVar13 <= puVar18) {
              puVar18 = (undefined4 *)
                        ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
            }
            puRam2013d02c[(int)puVar18] = piVar11;
          }
        }
        else {
          uVar17 = (int)puRam2013d030 - 1;
          uVar12 = (uint)puRam2013d030 & uVar17;
          if (uVar12 != 0) {
            puVar18 = puStack_8e4;
            if (puRam2013d030 <= puStack_8e4) {
              puVar18 = (undefined4 *)
                        ((int)puStack_8e4 -
                        (int)puRam2013d030 * ((uint)puStack_8e4 / (uint)puRam2013d030));
            }
            piVar8 = (int *)puRam2013d02c[(int)puVar18];
            if (piVar8 == (int *)0x0) goto LAB_0c865134;
LAB_0c863f32:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c865134;
            if (uVar12 == 0) {
              do {
                while (puStack_8e4 != (undefined4 *)piVar8[1]) {
                  if ((puVar18 != (undefined4 *)(uVar17 & (uint)piVar8[1])) ||
                     (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c864bee;
                }
                if (piVar8[2] == piVar11[2]) goto LAB_0c863f6c;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              do {
                puVar6 = (undefined4 *)piVar8[1];
                if (puStack_8e4 == puVar6) {
                  if (piVar11[2] == piVar8[2]) goto LAB_0c863f6c;
                }
                else {
                  if (puRam2013d030 <= puVar6) {
                    puVar6 = (undefined4 *)
                             ((int)puVar6 -
                             (int)puRam2013d030 * ((uint)puVar6 / (uint)puRam2013d030));
                  }
                  if (puVar18 != puVar6) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
LAB_0c864bee:
            fVar22 = (float)(uRam2013d038 + 1);
            fVar24 = (float)puRam2013d030 * fRam2013d03c;
            if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
            goto LAB_0c864c18;
            uVar12 = (uint)puRam2013d030 & uVar17;
            goto LAB_0c864d5e;
          }
          puVar18 = (undefined4 *)((uint)puStack_8e4 & uVar17);
          piVar8 = (int *)puRam2013d02c[(int)puVar18];
          if (piVar8 != (int *)0x0) goto LAB_0c863f32;
LAB_0c865134:
          fVar22 = (float)(uRam2013d038 + 1);
          fVar24 = (float)puRam2013d030 * fRam2013d03c;
          if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24)))
          goto LAB_0c864d5e;
LAB_0c864c18:
          puVar6 = (undefined4 *)((int)puRam2013d030 * 2);
          if (puRam2013d030 < (undefined4 *)0x3) {
            fVar24 = (float)FPRoundInt(fVar22 / fRam2013d03c,0x20,1,0);
            puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar18 < (undefined4 *)((int)puVar6 + 1)) {
              puVar18 = (undefined4 *)((int)puVar6 + 1);
            }
            if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c864eea;
LAB_0c865180:
            puVar18 = (undefined4 *)FUN_0c14b6ec(puVar18);
LAB_0c864c4c:
            if (puRam2013d030 < puVar18) goto LAB_0c864eea;
            if (puVar18 < puRam2013d030) goto LAB_0c864c54;
            goto LAB_0c864d4e;
          }
          fVar24 = (float)FPRoundInt(fVar22 / fRam2013d03c,0x20,1,0);
          puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (uVar12 != 0) {
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          if (puVar18 < puVar6) {
            puVar18 = puVar6;
          }
          if (puVar18 != (undefined4 *)0x1) {
            if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c865180;
            goto LAB_0c864c4c;
          }
          puVar18 = (undefined4 *)0x2;
LAB_0c864c54:
          puVar6 = puRam2013d030;
          fVar24 = (float)FPRoundInt((float)uRam2013d038 / fRam2013d03c,0x20,1,0);
          puVar3 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          puVar13 = puVar18;
          if (((undefined4 *)0x2 < puRam2013d030) &&
             (((int)puRam2013d030 - 1U & (uint)puRam2013d030) == 0)) {
            if ((undefined4 *)0x1 < puVar3) {
              puVar3 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
              if (puVar18 < puVar3) goto LAB_0c8651e6;
              goto LAB_0c864c9a;
            }
            if (puVar3 <= puVar18) goto LAB_0c864fae;
            puVar13 = (undefined4 *)0x1;
LAB_0c864ca2:
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
            puVar18 = puRam2013d02c;
            bVar21 = puRam2013d02c != (undefined4 *)0x0;
            puRam2013d02c = puVar6;
            if (bVar21) {
              FUN_0c688864(puVar18,(int)puRam2013d030 << 2);
            }
            uVar17 = 0;
            puRam2013d030 = puVar13;
            *puRam2013d02c = 0;
            if (puVar13 == (undefined4 *)0x1) {
              if (piRam2013d034 != (int *)0x0) {
                puVar18 = (undefined4 *)piRam2013d034[1];
LAB_0c86552c:
                piVar8 = piRam2013d034;
                puRam2013d02c[(uint)puVar18 & uVar17] = 0x2013d034;
                uVar12 = (uint)puVar18 & uVar17;
                piVar5 = (int *)*piVar8;
                while (piVar4 = piVar5, piVar4 != (int *)0x0) {
                  uVar10 = piVar4[1] & uVar17;
                  if (uVar10 != uVar12) {
                    if (puRam2013d02c[uVar10] == 0) {
                      puRam2013d02c[uVar10] = piVar8;
                    }
                    else {
                      *piVar8 = *piVar4;
                      *piVar4 = *(int *)puRam2013d02c[uVar10];
                      *(int **)puRam2013d02c[uVar10] = piVar4;
                      uVar10 = uVar12;
                      piVar4 = piVar8;
                    }
                  }
                  uVar12 = uVar10;
                  piVar8 = piVar4;
                  piVar5 = (int *)*piVar4;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d02c + iVar7) = 0;
                piVar8 = piRam2013d034;
                iVar7 = iVar7 + 4;
              } while ((int)puVar13 * 4 - iVar7 != 0);
              if (piRam2013d034 != (int *)0x0) {
                uVar17 = (int)puVar13 - 1;
                puVar18 = (undefined4 *)piRam2013d034[1];
                if ((uVar17 & (uint)puVar13) == 0) goto LAB_0c86552c;
                if (puVar13 <= puVar18) {
                  puVar18 = (undefined4 *)
                            ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                }
                puRam2013d02c[(int)puVar18] = 0x2013d034;
LAB_0c864d04:
                piVar5 = piVar8;
                puVar6 = puVar18;
                piVar8 = (int *)*piVar5;
                if (piVar8 != (int *)0x0) {
                  while( true ) {
                    puVar18 = (undefined4 *)piVar8[1];
                    if (puVar13 <= puVar18) {
                      puVar18 = (undefined4 *)
                                ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                    }
                    if (puVar18 == puVar6) goto LAB_0c864d04;
                    if (puRam2013d02c[(int)puVar18] == 0) break;
                    *piVar5 = *piVar8;
                    *piVar8 = *(int *)puRam2013d02c[(int)puVar18];
                    *(int **)puRam2013d02c[(int)puVar18] = piVar8;
                    piVar8 = (int *)*piVar5;
                    if (piVar8 == (int *)0x0) goto LAB_0c864d4e;
                  }
                  puRam2013d02c[(int)puVar18] = piVar5;
                  goto LAB_0c864d04;
                }
              }
            }
            goto LAB_0c864d4e;
          }
          puVar3 = (undefined4 *)FUN_0c14b6ec();
          if (puVar18 < puVar3) {
LAB_0c8651e6:
            puVar13 = puVar3;
            if (puVar6 <= puVar3) goto LAB_0c864d4e;
LAB_0c864c9a:
            cVar20 = puVar13 == (undefined4 *)0x40000000;
            if (puVar13 < (undefined4 *)0x40000000) goto LAB_0c864ca2;
            goto LAB_0c8655a6;
          }
LAB_0c864fae:
          puVar3 = puRam2013d02c;
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c864c9a;
          if (puRam2013d02c == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            puRam2013d02c = puVar18;
          }
          else {
            puRam2013d02c = puVar18;
            FUN_0c688864(puVar3,(int)puRam2013d030 << 2);
            puVar6 = puRam2013d02c;
          }
          puVar13 = (undefined4 *)0x0;
          uVar17 = 0xffffffff;
          puStack_8e4 = (undefined4 *)piVar11[1];
          puRam2013d030 = puVar18;
LAB_0c864fe0:
          uVar12 = 0;
          puStack_8e4 = (undefined4 *)((uint)puStack_8e4 & uVar17);
          piVar8 = (int *)puVar6[(int)puStack_8e4];
          if (piVar8 == (int *)0x0) goto LAB_0c864ff4;
LAB_0c864d80:
          *piVar11 = *piVar8;
          *piVar8 = (int)piVar11;
        }
        uRam2013d038 = uRam2013d038 + 1;
LAB_0c863f6c:
        if (piVar16 == (int *)0x0) goto LAB_0c863f8e;
        piVar9 = piVar9 + 2;
        piVar11 = piVar16;
      } while ((int *)&stack0xffffffe0 != piVar9);
      do {
        piVar11 = (int *)*piVar16;
        FUN_0c688864(piVar16,0x10);
        piVar16 = piVar11;
      } while (piVar11 != (int *)0x0);
LAB_0c863f8e:
      if (piStack_8e8 == aiStack_8e0 + 0x22e) {
LAB_0c863f98:
        func_0x0c4c8db0(aiStack_8e0,0x2cdb1530,0x328);
        puVar18 = puRam2013d01c;
        if (puRam2013d01c != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
          do {
            puRam2013d018[(int)puVar6] = 0;
            piVar11 = piRam2013d020;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          } while (puVar18 != puVar6);
          piRam2013d020 = (int *)0x0;
          uRam2013d024 = 0;
          if (piVar11 != (int *)0x0) {
            piVar9 = aiStack_8e0 + 2;
            do {
              puStack_8e4 = (undefined4 *)piVar9[-2];
              iVar7 = piVar9[-1];
              piVar11[2] = (int)puStack_8e4;
              piVar11[3] = iVar7;
              piVar16 = (int *)*piVar11;
              piVar11[1] = (int)puStack_8e4;
              piStack_8e8 = piVar9;
              if (puRam2013d01c == (undefined4 *)0x0) {
                fVar24 = (float)FPRoundInt((float)(uRam2013d024 + 1) / fRam2013d028,0x20,1,0);
                puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (puVar18 < (undefined4 *)0x2) {
                  puVar6 = (undefined4 *)FUN_0c689664(8);
                  if (puRam2013d018 != (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x2;
                    puVar13 = puRam2013d018;
                    puRam2013d018 = puVar6;
                    goto LAB_0c864e10;
                  }
                  puVar18 = (undefined4 *)0x2;
                  puRam2013d018 = puVar6;
                  *puVar6 = 0;
                  puRam2013d01c = (undefined4 *)0x2;
LAB_0c864e2c:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013d018 + iVar7) = 0;
                    piVar8 = piRam2013d020;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar18 * 4 - iVar7 != 0);
                  if (piRam2013d020 != (int *)0x0) {
                    uVar17 = (int)puVar18 - 1;
                    puVar6 = (undefined4 *)piRam2013d020[1];
                    if ((uVar17 & (uint)puVar18) == 0) goto LAB_0c8651fc;
                    if (puVar18 <= puVar6) {
                      puVar6 = (undefined4 *)
                               ((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                    }
                    puRam2013d018[(int)puVar6] = 0x2013d020;
LAB_0c864e68:
                    piVar5 = piVar8;
                    puVar13 = puVar6;
                    piVar8 = (int *)*piVar5;
                    if (piVar8 != (int *)0x0) {
                      while( true ) {
                        puVar6 = (undefined4 *)piVar8[1];
                        if (puVar18 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                        }
                        if (puVar6 == puVar13) goto LAB_0c864e68;
                        if (puRam2013d018[(int)puVar6] == 0) break;
                        *piVar5 = *piVar8;
                        *piVar8 = *(int *)puRam2013d018[(int)puVar6];
                        *(int **)puRam2013d018[(int)puVar6] = piVar8;
                        piVar8 = (int *)*piVar5;
                        if (piVar8 == (int *)0x0) goto LAB_0c864b82;
                      }
                      puRam2013d018[(int)puVar6] = piVar5;
                      goto LAB_0c864e68;
                    }
                  }
                }
                else {
                  if (puVar18 == (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x1;
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c8651b8;
LAB_0c864df6:
                  cVar20 = puVar18 == (undefined4 *)0x40000000;
                  puVar6 = puRam2013d01c;
                  if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c8655a6;
                  puVar6 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
                  bVar21 = puRam2013d018 != (undefined4 *)0x0;
                  puVar13 = puRam2013d018;
                  puRam2013d018 = puVar6;
                  if (bVar21) {
LAB_0c864e10:
                    FUN_0c688864(puVar13,(int)puRam2013d01c << 2);
                  }
                  puRam2013d01c = puVar18;
                  *puRam2013d018 = 0;
                  if (puVar18 != (undefined4 *)0x1) goto LAB_0c864e2c;
                  if (piRam2013d020 == (int *)0x0) goto LAB_0c864b82;
                  uVar17 = 0;
                  puVar6 = (undefined4 *)piRam2013d020[1];
LAB_0c8651fc:
                  piVar8 = piRam2013d020;
                  puRam2013d018[(uint)puVar6 & uVar17] = 0x2013d020;
                  uVar12 = (uint)puVar6 & uVar17;
                  piVar5 = (int *)*piVar8;
                  while (piVar4 = piVar5, piVar4 != (int *)0x0) {
                    uVar10 = piVar4[1] & uVar17;
                    if (uVar10 != uVar12) {
                      if (puRam2013d018[uVar10] == 0) {
                        puRam2013d018[uVar10] = piVar8;
                      }
                      else {
                        *piVar8 = *piVar4;
                        *piVar4 = *(int *)puRam2013d018[uVar10];
                        *(int **)puRam2013d018[uVar10] = piVar4;
                        uVar10 = uVar12;
                        piVar4 = piVar8;
                      }
                    }
                    uVar12 = uVar10;
                    piVar8 = piVar4;
                    piVar5 = (int *)*piVar4;
                  }
                }
LAB_0c864b82:
                uVar17 = (int)puRam2013d01c - 1;
                puStack_8e4 = (undefined4 *)piVar11[1];
                uVar12 = (uint)puRam2013d01c & uVar17;
LAB_0c864b92:
                puVar6 = puRam2013d018;
                puVar13 = puRam2013d01c;
                if (uVar12 == 0) goto LAB_0c865062;
                if (puRam2013d01c <= puStack_8e4) {
                  puStack_8e4 = (undefined4 *)
                                ((int)puStack_8e4 -
                                (int)puRam2013d01c * ((uint)puStack_8e4 / (uint)puRam2013d01c));
                }
                piVar8 = (int *)puRam2013d018[(int)puStack_8e4];
                if (piVar8 != (int *)0x0) goto LAB_0c864bb4;
LAB_0c865076:
                *piVar11 = (int)piRam2013d020;
                piRam2013d020 = piVar11;
                puRam2013d018[(int)puStack_8e4] = 0x2013d020;
                if (*piVar11 != 0) {
                  puVar18 = *(undefined4 **)(*piVar11 + 4);
                  if (uVar12 == 0) {
                    puVar18 = (undefined4 *)((uint)puVar18 & uVar17);
                  }
                  else if (puVar13 <= puVar18) {
                    puVar18 = (undefined4 *)
                              ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                  }
                  puRam2013d018[(int)puVar18] = piVar11;
                }
              }
              else {
                uVar17 = (int)puRam2013d01c - 1;
                uVar12 = (uint)puRam2013d01c & uVar17;
                if (uVar12 != 0) {
                  puVar18 = puStack_8e4;
                  if (puRam2013d01c <= puStack_8e4) {
                    puVar18 = (undefined4 *)
                              ((int)puStack_8e4 -
                              (int)puRam2013d01c * ((uint)puStack_8e4 / (uint)puRam2013d01c));
                  }
                  piVar8 = (int *)puRam2013d018[(int)puVar18];
                  if (piVar8 == (int *)0x0) goto LAB_0c8650ec;
LAB_0c864020:
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_0c8650ec;
                  if (uVar12 == 0) {
                    do {
                      while (puStack_8e4 != (undefined4 *)piVar8[1]) {
                        if ((puVar18 != (undefined4 *)(uVar17 & (uint)piVar8[1])) ||
                           (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c864a22;
                      }
                      if (piVar8[2] == piVar11[2]) goto LAB_0c86405a;
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar6 = (undefined4 *)piVar8[1];
                      if (puStack_8e4 == puVar6) {
                        if (piVar11[2] == piVar8[2]) goto LAB_0c86405a;
                      }
                      else {
                        if (puRam2013d01c <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 -
                                   (int)puRam2013d01c * ((uint)puVar6 / (uint)puRam2013d01c));
                        }
                        if (puVar18 != puVar6) break;
                      }
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
LAB_0c864a22:
                  fVar22 = (float)(uRam2013d024 + 1);
                  fVar24 = (float)puRam2013d01c * fRam2013d028;
                  if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
                  goto LAB_0c864a4c;
                  uVar12 = (uint)puRam2013d01c & uVar17;
                  goto LAB_0c864b92;
                }
                puVar18 = (undefined4 *)((uint)puStack_8e4 & uVar17);
                piVar8 = (int *)puRam2013d018[(int)puVar18];
                if (piVar8 != (int *)0x0) goto LAB_0c864020;
LAB_0c8650ec:
                fVar22 = (float)(uRam2013d024 + 1);
                fVar24 = (float)puRam2013d01c * fRam2013d028;
                if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24)))
                goto LAB_0c864b92;
LAB_0c864a4c:
                puVar6 = (undefined4 *)((int)puRam2013d01c * 2);
                if (puRam2013d01c < (undefined4 *)0x3) {
                  fVar24 = (float)FPRoundInt(fVar22 / fRam2013d028,0x20,1,0);
                  puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                  if (puVar18 < (undefined4 *)((int)puVar6 + 1)) {
                    puVar18 = (undefined4 *)((int)puVar6 + 1);
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c864df6;
LAB_0c8651b8:
                  puVar18 = (undefined4 *)FUN_0c14b6ec(puVar18);
LAB_0c864a80:
                  if (puRam2013d01c < puVar18) goto LAB_0c864df6;
                  if (puVar18 < puRam2013d01c) goto LAB_0c864a88;
                  goto LAB_0c864b82;
                }
                fVar24 = (float)FPRoundInt(fVar22 / fRam2013d028,0x20,1,0);
                puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (uVar12 != 0) {
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                }
                if (puVar18 < puVar6) {
                  puVar18 = puVar6;
                }
                if (puVar18 != (undefined4 *)0x1) {
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c8651b8;
                  goto LAB_0c864a80;
                }
                puVar18 = (undefined4 *)0x2;
LAB_0c864a88:
                puVar6 = puRam2013d01c;
                fVar24 = (float)FPRoundInt((float)uRam2013d024 / fRam2013d028,0x20,1,0);
                puVar3 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                puVar13 = puVar18;
                if (((undefined4 *)0x2 < puRam2013d01c) &&
                   (((int)puRam2013d01c - 1U & (uint)puRam2013d01c) == 0)) {
                  if ((undefined4 *)0x1 < puVar3) {
                    puVar3 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                    if (puVar18 < puVar3) goto LAB_0c8651d2;
                    goto LAB_0c864ace;
                  }
                  if (puVar3 <= puVar18) goto LAB_0c865030;
                  puVar13 = (undefined4 *)0x1;
LAB_0c864ad6:
                  puVar6 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
                  puVar18 = puRam2013d018;
                  bVar21 = puRam2013d018 != (undefined4 *)0x0;
                  puRam2013d018 = puVar6;
                  if (bVar21) {
                    FUN_0c688864(puVar18,(int)puRam2013d01c << 2);
                  }
                  uVar17 = 0;
                  puRam2013d01c = puVar13;
                  *puRam2013d018 = 0;
                  if (puVar13 == (undefined4 *)0x1) {
                    if (piRam2013d020 != (int *)0x0) {
                      puVar18 = (undefined4 *)piRam2013d020[1];
LAB_0c8654c0:
                      piVar8 = piRam2013d020;
                      puRam2013d018[(uint)puVar18 & uVar17] = 0x2013d020;
                      uVar12 = (uint)puVar18 & uVar17;
                      piVar5 = (int *)*piVar8;
                      while (piVar4 = piVar5, piVar4 != (int *)0x0) {
                        uVar10 = piVar4[1] & uVar17;
                        if (uVar10 != uVar12) {
                          if (puRam2013d018[uVar10] == 0) {
                            puRam2013d018[uVar10] = piVar8;
                          }
                          else {
                            *piVar8 = *piVar4;
                            *piVar4 = *(int *)puRam2013d018[uVar10];
                            *(int **)puRam2013d018[uVar10] = piVar4;
                            uVar10 = uVar12;
                            piVar4 = piVar8;
                          }
                        }
                        uVar12 = uVar10;
                        piVar8 = piVar4;
                        piVar5 = (int *)*piVar4;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d018 + iVar7) = 0;
                      piVar8 = piRam2013d020;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar13 * 4 - iVar7 != 0);
                    if (piRam2013d020 != (int *)0x0) {
                      uVar17 = (int)puVar13 - 1;
                      puVar18 = (undefined4 *)piRam2013d020[1];
                      if ((uVar17 & (uint)puVar13) == 0) goto LAB_0c8654c0;
                      if (puVar13 <= puVar18) {
                        puVar18 = (undefined4 *)
                                  ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                      }
                      puRam2013d018[(int)puVar18] = 0x2013d020;
LAB_0c864b38:
                      piVar5 = piVar8;
                      puVar6 = puVar18;
                      piVar8 = (int *)*piVar5;
                      if (piVar8 != (int *)0x0) {
                        while( true ) {
                          puVar18 = (undefined4 *)piVar8[1];
                          if (puVar13 <= puVar18) {
                            puVar18 = (undefined4 *)
                                      ((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13)
                                      );
                          }
                          if (puVar18 == puVar6) goto LAB_0c864b38;
                          if (puRam2013d018[(int)puVar18] == 0) break;
                          *piVar5 = *piVar8;
                          *piVar8 = *(int *)puRam2013d018[(int)puVar18];
                          *(int **)puRam2013d018[(int)puVar18] = piVar8;
                          piVar8 = (int *)*piVar5;
                          if (piVar8 == (int *)0x0) goto LAB_0c864b82;
                        }
                        puRam2013d018[(int)puVar18] = piVar5;
                        goto LAB_0c864b38;
                      }
                    }
                  }
                  goto LAB_0c864b82;
                }
                puVar3 = (undefined4 *)FUN_0c14b6ec();
                if (puVar18 < puVar3) {
LAB_0c8651d2:
                  puVar13 = puVar3;
                  if (puVar6 <= puVar3) goto LAB_0c864b82;
LAB_0c864ace:
                  cVar20 = puVar13 == (undefined4 *)0x40000000;
                  if (puVar13 < (undefined4 *)0x40000000) goto LAB_0c864ad6;
                  goto LAB_0c8655a6;
                }
LAB_0c865030:
                puVar3 = puRam2013d018;
                if (puVar18 != (undefined4 *)0x0) goto LAB_0c864ace;
                if (puRam2013d018 == (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)0x0;
                  puRam2013d018 = puVar18;
                }
                else {
                  puRam2013d018 = puVar18;
                  FUN_0c688864(puVar3,(int)puRam2013d01c << 2);
                  puVar6 = puRam2013d018;
                }
                puVar13 = (undefined4 *)0x0;
                uVar17 = 0xffffffff;
                puStack_8e4 = (undefined4 *)piVar11[1];
                puRam2013d01c = puVar18;
LAB_0c865062:
                uVar12 = 0;
                puStack_8e4 = (undefined4 *)((uint)puStack_8e4 & uVar17);
                piVar8 = (int *)puVar6[(int)puStack_8e4];
                if (piVar8 == (int *)0x0) goto LAB_0c865076;
LAB_0c864bb4:
                *piVar11 = *piVar8;
                *piVar8 = (int)piVar11;
              }
              uRam2013d024 = uRam2013d024 + 1;
LAB_0c86405a:
              if (piVar16 == (int *)0x0) goto LAB_0c86407c;
              piVar9 = piVar9 + 2;
              piVar11 = piVar16;
            } while (aiStack_8e0 + 0xcc != piVar9);
            do {
              piVar11 = (int *)*piVar16;
              FUN_0c688864(piVar16,0x10);
              piVar16 = piVar11;
            } while (piVar11 != (int *)0x0);
LAB_0c86407c:
            if (piStack_8e8 == aiStack_8e0 + 0xca) {
              return;
            }
            goto LAB_0c8641c8;
          }
        }
        piStack_8e8 = aiStack_8e0;
LAB_0c8641c8:
        piVar11 = piStack_8e8 + 2;
        puVar6 = (undefined4 *)*piStack_8e8;
        do {
          puVar13 = puRam2013d01c;
          if (puRam2013d01c != (undefined4 *)0x0) {
            uVar17 = (int)puRam2013d01c - 1;
            if (((uint)puRam2013d01c & uVar17) == 0) {
              puVar18 = (undefined4 *)((uint)puVar6 & uVar17);
            }
            else {
              puVar18 = puVar6;
              if (puRam2013d01c <= puVar6) {
                puVar18 = (undefined4 *)
                          ((int)puVar6 - (int)puRam2013d01c * ((uint)puVar6 / (uint)puRam2013d01c));
              }
            }
            puVar13 = (undefined4 *)((int)puVar18 << 2);
            if (((int *)puRam2013d018[(int)puVar18] != (int *)0x0) &&
               (piVar9 = *(int **)puRam2013d018[(int)puVar18], piVar9 != (int *)0x0)) {
              if (((uint)puRam2013d01c & uVar17) == 0) {
                do {
                  if (puVar6 == (undefined4 *)piVar9[1]) {
                    if (puVar6 == (undefined4 *)piVar9[2]) goto joined_r0x0c8642dc;
                  }
                  else if (puVar18 != (undefined4 *)((uint)piVar9[1] & uVar17)) break;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar3 = (undefined4 *)piVar9[1];
                  if (puVar6 == puVar3) {
                    if (puVar6 == (undefined4 *)piVar9[2]) goto joined_r0x0c8642dc;
                  }
                  else {
                    if (puRam2013d01c <= puVar3) {
                      puVar3 = (undefined4 *)
                               ((int)puVar3 -
                               (int)puRam2013d01c * ((uint)puVar3 / (uint)puRam2013d01c));
                    }
                    if (puVar18 != puVar3) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
          puStack_8e4 = puRam2013d01c;
          piVar9 = (int *)FUN_0c689664(0x10);
          if (piVar9 + 2 != (int *)0x0) {
            iVar7 = piVar11[-1];
            piVar9[2] = piVar11[-2];
            piVar9[3] = iVar7;
          }
          fVar24 = fRam2013d028;
          fVar23 = (float)(uRam2013d024 + 1);
          fVar22 = (float)puStack_8e4 * fRam2013d028;
          piVar9[1] = (int)puVar6;
          *piVar9 = 0;
          if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
            puVar3 = puRam2013d018;
            if (puStack_8e4 == (undefined4 *)0x0) {
              puVar13 = (undefined4 *)0x1;
              goto LAB_0c864448;
            }
LAB_0c864294:
            piVar16 = *(int **)((int)puVar3 + (int)puVar13);
            if (piVar16 == (int *)0x0) goto LAB_0c86455a;
LAB_0c86429c:
            *piVar9 = *piVar16;
            *piVar16 = (int)piVar9;
          }
          else {
            puVar13 = (undefined4 *)((int)puStack_8e4 * 2);
            if (puStack_8e4 < (undefined4 *)0x3) {
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            else if (((int)puStack_8e4 - 1U & (uint)puStack_8e4) != 0) {
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
LAB_0c864448:
            fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
            puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar18 < puVar13) {
              puVar18 = puVar13;
            }
            if (puVar18 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam2013d01c) {
                puVar18 = (undefined4 *)0x2;
                goto LAB_0c8646e2;
              }
              puVar13 = (undefined4 *)FUN_0c689664(8);
              if (puRam2013d018 != (undefined4 *)0x0) {
                puVar18 = (undefined4 *)0x2;
                puVar3 = puRam2013d018;
                puRam2013d018 = puVar13;
                goto LAB_0c864492;
              }
              puVar18 = (undefined4 *)0x2;
              puRam2013d018 = puVar13;
              *puVar13 = 0;
              puRam2013d01c = (undefined4 *)0x2;
LAB_0c8644ae:
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d018 + iVar7) = 0;
                piVar16 = piRam2013d020;
                iVar7 = iVar7 + 4;
              } while ((int)puVar18 * 4 - iVar7 != 0);
              if (piRam2013d020 != (int *)0x0) {
                uVar17 = (int)puVar18 - 1;
                puVar13 = (undefined4 *)piRam2013d020[1];
                if ((uVar17 & (uint)puVar18) != 0) {
                  if (puVar18 <= puVar13) {
                    puVar13 = (undefined4 *)
                              ((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
                  }
                  puRam2013d018[(int)puVar13] = 0x2013d020;
                  piVar8 = (int *)*piVar16;
joined_r0x0c8644e8:
                  if (piVar8 != (int *)0x0) {
                    do {
                      piVar5 = piVar8;
                      puVar3 = (undefined4 *)piVar5[1];
                      if (puVar18 <= puVar3) {
                        puVar3 = (undefined4 *)
                                 ((int)puVar3 - (int)puVar18 * ((uint)puVar3 / (uint)puVar18));
                      }
                      if (puVar3 != puVar13) {
                        if (puRam2013d018[(int)puVar3] != 0) goto code_r0x0c8644fa;
                        puRam2013d018[(int)puVar3] = piVar16;
                      }
                      piVar8 = (int *)*piVar5;
                      piVar16 = piVar5;
                      puVar13 = puVar3;
                      if ((int *)*piVar5 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c86453a;
                }
LAB_0c864874:
                piVar16 = piRam2013d020;
                puRam2013d018[uVar17 & (uint)puVar13] = 0x2013d020;
                uVar12 = uVar17 & (uint)puVar13;
                piVar8 = (int *)*piVar16;
                while (piVar5 = piVar8, piVar5 != (int *)0x0) {
                  uVar10 = piVar5[1] & uVar17;
                  if (uVar10 != uVar12) {
                    if (puRam2013d018[uVar10] == 0) {
                      puRam2013d018[uVar10] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar5;
                      *piVar5 = *(int *)puRam2013d018[uVar10];
                      *(int **)puRam2013d018[uVar10] = piVar5;
                      piVar5 = piVar16;
                      uVar10 = uVar12;
                    }
                  }
                  uVar12 = uVar10;
                  piVar16 = piVar5;
                  piVar8 = (int *)*piVar5;
                }
              }
            }
            else {
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
                puVar18 = (undefined4 *)FUN_0c14b6ec(puVar18);
              }
              if (puRam2013d01c < puVar18) {
                cVar20 = puVar18 == (undefined4 *)0x40000000;
                if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c8655a6;
                puVar13 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
                bVar21 = puRam2013d018 != (undefined4 *)0x0;
                puVar3 = puRam2013d018;
                puRam2013d018 = puVar13;
                if (bVar21) {
LAB_0c864492:
                  FUN_0c688864(puVar3,(int)puRam2013d01c << 2);
                }
                puRam2013d01c = puVar18;
                *puRam2013d018 = 0;
                if (puVar18 != (undefined4 *)0x1) goto LAB_0c8644ae;
                if (piRam2013d020 != (int *)0x0) {
                  uVar17 = 0;
                  puVar13 = (undefined4 *)piRam2013d020[1];
                  goto LAB_0c864874;
                }
              }
              else {
LAB_0c8646e2:
                if (puVar18 < puRam2013d01c) {
                  fVar24 = (float)FPRoundInt((float)uRam2013d024 / fRam2013d028,0x20,1,0);
                  puVar3 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                  puVar13 = puVar18;
                  if ((puRam2013d01c < (undefined4 *)0x3) ||
                     (((int)puRam2013d01c - 1U & (uint)puRam2013d01c) != 0)) {
                    puStack_8e4 = puRam2013d01c;
                    puVar2 = (undefined4 *)FUN_0c14b6ec();
                    puVar3 = puStack_8e4;
                    if (puVar18 < puVar2) {
LAB_0c864720:
                      puVar13 = puVar2;
                      if (puVar3 <= puVar2) goto LAB_0c86453a;
                    }
                    else {
LAB_0c864988:
                      puVar3 = puRam2013d018;
                      if (puVar18 == (undefined4 *)0x0) {
                        if (puRam2013d018 == (undefined4 *)0x0) {
                          puVar3 = (undefined4 *)0x0;
                          puRam2013d018 = puVar18;
                        }
                        else {
                          puRam2013d018 = puVar18;
                          FUN_0c688864(puVar3,(int)puRam2013d01c << 2);
                          puVar3 = puRam2013d018;
                        }
                        puStack_8e4 = (undefined4 *)0x0;
                        puVar13 = (undefined4 *)((int)puVar6 << 2);
                        puRam2013d01c = puVar18;
                        goto LAB_0c864294;
                      }
                    }
LAB_0c864726:
                    cVar20 = puVar13 == (undefined4 *)0x40000000;
                    if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c8655a6;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar3) {
                      puVar2 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                      puVar3 = puRam2013d01c;
                      if (puVar18 < puVar2) goto LAB_0c864720;
                      goto LAB_0c864726;
                    }
                    if (puVar3 <= puVar18) goto LAB_0c864988;
                    puVar13 = (undefined4 *)0x1;
                  }
                  puStack_8e4 = puVar13;
                  puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
                  puVar18 = puRam2013d018;
                  bVar21 = puRam2013d018 != (undefined4 *)0x0;
                  puRam2013d018 = puVar3;
                  if (bVar21) {
                    FUN_0c688864(puVar18,(int)puRam2013d01c << 2);
                  }
                  puRam2013d01c = puStack_8e4;
                  *puRam2013d018 = 0;
                  if (puStack_8e4 == (undefined4 *)0x1) {
                    if (piRam2013d020 != (int *)0x0) {
                      uVar17 = 0;
                      puVar18 = (undefined4 *)piRam2013d020[1];
LAB_0c865442:
                      piVar8 = piRam2013d020;
                      uVar12 = uVar17 & (uint)puVar18;
                      puRam2013d018[uVar12] = 0x2013d020;
                      piVar16 = (int *)*piVar8;
joined_r0x0c865454:
                      if (piVar16 != (int *)0x0) {
                        do {
                          uVar10 = uVar17 & piVar16[1];
                          if (uVar10 != uVar12) {
                            if (puRam2013d018[uVar10] != 0) goto code_r0x0c865464;
                            puRam2013d018[uVar10] = piVar8;
                          }
                          piVar5 = (int *)*piVar16;
                          piVar8 = piVar16;
                          piVar16 = piVar5;
                          uVar12 = uVar10;
                          if (piVar5 == (int *)0x0) break;
                        } while( true );
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d018 + iVar7) = 0;
                      piVar16 = piRam2013d020;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar13 * 4 - iVar7 != 0);
                    if (piRam2013d020 != (int *)0x0) {
                      uVar17 = (int)puStack_8e4 - 1;
                      puVar18 = (undefined4 *)piRam2013d020[1];
                      if ((uVar17 & (uint)puStack_8e4) == 0) goto LAB_0c865442;
                      if (puStack_8e4 <= puVar18) {
                        puVar18 = (undefined4 *)
                                  ((int)puVar18 -
                                  (int)puStack_8e4 * ((uint)puVar18 / (uint)puStack_8e4));
                      }
                      puRam2013d018[(int)puVar18] = 0x2013d020;
                      piVar8 = (int *)*piVar16;
                      while (piVar5 = piVar8, piVar5 != (int *)0x0) {
                        puVar13 = (undefined4 *)piVar5[1];
                        if (puStack_8e4 <= puVar13) {
                          puVar13 = (undefined4 *)
                                    ((int)puVar13 -
                                    (int)puStack_8e4 * ((uint)puVar13 / (uint)puStack_8e4));
                        }
                        if (puVar13 != puVar18) {
                          if (puRam2013d018[(int)puVar13] == 0) {
                            puRam2013d018[(int)puVar13] = piVar16;
                          }
                          else {
                            *piVar16 = *piVar5;
                            *piVar5 = *(int *)puRam2013d018[(int)puVar13];
                            *(int **)puRam2013d018[(int)puVar13] = piVar5;
                            piVar5 = piVar16;
                            puVar13 = puVar18;
                          }
                        }
                        puVar18 = puVar13;
                        piVar16 = piVar5;
                        piVar8 = (int *)*piVar5;
                      }
                    }
                  }
                }
              }
            }
LAB_0c86453a:
            puVar3 = puRam2013d018;
            puStack_8e4 = puRam2013d01c;
            if (((int)puRam2013d01c - 1U & (uint)puRam2013d01c) == 0) {
              puVar6 = (undefined4 *)((uint)puVar6 & (int)puRam2013d01c - 1U);
LAB_0c864588:
              puVar13 = (undefined4 *)((int)puVar6 << 2);
              goto LAB_0c864294;
            }
            if (puVar6 < puRam2013d01c) goto LAB_0c864588;
            iVar7 = (int)puVar6 - (int)puRam2013d01c * ((uint)puVar6 / (uint)puRam2013d01c);
            puVar13 = (undefined4 *)(iVar7 * 4);
            piVar16 = (int *)puRam2013d018[iVar7];
            if (piVar16 != (int *)0x0) goto LAB_0c86429c;
LAB_0c86455a:
            piVar16 = piVar9;
            *piVar9 = (int)piRam2013d020;
            piRam2013d020 = piVar16;
            *(undefined4 *)((int)puVar3 + (int)puVar13) = 0x2013d020;
            if (*piVar9 != 0) {
              puVar18 = *(undefined4 **)(*piVar9 + 4);
              if (((uint)puStack_8e4 & (int)puStack_8e4 - 1U) == 0) {
                puVar18 = (undefined4 *)((uint)puVar18 & (int)puStack_8e4 - 1U);
              }
              else if (puStack_8e4 <= puVar18) {
                puVar18 = (undefined4 *)
                          ((int)puVar18 - (int)puStack_8e4 * ((uint)puVar18 / (uint)puStack_8e4));
              }
              puRam2013d018[(int)puVar18] = piVar9;
            }
          }
          uRam2013d024 = uRam2013d024 + 1;
joined_r0x0c8642dc:
          if (piVar11 == aiStack_8e0 + 0xca) {
            return;
          }
          piVar11 = piVar11 + 2;
          puVar6 = (undefined4 *)piVar11[-2];
        } while( true );
      }
      goto LAB_0c864098;
    }
  }
  piStack_8e8 = aiStack_8e0 + 0xca;
LAB_0c864098:
  piVar11 = piStack_8e8 + 2;
  puVar6 = (undefined4 *)*piStack_8e8;
  do {
    puVar13 = puRam2013d030;
    if (puRam2013d030 != (undefined4 *)0x0) {
      uVar17 = (int)puRam2013d030 - 1;
      if (((uint)puRam2013d030 & uVar17) == 0) {
        puVar18 = (undefined4 *)((uint)puVar6 & uVar17);
      }
      else {
        puVar18 = puVar6;
        if (puRam2013d030 <= puVar6) {
          puVar18 = (undefined4 *)
                    ((int)puVar6 - (int)puRam2013d030 * ((uint)puVar6 / (uint)puRam2013d030));
        }
      }
      puVar13 = (undefined4 *)((int)puVar18 << 2);
      if (((int *)puRam2013d02c[(int)puVar18] != (int *)0x0) &&
         (piVar9 = *(int **)puRam2013d02c[(int)puVar18], piVar9 != (int *)0x0)) {
        if (((uint)puRam2013d030 & uVar17) == 0) {
          do {
            if (puVar6 == (undefined4 *)piVar9[1]) {
              if (puVar6 == (undefined4 *)piVar9[2]) goto joined_r0x0c8641be;
            }
            else if (puVar18 != (undefined4 *)((uint)piVar9[1] & uVar17)) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar3 = (undefined4 *)piVar9[1];
            if (puVar6 == puVar3) {
              if (puVar6 == (undefined4 *)piVar9[2]) goto joined_r0x0c8641be;
            }
            else {
              if (puRam2013d030 <= puVar3) {
                puVar3 = (undefined4 *)
                         ((int)puVar3 - (int)puRam2013d030 * ((uint)puVar3 / (uint)puRam2013d030));
              }
              if (puVar18 != puVar3) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    puStack_8e4 = puRam2013d030;
    piVar9 = (int *)FUN_0c689664(0x10);
    if (piVar9 + 2 != (int *)0x0) {
      iVar7 = piVar11[-1];
      piVar9[2] = piVar11[-2];
      piVar9[3] = iVar7;
    }
    fVar24 = fRam2013d03c;
    fVar23 = (float)(uRam2013d038 + 1);
    fVar22 = (float)puStack_8e4 * fRam2013d03c;
    piVar9[1] = (int)puVar6;
    *piVar9 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar3 = puRam2013d02c;
      puVar2 = puStack_8e4;
      if (puStack_8e4 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x1;
        goto LAB_0c8642fa;
      }
LAB_0c864166:
      piVar16 = *(int **)((int)puVar3 + (int)puVar13);
      if (piVar16 == (int *)0x0) goto LAB_0c864410;
LAB_0c86416e:
      *piVar9 = *piVar16;
      *piVar16 = (int)piVar9;
    }
    else {
      puVar13 = (undefined4 *)((int)puStack_8e4 * 2);
      if (puStack_8e4 < (undefined4 *)0x3) {
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      else if (((int)puStack_8e4 - 1U & (uint)puStack_8e4) != 0) {
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
LAB_0c8642fa:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      puVar18 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar18 < puVar13) {
        puVar18 = puVar13;
      }
      if (puVar18 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam2013d030) {
          puVar18 = (undefined4 *)0x2;
          goto LAB_0c86459e;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        if (puRam2013d02c != (undefined4 *)0x0) {
          puVar18 = (undefined4 *)0x2;
          puVar3 = puRam2013d02c;
          puRam2013d02c = puVar13;
          goto LAB_0c864344;
        }
        puVar18 = (undefined4 *)0x2;
        puRam2013d02c = puVar13;
        *puVar13 = 0;
        puRam2013d030 = (undefined4 *)0x2;
LAB_0c864360:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013d02c + iVar7) = 0;
          piVar16 = piRam2013d034;
          iVar7 = iVar7 + 4;
        } while ((int)puVar18 * 4 - iVar7 != 0);
        if (piRam2013d034 != (int *)0x0) {
          uVar17 = (int)puVar18 - 1;
          puVar13 = (undefined4 *)piRam2013d034[1];
          if ((uVar17 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar13) {
              puVar13 = (undefined4 *)
                        ((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
            }
            puRam2013d02c[(int)puVar13] = 0x2013d034;
            piVar8 = (int *)*piVar16;
joined_r0x0c86439a:
            if (piVar8 != (int *)0x0) {
              do {
                piVar5 = piVar8;
                puVar3 = (undefined4 *)piVar5[1];
                if (puVar18 <= puVar3) {
                  puVar3 = (undefined4 *)
                           ((int)puVar3 - (int)puVar18 * ((uint)puVar3 / (uint)puVar18));
                }
                if (puVar3 != puVar13) {
                  if (puRam2013d02c[(int)puVar3] != 0) goto code_r0x0c8643ac;
                  puRam2013d02c[(int)puVar3] = piVar16;
                }
                piVar8 = (int *)*piVar5;
                piVar16 = piVar5;
                puVar13 = puVar3;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8643ec;
          }
LAB_0c8648de:
          piVar16 = piRam2013d034;
          puRam2013d02c[(uint)puVar13 & uVar17] = 0x2013d034;
          uVar12 = (uint)puVar13 & uVar17;
          piVar8 = (int *)*piVar16;
          while (piVar5 = piVar8, piVar5 != (int *)0x0) {
            uVar10 = piVar5[1] & uVar17;
            if (uVar10 != uVar12) {
              if (puRam2013d02c[uVar10] == 0) {
                puRam2013d02c[uVar10] = piVar16;
              }
              else {
                *piVar16 = *piVar5;
                *piVar5 = *(int *)puRam2013d02c[uVar10];
                *(int **)puRam2013d02c[uVar10] = piVar5;
                piVar5 = piVar16;
                uVar10 = uVar12;
              }
            }
            uVar12 = uVar10;
            piVar16 = piVar5;
            piVar8 = (int *)*piVar5;
          }
        }
      }
      else {
        if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
          puVar18 = (undefined4 *)FUN_0c14b6ec(puVar18);
        }
        if (puRam2013d030 < puVar18) {
          cVar20 = puVar18 == (undefined4 *)0x40000000;
          if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c8655a6;
          puVar13 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
          bVar21 = puRam2013d02c != (undefined4 *)0x0;
          puVar3 = puRam2013d02c;
          puRam2013d02c = puVar13;
          if (bVar21) {
LAB_0c864344:
            FUN_0c688864(puVar3,(int)puRam2013d030 << 2);
          }
          puRam2013d030 = puVar18;
          *puRam2013d02c = 0;
          if (puVar18 != (undefined4 *)0x1) goto LAB_0c864360;
          if (piRam2013d034 != (int *)0x0) {
            uVar17 = 0;
            puVar13 = (undefined4 *)piRam2013d034[1];
            goto LAB_0c8648de;
          }
        }
        else {
LAB_0c86459e:
          if (puVar18 < puRam2013d030) {
            fVar24 = (float)FPRoundInt((float)uRam2013d038 / fRam2013d03c,0x20,1,0);
            puVar3 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar13 = puVar18;
            if ((puRam2013d030 < (undefined4 *)0x3) ||
               (((int)puRam2013d030 - 1U & (uint)puRam2013d030) != 0)) {
              puStack_8e4 = puRam2013d030;
              puVar2 = (undefined4 *)FUN_0c14b6ec();
              puVar3 = puStack_8e4;
              if (puVar18 < puVar2) {
LAB_0c8646d0:
                puVar13 = puVar2;
                if (puVar3 <= puVar2) goto LAB_0c8643ec;
              }
              else {
LAB_0c8649b4:
                puVar3 = puRam2013d02c;
                if (puVar18 == (undefined4 *)0x0) {
                  if (puRam2013d02c == (undefined4 *)0x0) {
                    puVar3 = (undefined4 *)0x0;
                    puRam2013d02c = puVar18;
                  }
                  else {
                    puRam2013d02c = puVar18;
                    FUN_0c688864(puVar3,(int)puRam2013d030 << 2);
                    puVar3 = puRam2013d02c;
                  }
                  puVar2 = (undefined4 *)0x0;
                  puVar13 = (undefined4 *)((int)puVar6 << 2);
                  puRam2013d030 = puVar18;
                  goto LAB_0c864166;
                }
              }
LAB_0c8645e4:
              cVar20 = puVar13 == (undefined4 *)0x40000000;
              if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c8655a6;
            }
            else {
              if ((undefined4 *)0x1 < puVar3) {
                puVar2 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                puVar3 = puRam2013d030;
                if (puVar18 < puVar2) goto LAB_0c8646d0;
                goto LAB_0c8645e4;
              }
              if (puVar3 <= puVar18) goto LAB_0c8649b4;
              puVar13 = (undefined4 *)0x1;
            }
            puStack_8e4 = puVar13;
            puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
            puVar18 = puRam2013d02c;
            bVar21 = puRam2013d02c != (undefined4 *)0x0;
            puRam2013d02c = puVar3;
            if (bVar21) {
              FUN_0c688864(puVar18,(int)puRam2013d030 << 2);
            }
            puRam2013d030 = puStack_8e4;
            *puRam2013d02c = 0;
            if (puStack_8e4 == (undefined4 *)0x1) {
              if (piRam2013d034 != (int *)0x0) {
                uVar17 = 0;
                puVar18 = (undefined4 *)piRam2013d034[1];
LAB_0c8653ce:
                piVar8 = piRam2013d034;
                uVar12 = (uint)puVar18 & uVar17;
                puRam2013d02c[uVar12] = 0x2013d034;
                piVar16 = (int *)*piVar8;
joined_r0x0c8653e0:
                if (piVar16 != (int *)0x0) {
                  do {
                    uVar10 = uVar17 & piVar16[1];
                    if (uVar10 != uVar12) {
                      if (puRam2013d02c[uVar10] != 0) goto code_r0x0c8653f0;
                      puRam2013d02c[uVar10] = piVar8;
                    }
                    piVar5 = (int *)*piVar16;
                    piVar8 = piVar16;
                    piVar16 = piVar5;
                    uVar12 = uVar10;
                    if (piVar5 == (int *)0x0) break;
                  } while( true );
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013d02c + iVar7) = 0;
                piVar16 = piRam2013d034;
                iVar7 = iVar7 + 4;
              } while ((int)puVar13 * 4 - iVar7 != 0);
              if (piRam2013d034 != (int *)0x0) {
                uVar17 = (int)puStack_8e4 - 1;
                puVar18 = (undefined4 *)piRam2013d034[1];
                if ((uVar17 & (uint)puStack_8e4) == 0) goto LAB_0c8653ce;
                if (puStack_8e4 <= puVar18) {
                  puVar18 = (undefined4 *)
                            ((int)puVar18 - (int)puStack_8e4 * ((uint)puVar18 / (uint)puStack_8e4));
                }
                puRam2013d02c[(int)puVar18] = 0x2013d034;
                piVar8 = (int *)*piVar16;
                while (piVar5 = piVar8, piVar5 != (int *)0x0) {
                  puVar13 = (undefined4 *)piVar5[1];
                  if (puStack_8e4 <= puVar13) {
                    puVar13 = (undefined4 *)
                              ((int)puVar13 - (int)puStack_8e4 * ((uint)puVar13 / (uint)puStack_8e4)
                              );
                  }
                  if (puVar13 != puVar18) {
                    if (puRam2013d02c[(int)puVar13] == 0) {
                      puRam2013d02c[(int)puVar13] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar5;
                      *piVar5 = *(int *)puRam2013d02c[(int)puVar13];
                      *(int **)puRam2013d02c[(int)puVar13] = piVar5;
                      piVar5 = piVar16;
                      puVar13 = puVar18;
                    }
                  }
                  puVar18 = puVar13;
                  piVar16 = piVar5;
                  piVar8 = (int *)*piVar5;
                }
              }
            }
          }
        }
      }
LAB_0c8643ec:
      puVar3 = puRam2013d02c;
      puVar2 = puRam2013d030;
      if (((int)puRam2013d030 - 1U & (uint)puRam2013d030) == 0) {
        puVar6 = (undefined4 *)((uint)puVar6 & (int)puRam2013d030 - 1U);
LAB_0c86458e:
        puVar13 = (undefined4 *)((int)puVar6 << 2);
        goto LAB_0c864166;
      }
      if (puVar6 < puRam2013d030) goto LAB_0c86458e;
      iVar7 = (int)puVar6 - (int)puRam2013d030 * ((uint)puVar6 / (uint)puRam2013d030);
      puVar13 = (undefined4 *)(iVar7 * 4);
      piVar16 = (int *)puRam2013d02c[iVar7];
      if (piVar16 != (int *)0x0) goto LAB_0c86416e;
LAB_0c864410:
      piVar16 = piVar9;
      *piVar9 = (int)piRam2013d034;
      piRam2013d034 = piVar16;
      *(undefined4 *)((int)puVar3 + (int)puVar13) = 0x2013d034;
      if (*piVar9 != 0) {
        puVar18 = *(undefined4 **)(*piVar9 + 4);
        if (((uint)puVar2 & (int)puVar2 - 1U) == 0) {
          puVar18 = (undefined4 *)((uint)puVar18 & (int)puVar2 - 1U);
        }
        else if (puVar2 <= puVar18) {
          puVar18 = (undefined4 *)((int)puVar18 - (int)puVar2 * ((uint)puVar18 / (uint)puVar2));
        }
        puRam2013d02c[(int)puVar18] = piVar9;
      }
    }
    uRam2013d038 = uRam2013d038 + 1;
joined_r0x0c8641be:
    if (piVar11 == aiStack_8e0 + 0x22e) goto LAB_0c863f98;
    piVar11 = piVar11 + 2;
    puVar6 = (undefined4 *)piVar11[-2];
  } while( true );
code_r0x0c8653f0:
  *piVar8 = *piVar16;
  *piVar16 = *(int *)puRam2013d02c[uVar10];
  *(int **)puRam2013d02c[uVar10] = piVar16;
  piVar16 = (int *)*piVar8;
  goto joined_r0x0c8653e0;
code_r0x0c8643ac:
  *piVar16 = *piVar5;
  *piVar5 = *(int *)puRam2013d02c[(int)puVar3];
  *(int **)puRam2013d02c[(int)puVar3] = piVar5;
  piVar8 = (int *)*piVar16;
  goto joined_r0x0c86439a;
code_r0x0c865464:
  *piVar8 = *piVar16;
  *piVar16 = *(int *)puRam2013d018[uVar10];
  *(int **)puRam2013d018[uVar10] = piVar16;
  piVar16 = (int *)*piVar8;
  goto joined_r0x0c865454;
code_r0x0c8644fa:
  *piVar16 = *piVar5;
  *piVar5 = *(int *)puRam2013d018[(int)puVar3];
  *(int **)puRam2013d018[(int)puVar3] = piVar5;
  piVar8 = (int *)*piVar16;
  goto joined_r0x0c8644e8;
LAB_0c8655a6:
  uVar19 = 0xc8655ab;
  heapcheck();
  iVar1 = iRam0000001f;
  puVar13 = puRam0000001b;
  uVar17 = uRam00000017;
  iVar7 = iRam00000013;
  if (cVar20 == '\0') {
    uStack_8ec = uVar19;
    puStack_8f0 = (undefined1 *)&piStack_8e8;
    puStack_8f4 = puVar18;
    puStack_8f8 = puVar6;
    ppiVar14 = (int **)auStack_910;
    uStack_8fc = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_90c = iVar7;
    uStack_908 = uRam00000017;
    uRam00000017 = 0;
    puStack_904 = puRam0000001b;
    puRam0000001b = (undefined4 *)0x0;
    iStack_900 = iVar1;
    if (iVar1 != 0) {
      uVar12 = puVar13[1];
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar12 = uVar12 & uVar17 - 1;
      }
      else if (uVar17 <= uVar12) {
        uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
      }
      *(undefined4 ***)(iVar7 + uVar12 * 4) = &puStack_904;
      if (iRam0000001f != 0) {
        uVar17 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar17 = uVar17 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar17) {
          uVar17 = uVar17 - uRam00000017 * (uVar17 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar17 * 4) = 0x1b;
      }
    }
    puVar6 = puVar13;
    puVar15 = auStack_910;
    if (puVar13 == (undefined4 *)0x0) goto LAB_0c865626;
  }
  do {
    puVar18 = (undefined4 *)*puVar6;
    FUN_0c688864(puVar6,0x10);
    puVar6 = puVar18;
    puVar15 = (undefined1 *)ppiVar14;
  } while (puVar18 != (undefined4 *)0x0);
LAB_0c865626:
  iVar7 = *(int *)(puVar15 + 4);
  *(undefined4 *)(puVar15 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)(puVar15 + 8) << 2);
  }
  return;
}


