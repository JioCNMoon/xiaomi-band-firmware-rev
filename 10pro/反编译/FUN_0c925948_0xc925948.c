// FUN_0c925948 @ 0xc925948  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925948(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  uint in_r3;
  byte *pbVar12;
  int *piVar13;
  byte *unaff_r4;
  uint uVar14;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar15;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  uint unaff_r11;
  int *in_r12;
  byte *pbVar16;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  byte *pbVar21;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
code_r0x0c925948:
  if (-1 < (int)(in_r3 << 0x1f)) goto LAB_0c925a72;
  while ((in_r12[1] != unaff_r9 ||
         (iVar2 = FUN_0c130b48(in_r12[2],*(undefined4 *)(unaff_r7 + 0xc)), iVar2 != 0))) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c92596c;
      pbVar12 = (byte *)unaff_r5[1];
      if (unaff_r4 == pbVar12) goto LAB_0c925942;
      if (*(int *)(unaff_r7 + 0x10) != 0) goto LAB_0c925928;
      do {
        if ((unaff_r10 != (byte *)(unaff_r11 & (uint)pbVar12)) ||
           (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c92596c;
        pbVar12 = (byte *)unaff_r5[1];
      } while (unaff_r4 != pbVar12);
      in_r3 = (uint)*(byte *)(unaff_r5 + 2);
      in_r12 = unaff_r5 + 2;
      if ((int)(in_r3 << 0x1f) < 0) break;
LAB_0c925a72:
      if (unaff_r9 == in_r3 >> 1) {
        if (unaff_r9 == 0) goto LAB_0c9259ec;
        pcVar9 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
        piVar3 = in_r12;
        while( true ) {
          piVar3 = (int *)((int)piVar3 + 1);
          pcVar9 = pcVar9 + 1;
          if (*(char *)piVar3 != *pcVar9) break;
          if ((char *)((int)in_r12 + ((in_r3 >> 1) - (int)piVar3)) == (char *)0x0)
          goto LAB_0c9259ec;
        }
      }
    }
  }
  goto LAB_0c9259ec;
  while (pbVar12 = (byte *)unaff_r5[1], unaff_r4 != pbVar12) {
LAB_0c925928:
    if (unaff_r8 <= pbVar12) {
      pbVar12 = pbVar12 + -((int)unaff_r8 * ((uint)pbVar12 / (uint)unaff_r8));
    }
    if ((unaff_r10 != pbVar12) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
    goto LAB_0c92596c;
  }
LAB_0c925942:
  in_r3 = (uint)*(byte *)(unaff_r5 + 2);
  in_r12 = unaff_r5 + 2;
  goto code_r0x0c925948;
code_r0x0c925ba0:
  *piVar13 = *piVar6;
  *piVar6 = **(int **)(*unaff_r6 + (int)pbVar12 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar12 * 4) = piVar6;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *piVar13 = *piVar6;
  *piVar6 = **(int **)(*unaff_r6 + uVar14 * 4);
  **(undefined4 **)(*unaff_r6 + uVar14 * 4) = piVar6;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c9262c0;
LAB_0c92596c:
  piVar3 = (int *)FUN_0c689664(0x1c);
  if (piVar3 + 2 == (int *)0x0) {
LAB_0c92599e:
    fVar18 = (float)unaff_r6[4];
    fVar20 = (float)(unaff_r6[3] + 1);
    fVar19 = (float)unaff_r8 * fVar18;
    piVar3[1] = (int)unaff_r4;
    *piVar3 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (unaff_r8 == (byte *)0x0) {
        pbVar12 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar2 = *unaff_r6;
      iVar10 = *(int *)(unaff_r7 + 0x14);
LAB_0c9259d8:
      piVar13 = *(int **)(iVar2 + iVar10);
      if (piVar13 == (int *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *piVar3 = *piVar13;
      *piVar13 = (int)piVar3;
    }
    else {
      pbVar12 = (byte *)((int)unaff_r8 * 2);
      if (unaff_r8 < (byte *)0x3) {
        pbVar12 = pbVar12 + 1;
      }
      else if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0) {
        pbVar12 = pbVar12 + 1;
      }
LAB_0c925aec:
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (pbVar21 < pbVar12) {
        pbVar21 = pbVar12;
      }
      if (pbVar21 == (byte *)0x1) {
        unaff_r8 = (byte *)unaff_r6[1];
        if ((byte *)0x1 < unaff_r8) {
          pbVar21 = (byte *)0x2;
          pbVar12 = (byte *)0x1;
          goto LAB_0c925e14;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r6;
        *unaff_r6 = (int)puVar4;
        if (iVar2 != 0) {
          pbVar21 = (byte *)0x2;
LAB_0c925b36:
          FUN_0c688864(iVar2,unaff_r6[1] << 2);
          puVar4 = (undefined4 *)*unaff_r6;
          goto LAB_0c925b40;
        }
        pbVar21 = (byte *)0x2;
        *puVar4 = 0;
        unaff_r6[1] = 2;
LAB_0c925b50:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)pbVar21 * 4 != iVar2);
        piVar13 = (int *)unaff_r6[2];
        if (piVar13 != (int *)0x0) {
          pbVar12 = pbVar21 + -1;
          pbVar16 = (byte *)piVar13[1];
          if (((uint)pbVar12 & (uint)pbVar21) != 0) {
            if (pbVar21 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar21 * ((uint)pbVar16 / (uint)pbVar21));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar16 * 4) = 0x2013d750;
            piVar7 = (int *)*piVar13;
joined_r0x0c925b90:
            if (piVar7 != (int *)0x0) {
              do {
                piVar6 = piVar7;
                pbVar12 = (byte *)piVar6[1];
                if (pbVar21 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar21 * ((uint)pbVar12 / (uint)pbVar21));
                }
                if (pbVar12 != pbVar16) {
                  if (*(int *)(*unaff_r6 + (int)pbVar12 * 4) != 0) goto code_r0x0c925ba0;
                  *(int **)(*unaff_r6 + (int)pbVar12 * 4) = piVar13;
                }
                piVar7 = (int *)*piVar6;
                piVar13 = piVar6;
                pbVar16 = pbVar12;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c925bd8;
          }
LAB_0c9262ac:
          uVar15 = (uint)pbVar16 & (uint)pbVar12;
          *(undefined4 *)(*unaff_r6 + uVar15 * 4) = 0x2013d750;
          piVar7 = (int *)*piVar13;
joined_r0x0c9262c0:
          if (piVar7 != (int *)0x0) {
            do {
              piVar6 = piVar7;
              uVar14 = piVar6[1] & (uint)pbVar12;
              if (uVar14 != uVar15) {
                if (*(int *)(*unaff_r6 + uVar14 * 4) != 0) goto code_r0x0c9262d4;
                *(int **)(*unaff_r6 + uVar14 * 4) = piVar13;
              }
              piVar7 = (int *)*piVar6;
              piVar13 = piVar6;
              uVar15 = uVar14;
              if ((int *)*piVar6 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c925bd8:
        unaff_r8 = (byte *)unaff_r6[1];
      }
      else {
        pbVar12 = pbVar21 + -1;
        if (((uint)pbVar12 & (uint)pbVar21) != 0) {
          pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
        }
        unaff_r8 = (byte *)unaff_r6[1];
        if (unaff_r8 < pbVar21) {
          cVar17 = SBORROW4((int)pbVar21,0x40000000);
          if ((byte *)0x3fffffff < pbVar21) goto LAB_0c926e46;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar21 << 2);
          iVar2 = *unaff_r6;
          *unaff_r6 = (int)puVar4;
          if (iVar2 != 0) goto LAB_0c925b36;
LAB_0c925b40:
          pbVar12 = (byte *)0x0;
          unaff_r6[1] = (int)pbVar21;
          *puVar4 = 0;
          if (pbVar21 != (byte *)0x1) goto LAB_0c925b50;
          piVar13 = (int *)unaff_r6[2];
          if (piVar13 != (int *)0x0) {
            pbVar16 = (byte *)piVar13[1];
            goto LAB_0c9262ac;
          }
          goto LAB_0c925bd8;
        }
LAB_0c925e14:
        if (pbVar21 < unaff_r8) {
          fVar18 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
          pbVar16 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
          if ((unaff_r8 < (byte *)0x3) ||
             (pbVar12 = unaff_r8 + -1, ((uint)pbVar12 & (uint)unaff_r8) != 0)) {
            pbVar16 = (byte *)FUN_0c14b6ec();
            if (pbVar21 < pbVar16) {
LAB_0c925f26:
              pbVar21 = pbVar16;
              if (unaff_r8 <= pbVar16) goto LAB_0c925bd8;
            }
            else {
LAB_0c92644a:
              if (pbVar21 == (byte *)0x0) {
                iVar2 = *unaff_r6;
                *unaff_r6 = 0;
                if (iVar2 != 0) {
                  FUN_0c688864(iVar2,unaff_r6[1] << 2);
                  iVar2 = *unaff_r6;
                }
                iVar10 = (int)unaff_r4 << 2;
                unaff_r8 = (byte *)0x0;
                unaff_r6[1] = 0;
                *(int *)(unaff_r7 + 0x14) = iVar10;
                goto LAB_0c9259d8;
              }
            }
LAB_0c925e64:
            cVar17 = SBORROW4((int)pbVar21,0x40000000);
            if ((byte *)0x3fffffff < pbVar21) goto LAB_0c926e46;
          }
          else {
            if ((byte *)0x1 < pbVar16) {
              pbVar12 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
              pbVar16 = (byte *)(1 << ((uint)pbVar12 & 0xff));
              if (pbVar21 < pbVar16) goto LAB_0c925f26;
              goto LAB_0c925e64;
            }
            if (pbVar16 <= pbVar21) goto LAB_0c92644a;
            pbVar21 = (byte *)0x1;
          }
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar21 * 4);
          iVar2 = *unaff_r6;
          *unaff_r6 = (int)puVar4;
          if (iVar2 != 0) {
            FUN_0c688864(iVar2,unaff_r6[1] << 2);
            puVar4 = (undefined4 *)*unaff_r6;
          }
          pbVar12 = (byte *)0x0;
          unaff_r6[1] = (int)pbVar21;
          *puVar4 = 0;
          if (pbVar21 == (byte *)0x1) {
            piVar13 = (int *)unaff_r6[2];
            if (piVar13 != (int *)0x0) {
              pbVar16 = (byte *)piVar13[1];
LAB_0c926c44:
              *(undefined4 *)(*unaff_r6 + ((uint)pbVar16 & (uint)pbVar12) * 4) = 0x2013d750;
              uVar15 = (uint)pbVar16 & (uint)pbVar12;
              piVar7 = (int *)*piVar13;
              while (piVar6 = piVar7, piVar6 != (int *)0x0) {
                uVar14 = piVar6[1] & (uint)pbVar12;
                if (uVar14 != uVar15) {
                  if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r6 + uVar14 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r6 + uVar14 * 4);
                    **(int **)(*unaff_r6 + uVar14 * 4) = (int)piVar6;
                    piVar6 = piVar13;
                    uVar14 = uVar15;
                  }
                }
                uVar15 = uVar14;
                piVar13 = piVar6;
                piVar7 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r6 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)pbVar21 * 4 != iVar2);
            piVar13 = (int *)unaff_r6[2];
            if (piVar13 != (int *)0x0) {
              pbVar12 = pbVar21 + -1;
              pbVar16 = (byte *)piVar13[1];
              if (((uint)pbVar12 & (uint)pbVar21) == 0) goto LAB_0c926c44;
              if (pbVar21 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar21 * ((uint)pbVar16 / (uint)pbVar21));
              }
              *(undefined4 *)(*unaff_r6 + (int)pbVar16 * 4) = 0x2013d750;
              for (piVar7 = (int *)*piVar13; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                pbVar12 = (byte *)piVar7[1];
                if (pbVar21 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar21 * ((uint)pbVar12 / (uint)pbVar21));
                }
                if (pbVar12 != pbVar16) {
                  if (*(int *)(*unaff_r6 + (int)pbVar12 * 4) == 0) {
                    *(int **)(*unaff_r6 + (int)pbVar12 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r6 + (int)pbVar12 * 4);
                    **(undefined4 **)(*unaff_r6 + (int)pbVar12 * 4) = piVar7;
                    piVar7 = piVar13;
                    pbVar12 = pbVar16;
                  }
                }
                piVar13 = piVar7;
                pbVar16 = pbVar12;
              }
            }
          }
          goto LAB_0c925bd8;
        }
      }
      iVar2 = *unaff_r6;
      if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r8 + -1));
