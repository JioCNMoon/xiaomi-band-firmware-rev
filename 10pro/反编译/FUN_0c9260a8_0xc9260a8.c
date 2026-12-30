// FUN_0c9260a8 @ 0xc9260a8  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9260a8(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_r3;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar16;
  char cVar17;
  float fVar18;
  float fVar19;
  byte *pbVar20;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  fVar18 = (float)unaff_r6[4] * 0.0;
  fVar19 = (float)(in_r3 + 1);
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    pbVar13 = (byte *)0x1;
  }
  else {
    pbVar13 = unaff_r8 + 1;
  }
  fVar18 = (float)FPRoundInt(fVar19 / (float)unaff_r6[4],0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (pbVar20 < pbVar13) {
    pbVar20 = pbVar13;
  }
  if (pbVar20 == (byte *)0x1) {
    if ((byte *)0x1 < unaff_r8) {
      pbVar20 = (byte *)0x2;
      pbVar13 = (byte *)0x1;
      goto LAB_0c92610a;
    }
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r6;
    *unaff_r6 = (int)puVar4;
    if (iVar5 != 0) {
      pbVar20 = (byte *)0x2;
LAB_0c9255f2:
      FUN_0c688864(iVar5,unaff_r6[1] << 2);
      puVar4 = (undefined4 *)*unaff_r6;
      goto LAB_0c9255fc;
    }
    pbVar20 = (byte *)0x2;
    *puVar4 = 0;
    unaff_r6[1] = 2;
LAB_0c925608:
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while (iVar5 != (int)pbVar20 * 4);
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar13 = pbVar20 + -1;
      pbVar15 = (byte *)piVar9[1];
      if (((uint)pbVar13 & (uint)pbVar20) != 0) {
        if (pbVar20 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
        }
        *(undefined4 *)(*unaff_r6 + (int)pbVar15 * 4) = 0x2013d750;
        piVar3 = (int *)*piVar9;
joined_r0x0c92563a:
        if (piVar3 != (int *)0x0) {
          do {
            piVar11 = piVar3;
            pbVar13 = (byte *)piVar11[1];
            if (pbVar20 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar20 * ((uint)pbVar13 / (uint)pbVar20));
            }
            if (pbVar13 != pbVar15) {
              if (*(int *)(*unaff_r6 + (int)pbVar13 * 4) != 0) goto code_r0x0c925660;
              *(int **)(*unaff_r6 + (int)pbVar13 * 4) = piVar9;
            }
            piVar3 = (int *)*piVar11;
            piVar9 = piVar11;
            pbVar15 = pbVar13;
            if ((int *)*piVar11 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c925696;
      }
LAB_0c92647e:
      *(undefined4 *)(*unaff_r6 + ((uint)pbVar15 & (uint)pbVar13) * 4) = 0x2013d750;
      uVar16 = (uint)pbVar15 & (uint)pbVar13;
      piVar3 = (int *)*piVar9;
      while (piVar11 = piVar3, piVar11 != (int *)0x0) {
        uVar14 = piVar11[1] & (uint)pbVar13;
        if (uVar14 != uVar16) {
          if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r6 + uVar14 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar11;
            *piVar11 = **(int **)(*unaff_r6 + uVar14 * 4);
            **(undefined4 **)(*unaff_r6 + uVar14 * 4) = piVar11;
            piVar11 = piVar9;
            uVar14 = uVar16;
          }
        }
        uVar16 = uVar14;
        piVar9 = piVar11;
        piVar3 = (int *)*piVar11;
      }
    }
    goto LAB_0c925696;
  }
  pbVar13 = pbVar20 + -1;
  if (((uint)pbVar13 & (uint)pbVar20) != 0) {
    pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
    unaff_r8 = (byte *)unaff_r6[1];
  }
  if (pbVar20 <= unaff_r8) {
LAB_0c92610a:
    if (pbVar20 < unaff_r8) {
      fVar18 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
      unaff_r5 = pbVar20;
      if (((byte *)0x2 < unaff_r8) &&
         (pbVar13 = unaff_r8 + -1, ((uint)pbVar13 & (uint)unaff_r8) == 0)) {
        if ((byte *)0x1 < pbVar15) {
          pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
          pbVar6 = (byte *)(1 << ((uint)pbVar13 & 0xff));
          if (pbVar20 < pbVar6) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar15 <= pbVar20) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar5 = *unaff_r6;
        *unaff_r6 = (int)puVar4;
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,unaff_r6[1] << 2);
          puVar4 = (undefined4 *)*unaff_r6;
        }
        pbVar13 = (byte *)0x0;
        unaff_r6[1] = (int)unaff_r5;
        *puVar4 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar20 = (byte *)piVar9[1];
LAB_0c926dd0:
            *(undefined4 *)(*unaff_r6 + ((uint)pbVar20 & (uint)pbVar13) * 4) = 0x2013d750;
            uVar16 = (uint)pbVar20 & (uint)pbVar13;
            piVar3 = (int *)*piVar9;
            while (piVar11 = piVar3, piVar11 != (int *)0x0) {
              uVar14 = piVar11[1] & (uint)pbVar13;
              if (uVar14 != uVar16) {
                if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar14 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r6 + uVar14 * 4);
                  **(int **)(*unaff_r6 + uVar14 * 4) = (int)piVar11;
                  uVar14 = uVar16;
                  piVar11 = piVar9;
                }
              }
              uVar16 = uVar14;
              piVar9 = piVar11;
              piVar3 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r5 * 4 - iVar5 != 0);
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar13 = unaff_r5 + -1;
            pbVar20 = (byte *)piVar9[1];
            if (((uint)pbVar13 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar20 * 4) = 0x2013d750;
            for (piVar3 = (int *)*piVar9; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
              pbVar13 = (byte *)piVar3[1];
              if (unaff_r5 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)unaff_r5 * ((uint)pbVar13 / (uint)unaff_r5));
              }
              if (pbVar13 != pbVar20) {
                if (*(int *)(*unaff_r6 + (int)pbVar13 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)pbVar13 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar3;
                  *piVar3 = **(int **)(*unaff_r6 + (int)pbVar13 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)pbVar13 * 4) = piVar3;
                  piVar3 = piVar9;
                  pbVar13 = pbVar20;
                }
              }
              piVar9 = piVar3;
              pbVar20 = pbVar13;
            }
          }
        }
