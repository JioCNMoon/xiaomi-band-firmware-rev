// FUN_0c9260d4 @ 0xc9260d4  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9260d4(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  byte *unaff_r4;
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
  float in_s15;
  byte *pbVar18;
  float fVar19;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  pbVar18 = (byte *)((uint)(0.0 < in_s15) * (int)in_s15);
  if (pbVar18 < unaff_r4) {
    pbVar18 = unaff_r4;
  }
  if (pbVar18 == (byte *)0x1) {
    if ((byte *)0x1 < unaff_r8) {
      pbVar18 = (byte *)0x2;
      pbVar3 = (byte *)0x1;
      goto LAB_0c92610a;
    }
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar6 = *unaff_r6;
    *unaff_r6 = (int)puVar5;
    if (iVar6 != 0) {
      pbVar18 = (byte *)0x2;
LAB_0c9255f2:
      FUN_0c688864(iVar6,unaff_r6[1] << 2);
      puVar5 = (undefined4 *)*unaff_r6;
      goto LAB_0c9255fc;
    }
    pbVar18 = (byte *)0x2;
    *puVar5 = 0;
    unaff_r6[1] = 2;
LAB_0c925608:
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while (iVar6 != (int)pbVar18 * 4);
    piVar10 = (int *)unaff_r6[2];
    if (piVar10 != (int *)0x0) {
      pbVar3 = pbVar18 + -1;
      pbVar15 = (byte *)piVar10[1];
      if (((uint)pbVar3 & (uint)pbVar18) != 0) {
        if (pbVar18 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar18 * ((uint)pbVar15 / (uint)pbVar18));
        }
        *(undefined4 *)(*unaff_r6 + (int)pbVar15 * 4) = 0x2013d750;
        piVar4 = (int *)*piVar10;
joined_r0x0c92563a:
        if (piVar4 != (int *)0x0) {
          do {
            piVar12 = piVar4;
            pbVar3 = (byte *)piVar12[1];
            if (pbVar18 <= pbVar3) {
              pbVar3 = pbVar3 + -((int)pbVar18 * ((uint)pbVar3 / (uint)pbVar18));
            }
            if (pbVar3 != pbVar15) {
              if (*(int *)(*unaff_r6 + (int)pbVar3 * 4) != 0) goto code_r0x0c925660;
              *(int **)(*unaff_r6 + (int)pbVar3 * 4) = piVar10;
            }
            piVar4 = (int *)*piVar12;
            piVar10 = piVar12;
            pbVar15 = pbVar3;
            if ((int *)*piVar12 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c925696;
      }
LAB_0c92647e:
      *(undefined4 *)(*unaff_r6 + ((uint)pbVar15 & (uint)pbVar3) * 4) = 0x2013d750;
      uVar16 = (uint)pbVar15 & (uint)pbVar3;
      piVar4 = (int *)*piVar10;
      while (piVar12 = piVar4, piVar12 != (int *)0x0) {
        uVar14 = piVar12[1] & (uint)pbVar3;
        if (uVar14 != uVar16) {
          if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r6 + uVar14 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar12;
            *piVar12 = **(int **)(*unaff_r6 + uVar14 * 4);
            **(undefined4 **)(*unaff_r6 + uVar14 * 4) = piVar12;
            piVar12 = piVar10;
            uVar14 = uVar16;
          }
        }
        uVar16 = uVar14;
        piVar10 = piVar12;
        piVar4 = (int *)*piVar12;
      }
    }
    goto LAB_0c925696;
  }
  pbVar3 = pbVar18 + -1;
  if (((uint)pbVar3 & (uint)pbVar18) != 0) {
    pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
    unaff_r8 = (byte *)unaff_r6[1];
  }
  if (pbVar18 <= unaff_r8) {
LAB_0c92610a:
    if (pbVar18 < unaff_r8) {
      fVar19 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
      unaff_r5 = pbVar18;
      if (((byte *)0x2 < unaff_r8) && (pbVar3 = unaff_r8 + -1, ((uint)pbVar3 & (uint)unaff_r8) == 0)
         ) {
        if ((byte *)0x1 < pbVar15) {
          pbVar3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
          pbVar7 = (byte *)(1 << ((uint)pbVar3 & 0xff));
          if (pbVar18 < pbVar7) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar15 <= pbVar18) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar6 = *unaff_r6;
        *unaff_r6 = (int)puVar5;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,unaff_r6[1] << 2);
          puVar5 = (undefined4 *)*unaff_r6;
        }
        pbVar18 = (byte *)0x0;
        unaff_r6[1] = (int)unaff_r5;
        *puVar5 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar10 = (int *)unaff_r6[2];
          if (piVar10 != (int *)0x0) {
            pbVar3 = (byte *)piVar10[1];
LAB_0c926dd0:
            *(undefined4 *)(*unaff_r6 + ((uint)pbVar3 & (uint)pbVar18) * 4) = 0x2013d750;
            uVar16 = (uint)pbVar3 & (uint)pbVar18;
            piVar4 = (int *)*piVar10;
            while (piVar12 = piVar4, piVar12 != (int *)0x0) {
              uVar14 = piVar12[1] & (uint)pbVar18;
              if (uVar14 != uVar16) {
                if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar14 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(undefined4 **)(*unaff_r6 + uVar14 * 4);
                  **(int **)(*unaff_r6 + uVar14 * 4) = (int)piVar12;
                  uVar14 = uVar16;
                  piVar12 = piVar10;
                }
              }
              uVar16 = uVar14;
              piVar10 = piVar12;
              piVar4 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          piVar10 = (int *)unaff_r6[2];
          if (piVar10 != (int *)0x0) {
            pbVar18 = unaff_r5 + -1;
            pbVar3 = (byte *)piVar10[1];
            if (((uint)pbVar18 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar3) {
              pbVar3 = pbVar3 + -((int)unaff_r5 * ((uint)pbVar3 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar3 * 4) = 0x2013d750;
            for (piVar4 = (int *)*piVar10; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              pbVar18 = (byte *)piVar4[1];
              if (unaff_r5 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
              }
              if (pbVar18 != pbVar3) {
                if (*(int *)(*unaff_r6 + (int)pbVar18 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)pbVar18 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r6 + (int)pbVar18 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)pbVar18 * 4) = piVar4;
                  piVar4 = piVar10;
                  pbVar18 = pbVar3;
                }
              }
              piVar10 = piVar4;
              pbVar3 = pbVar18;
            }
          }
        }
LAB_0c925696:
        unaff_r8 = (byte *)unaff_r6[1];
        goto LAB_0c92569a;
      }
      pbVar7 = (byte *)FUN_0c14b6ec(pbVar15);
      pbVar15 = pbVar3;
      if (pbVar18 < pbVar7) {
LAB_0c926542:
        unaff_r5 = pbVar7;
        if (unaff_r8 <= pbVar7) goto LAB_0c925696;
LAB_0c926548:
        cVar17 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar3 = pbVar15;
      if (pbVar18 != (byte *)0x0) goto LAB_0c926548;
      iVar6 = *unaff_r6;
      *unaff_r6 = 0;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,unaff_r6[1] << 2);
        iVar6 = *unaff_r6;
      }
      unaff_r8 = (byte *)0x0;
      pbVar3 = (byte *)0xffffffff;
      unaff_r6[1] = 0;
      pbVar18 = (byte *)unaff_r9[1];
LAB_0c926164:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar3);
      piVar10 = *(int **)(iVar6 + (int)pbVar18 * 4);
      uVar16 = 0;
      if (piVar10 != (int *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + (int)pbVar18 * 4) = 0x2013d750;
      if (*unaff_r9 != 0) {
        pbVar18 = *(byte **)(*unaff_r9 + 4);
        if (uVar16 == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar3);
        }
        else if (unaff_r8 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)unaff_r8 * ((uint)pbVar18 / (uint)unaff_r8));
        }
        *(int **)(*unaff_r6 + (int)pbVar18 * 4) = unaff_r9;
      }
    }
    else {
LAB_0c92569a:
      pbVar3 = unaff_r8 + -1;
      pbVar18 = (byte *)unaff_r9[1];
      iVar6 = *unaff_r6;
      uVar16 = (uint)unaff_r8 & (uint)pbVar3;
      if (uVar16 == 0) goto LAB_0c926164;
      if (unaff_r8 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)unaff_r8 * ((uint)pbVar18 / (uint)unaff_r8));
      }
      piVar10 = *(int **)(iVar6 + (int)pbVar18 * 4);
      if (piVar10 == (int *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
      *unaff_r9 = *piVar10;
      *piVar10 = (int)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if (unaff_r11 != (undefined4 *)0x0) {
      puVar5 = unaff_r11 + 2;
      puVar13 = (undefined4 *)*unaff_r11;
      if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c92570a;
      while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar13, puVar13 != (undefined4 *)0x0) {
        while( true ) {
          puVar5 = unaff_r11 + 2;
          puVar13 = (undefined4 *)*unaff_r11;
          if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c92570a:
          FUN_0c688864(puVar5[2],unaff_r11[2] & 0xfffffffe);
          FUN_0c688864(unaff_r11,0x1c);
          unaff_r11 = puVar13;
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c9259ec;
        }
      }
    }
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar18 = _FUN_0c925ad0;
    pbVar3 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar3 << 0x1f < 0) {
      unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar9 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar8 = unaff_r7 + 0x31;
      }
      else {
        cVar17 = SCARRY4((int)unaff_r5,0x11);
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar8 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar8;
      }
      func_0x0ca00680(puVar8,uVar9,unaff_r5 + 1);
    }
    else {
      uVar9 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar11 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
    }
    unaff_r5 = unaff_r7 + 0x30;
    uVar9 = FUN_0c8cb898();
    FUN_0c923910(unaff_r5,uRam0c925ad4,uVar9);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar3 = (byte *)(uint)*pbVar18;
    if (-1 < (int)pbVar3 << 0x1f) {
      uVar9 = *(undefined4 *)(pbVar18 + 4);
      uVar11 = *(undefined4 *)(pbVar18 + 8);
      *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar18;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
      goto LAB_0c925a32;
    }
    uVar16 = *(uint *)(pbVar18 + 4);
    uVar9 = *(undefined4 *)(pbVar18 + 8);
    if (uVar16 < 0xb) {
      unaff_r7[0x30] = (char)(uVar16 << 1);
      puVar8 = unaff_r7 + 0x31;
    }
    else {
      cVar17 = SCARRY4(uVar16,0x11);
      if (0xffffffef < uVar16) goto LAB_0c926e46;
      uVar14 = uVar16 + 0x10 & 0xfffffff0;
      puVar8 = (undefined1 *)FUN_0c689664(uVar14);
      *(uint *)(unaff_r7 + 0x30) = uVar14 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar16;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar8;
    }
    func_0x0ca00680(puVar8,uVar9,uVar16 + 1);