LAB_0c925dec:
        iVar10 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar10;
        goto LAB_0c9259d8;
      }
      if (unaff_r4 < unaff_r8) goto LAB_0c925dec;
      iVar10 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar10;
      piVar13 = *(int **)(iVar2 + iVar10);
      if (piVar13 != (int *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *piVar3 = unaff_r6[2];
      iVar10 = *(int *)(unaff_r7 + 0x14);
      unaff_r6[2] = (int)piVar3;
      *(undefined4 *)(iVar2 + iVar10) = 0x2013d750;
      if (*piVar3 != 0) {
        pbVar12 = *(byte **)(*piVar3 + 4);
        if (((uint)unaff_r8 & (uint)(unaff_r8 + -1)) == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)(unaff_r8 + -1));
        }
        else if (unaff_r8 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)unaff_r8 * ((uint)pbVar12 / (uint)unaff_r8));
        }
        *(int **)(*unaff_r6 + (int)pbVar12 * 4) = piVar3;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    unaff_r4 = _FUN_0c925ad0;
    pbVar12 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar12 << 0x1f < 0) {
      piVar3 = *(int **)(_FUN_0c925ad0 + 4);
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (piVar3 < (int *)0xb) {
        unaff_r7[0x30] = (char)((int)piVar3 << 1);
        puVar5 = unaff_r7 + 0x31;
      }
      else {
        cVar17 = SCARRY4((int)piVar3,0x11);
        if ((int *)0xffffffef < piVar3) goto LAB_0c926e46;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(piVar3 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(piVar3 + 4) & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x34) = piVar3;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
      }
      func_0x0ca00680(puVar5,uVar8,(int)piVar3 + 1);
    }
    else {
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar11 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
    }
    piVar3 = (int *)(unaff_r7 + 0x30);
    uVar8 = FUN_0c8cb898();
    FUN_0c923910(piVar3,0x2013d75c,uVar8);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar12 = (byte *)(uint)*unaff_r4;
    if (-1 < (int)pbVar12 << 0x1f) {
      uVar8 = *(undefined4 *)(unaff_r4 + 4);
      uVar11 = *(undefined4 *)(unaff_r4 + 8);
      *piVar3 = *(int *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
      goto LAB_0c925a32;
    }
    uVar15 = *(uint *)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar15 < 0xb) {
      unaff_r7[0x30] = (char)(uVar15 << 1);
      puVar5 = unaff_r7 + 0x31;
    }
    else {
      cVar17 = SCARRY4(uVar15,0x11);
      if (0xffffffef < uVar15) goto LAB_0c926e46;
      uVar14 = uVar15 + 0x10 & 0xfffffff0;
      puVar5 = (undefined1 *)FUN_0c689664(uVar14);
      *(uint *)(unaff_r7 + 0x30) = uVar14 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar15;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar8,uVar15 + 1);