LAB_0c925696:
        unaff_r8 = (byte *)unaff_r6[1];
        goto LAB_0c92569a;
      }
      pbVar6 = (byte *)FUN_0c14b6ec(pbVar15);
      pbVar15 = pbVar13;
      if (pbVar20 < pbVar6) {
LAB_0c926542:
        unaff_r5 = pbVar6;
        if (unaff_r8 <= pbVar6) goto LAB_0c925696;
LAB_0c926548:
        cVar17 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar13 = pbVar15;
      if (pbVar20 != (byte *)0x0) goto LAB_0c926548;
      iVar5 = *unaff_r6;
      *unaff_r6 = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,unaff_r6[1] << 2);
        iVar5 = *unaff_r6;
      }
      unaff_r8 = (byte *)0x0;
      pbVar20 = (byte *)0xffffffff;
      unaff_r6[1] = 0;
      pbVar13 = (byte *)unaff_r9[1];
LAB_0c926164:
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar20);
      piVar9 = *(int **)(iVar5 + (int)pbVar13 * 4);
      uVar16 = 0;
      if (piVar9 != (int *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + (int)pbVar13 * 4) = 0x2013d750;
      if (*unaff_r9 != 0) {
        pbVar13 = *(byte **)(*unaff_r9 + 4);
        if (uVar16 == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar20);
        }
        else if (unaff_r8 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)unaff_r8 * ((uint)pbVar13 / (uint)unaff_r8));
        }
        *(int **)(*unaff_r6 + (int)pbVar13 * 4) = unaff_r9;
      }
    }
    else {
LAB_0c92569a:
      pbVar20 = unaff_r8 + -1;
      pbVar13 = (byte *)unaff_r9[1];
      iVar5 = *unaff_r6;
      uVar16 = (uint)unaff_r8 & (uint)pbVar20;
      if (uVar16 == 0) goto LAB_0c926164;
      if (unaff_r8 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)unaff_r8 * ((uint)pbVar13 / (uint)unaff_r8));
      }
      piVar9 = *(int **)(iVar5 + (int)pbVar13 * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
      *unaff_r9 = *piVar9;
      *piVar9 = (int)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if (unaff_r11 != (undefined4 *)0x0) {
      puVar4 = unaff_r11 + 2;
      puVar12 = (undefined4 *)*unaff_r11;
      if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c92570a;
      while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar12, puVar12 != (undefined4 *)0x0) {
        while( true ) {
          puVar4 = unaff_r11 + 2;
          puVar12 = (undefined4 *)*unaff_r11;
          if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c92570a:
          FUN_0c688864(puVar4[2],unaff_r11[2] & 0xfffffffe);
          FUN_0c688864(unaff_r11,0x1c);
          unaff_r11 = puVar12;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c9259ec;
        }
      }
    }
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar20 = _FUN_0c925ad0;
    pbVar13 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar13 << 0x1f < 0) {
      unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar7 = unaff_r7 + 0x31;
      }
      else {
        cVar17 = SCARRY4((int)unaff_r5,0x11);
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar7 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
      }
      func_0x0ca00680(puVar7,uVar8,unaff_r5 + 1);
    }
    else {
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar10 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
    }
    unaff_r5 = unaff_r7 + 0x30;
    uVar8 = FUN_0c8cb898();
    FUN_0c923910(unaff_r5,uRam0c925ad4,uVar8);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar13 = (byte *)(uint)*pbVar20;
    if (-1 < (int)pbVar13 << 0x1f) {
      uVar8 = *(undefined4 *)(pbVar20 + 4);
      uVar10 = *(undefined4 *)(pbVar20 + 8);
      *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar20;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      goto LAB_0c925a32;
    }
    uVar16 = *(uint *)(pbVar20 + 4);
    uVar8 = *(undefined4 *)(pbVar20 + 8);
    if (uVar16 < 0xb) {
      unaff_r7[0x30] = (char)(uVar16 << 1);
      puVar7 = unaff_r7 + 0x31;
    }
    else {
      cVar17 = SCARRY4(uVar16,0x11);
      if (0xffffffef < uVar16) goto LAB_0c926e46;
      uVar14 = uVar16 + 0x10 & 0xfffffff0;
      puVar7 = (undefined1 *)FUN_0c689664(uVar14);
      *(uint *)(unaff_r7 + 0x30) = uVar14 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar16;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar8,uVar16 + 1);