LAB_0c925a32:
    uVar9 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar9);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  cVar17 = SBORROW4((int)pbVar18,0x40000000);
  if (pbVar18 < (byte *)0x40000000) {
    puVar5 = (undefined4 *)FUN_0c689664((int)pbVar18 << 2);
    iVar6 = *unaff_r6;
    *unaff_r6 = (int)puVar5;
    if (iVar6 != 0) goto LAB_0c9255f2;
LAB_0c9255fc:
    pbVar3 = (byte *)0x0;
    unaff_r6[1] = (int)pbVar18;
    *puVar5 = 0;
    if (pbVar18 != (byte *)0x1) goto LAB_0c925608;
    piVar10 = (int *)unaff_r6[2];
    if (piVar10 != (int *)0x0) {
      pbVar15 = (byte *)piVar10[1];
      goto LAB_0c92647e;
    }
    goto LAB_0c925696;
  }
LAB_0c926e46:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar15 = pbRam0000001b;
  pbVar7 = pbRam00000017;
  iVar6 = iRam00000013;
  if (cVar17 == '\0') {
    piVar10 = (int *)func_0x0cb19520();
    pbVar3 = pbVar3 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar10 + (int)pbVar3 * 4) = pbVar18;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar10 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar18;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar6;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar2;
    if (iVar2 == 0) goto LAB_0c926eba;
    pbVar18 = *(byte **)(pbVar15 + 4);
    if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
      pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar7 + -1));
    }
    else if (pbVar7 <= pbVar18) {
      pbVar18 = pbVar18 + -((int)pbVar7 * ((uint)pbVar18 / (uint)pbVar7));
    }
    *(byte ***)(iVar6 + (int)pbVar18 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar3 = *(byte **)(pbRam0000001b + 4);
      pbVar18 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar3) {
          pbVar3 = pbVar3 + -((int)pbRam00000017 * ((uint)pbVar3 / (uint)pbRam00000017));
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
  iVar6 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925660:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*unaff_r6 + (int)pbVar3 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar3 * 4) = piVar12;
  piVar4 = (int *)*piVar10;
  goto joined_r0x0c92563a;
}