LAB_0c925a32:
    uVar8 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar3,0x2013d748,uVar8);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  pbVar12 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
  if (-1 < (int)pbVar12) {
    iVar2 = *(int *)(unaff_r7 + 0x20);
    iVar10 = *(int *)(unaff_r7 + 0x24);
    piVar3[2] = *(int *)(unaff_r7 + 0x1c);
    piVar3[3] = iVar2;
    piVar3[4] = iVar10;
LAB_0c92598e:
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    piVar3[5] = *(int *)(unaff_r7 + 0x28);
    piVar3[6] = iVar2;
    goto LAB_0c92599e;
  }
  uVar15 = *(uint *)(unaff_r7 + 0x20);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
  if (uVar15 < 0xb) {
    *(char *)(piVar3 + 2) = (char)(uVar15 << 1);
    iVar2 = (int)piVar3 + 9;
LAB_0c926224:
    func_0x0ca00680(iVar2,uVar8,uVar15 + 1);
    goto LAB_0c92598e;
  }
  cVar17 = SCARRY4(uVar15,0x11);
  if (uVar15 < 0xfffffff0) {
    uVar14 = uVar15 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x10) = uVar14;
    iVar2 = FUN_0c689664(uVar14);
    uVar14 = *(uint *)(unaff_r7 + 0x10);
    piVar3[4] = iVar2;
    piVar3[2] = uVar14 | 1;
    piVar3[3] = uVar15;
    goto LAB_0c926224;
  }