LAB_0c925a32:
    uVar8 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar8);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  cVar17 = SBORROW4((int)pbVar20,0x40000000);
  if (pbVar20 < (byte *)0x40000000) {
    puVar4 = (undefined4 *)FUN_0c689664((int)pbVar20 << 2);
    iVar5 = *unaff_r6;
    *unaff_r6 = (int)puVar4;
    if (iVar5 != 0) goto LAB_0c9255f2;
LAB_0c9255fc:
    pbVar13 = (byte *)0x0;
    unaff_r6[1] = (int)pbVar20;
    *puVar4 = 0;
    if (pbVar20 != (byte *)0x1) goto LAB_0c925608;
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar15 = (byte *)piVar9[1];
      goto LAB_0c92647e;
    }
    goto LAB_0c925696;
  }
LAB_0c926e46:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar15 = pbRam0000001b;
  pbVar6 = pbRam00000017;
  iVar5 = iRam00000013;
  if (cVar17 == '\0') {
    piVar9 = (int *)func_0x0cb19520();
    pbVar13 = pbVar13 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar9 + (int)pbVar13 * 4) = pbVar20;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar9 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar20;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar2;
    if (iVar2 == 0) goto LAB_0c926eba;
    pbVar13 = *(byte **)(pbVar15 + 4);
    if (((uint)pbVar6 & (uint)(pbVar6 + -1)) == 0) {
      pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar6 + -1));
    }
    else if (pbVar6 <= pbVar13) {
      pbVar13 = pbVar13 + -((int)pbVar6 * ((uint)pbVar13 / (uint)pbVar6));
    }
    *(byte ***)(iVar5 + (int)pbVar13 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar13 = *(byte **)(pbRam0000001b + 4);
      pbVar20 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbRam00000017 * ((uint)pbVar13 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar15 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar15 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar15;
    bVar1 = pbVar15[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar15 + 0x1c),*(uint *)(pbVar15 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar15,0x24);
      }
      else {
        FUN_0c688864(pbVar15,0x24);
      }
joined_r0x0c926ef6:
      pbVar15 = unaff_r5;
      if (pbVar15 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar15;
      bVar1 = pbVar15[0x14];
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925660:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*unaff_r6 + (int)pbVar13 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar13 * 4) = piVar11;
  piVar3 = (int *)*piVar9;
  goto joined_r0x0c92563a;
}