LAB_0c926e46:
  heapcheck();
  iVar10 = iRam0000001f;
  piVar13 = piRam0000001b;
  pbVar21 = pbRam00000017;
  iVar2 = iRam00000013;
  if (cVar17 == '\0') {
    piVar7 = (int *)func_0x0cb19520();
    pbVar12 = pbVar12 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar7 + (int)pbVar12 * 4) = unaff_r4;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar7 = (int *)0x13;
    piStack_c = piVar3;
    pbStack_10 = unaff_r4;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar2;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar10;
    if (iVar10 == 0) goto LAB_0c926eba;
    pbVar12 = (byte *)piVar13[1];
    if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
      pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar21 + -1));
    }
    else if (pbVar21 <= pbVar12) {
      pbVar12 = pbVar12 + -((int)pbVar21 * ((uint)pbVar12 / (uint)pbVar21));
    }
    *(int ***)(iVar2 + (int)pbVar12 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar12 = (byte *)piRam0000001b[1];
      unaff_r4 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbRam00000017 * ((uint)pbVar12 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar13 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar13 != (int *)0x0) {
    piVar3 = (int *)*piVar13;
    bVar1 = *(byte *)(piVar13 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
joined_r0x0c926ef6:
      piVar13 = piVar3;
      if (piVar13 == (int *)0x0) break;
      piVar3 = (int *)*piVar13;
      bVar1 = *(byte *)(piVar13 + 5);
    }
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


