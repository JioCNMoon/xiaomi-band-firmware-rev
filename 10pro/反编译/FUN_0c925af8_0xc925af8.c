// FUN_0c925af8 @ 0xc925af8  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925af8(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  byte *unaff_r4;
  uint uVar12;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar13;
  undefined1 *unaff_r7;
  byte *pbVar14;
  byte *unaff_r9;
  char cVar15;
  byte *in_s15;
  float fVar16;
  byte *pbVar17;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  if (in_s15 < unaff_r9) {
    in_s15 = unaff_r9;
  }
  if (in_s15 == (byte *)0x1) {
    pbVar14 = (byte *)unaff_r6[1];
    if ((byte *)0x1 < pbVar14) {
      in_s15 = (byte *)0x2;
      pbVar10 = (byte *)0x1;
      goto LAB_0c925e14;
    }
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r6;
    *unaff_r6 = (int)puVar2;
    if (iVar3 != 0) {
      in_s15 = (byte *)0x2;
LAB_0c925b36:
      FUN_0c688864(iVar3,unaff_r6[1] << 2);
      puVar2 = (undefined4 *)*unaff_r6;
      goto LAB_0c925b40;
    }
    in_s15 = (byte *)0x2;
    *puVar2 = 0;
    unaff_r6[1] = 2;
LAB_0c925b50:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)in_s15 * 4 != iVar3);
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar14 = in_s15 + -1;
      pbVar10 = (byte *)piVar9[1];
      if (((uint)pbVar14 & (uint)in_s15) != 0) {
        if (in_s15 <= pbVar10) {
          pbVar10 = pbVar10 + -((int)in_s15 * ((uint)pbVar10 / (uint)in_s15));
        }
        *(undefined4 *)(*unaff_r6 + (int)pbVar10 * 4) = 0x2013d750;
        piVar4 = (int *)*piVar9;
joined_r0x0c925b90:
        if (piVar4 != (int *)0x0) {
          do {
            piVar6 = piVar4;
            pbVar14 = (byte *)piVar6[1];
            if (in_s15 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)in_s15 * ((uint)pbVar14 / (uint)in_s15));
            }
            if (pbVar14 != pbVar10) {
              if (*(int *)(*unaff_r6 + (int)pbVar14 * 4) != 0) goto code_r0x0c925ba0;
              *(int **)(*unaff_r6 + (int)pbVar14 * 4) = piVar9;
            }
            piVar4 = (int *)*piVar6;
            piVar9 = piVar6;
            pbVar10 = pbVar14;
            if ((int *)*piVar6 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c925bd8;
      }
LAB_0c9262ac:
      uVar13 = (uint)pbVar10 & (uint)pbVar14;
      *(undefined4 *)(*unaff_r6 + uVar13 * 4) = 0x2013d750;
      piVar4 = (int *)*piVar9;
joined_r0x0c9262c0:
      if (piVar4 != (int *)0x0) {
        do {
          piVar6 = piVar4;
          uVar12 = piVar6[1] & (uint)pbVar14;
          if (uVar12 != uVar13) {
            if (*(int *)(*unaff_r6 + uVar12 * 4) != 0) goto code_r0x0c9262d4;
            *(int **)(*unaff_r6 + uVar12 * 4) = piVar9;
          }
          piVar4 = (int *)*piVar6;
          piVar9 = piVar6;
          uVar13 = uVar12;
          if ((int *)*piVar6 == (int *)0x0) break;
        } while( true );
      }
    }
    goto LAB_0c925bd8;
  }
  pbVar10 = in_s15 + -1;
  if (((uint)pbVar10 & (uint)in_s15) != 0) {
    in_s15 = (byte *)FUN_0c14b6ec(in_s15);
  }
  pbVar14 = (byte *)unaff_r6[1];
  if (in_s15 <= pbVar14) {
LAB_0c925e14:
    if (in_s15 < pbVar14) {
      fVar16 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar16) * (int)fVar16);
      if (((byte *)0x2 < pbVar14) && (pbVar10 = pbVar14 + -1, ((uint)pbVar10 & (uint)pbVar14) == 0))
      {
        if ((byte *)0x1 < pbVar17) {
          pbVar10 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
          pbVar17 = (byte *)(1 << ((uint)pbVar10 & 0xff));
          if (in_s15 < pbVar17) goto LAB_0c925f26;
          goto LAB_0c925e64;
        }
        if (pbVar17 <= in_s15) goto LAB_0c92644a;
        in_s15 = (byte *)0x1;
LAB_0c925e6c:
        puVar2 = (undefined4 *)FUN_0c689664((int)in_s15 * 4);
        iVar3 = *unaff_r6;
        *unaff_r6 = (int)puVar2;
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,unaff_r6[1] << 2);
          puVar2 = (undefined4 *)*unaff_r6;
        }
        pbVar14 = (byte *)0x0;
        unaff_r6[1] = (int)in_s15;
        *puVar2 = 0;
        if (in_s15 == (byte *)0x1) {
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar10 = (byte *)piVar9[1];
LAB_0c926c44:
            *(undefined4 *)(*unaff_r6 + ((uint)pbVar10 & (uint)pbVar14) * 4) = 0x2013d750;
            uVar13 = (uint)pbVar10 & (uint)pbVar14;
            piVar4 = (int *)*piVar9;
            while (piVar6 = piVar4, piVar6 != (int *)0x0) {
              uVar12 = piVar6[1] & (uint)pbVar14;
              if (uVar12 != uVar13) {
                if (*(int *)(*unaff_r6 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar12 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r6 + uVar12 * 4);
                  **(int **)(*unaff_r6 + uVar12 * 4) = (int)piVar6;
                  piVar6 = piVar9;
                  uVar12 = uVar13;
                }
              }
              uVar13 = uVar12;
              piVar9 = piVar6;
              piVar4 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)in_s15 * 4 != iVar3);
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar14 = in_s15 + -1;
            pbVar10 = (byte *)piVar9[1];
            if (((uint)pbVar14 & (uint)in_s15) == 0) goto LAB_0c926c44;
            if (in_s15 <= pbVar10) {
              pbVar10 = pbVar10 + -((int)in_s15 * ((uint)pbVar10 / (uint)in_s15));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar10 * 4) = 0x2013d750;
            for (piVar4 = (int *)*piVar9; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              pbVar14 = (byte *)piVar4[1];
              if (in_s15 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)in_s15 * ((uint)pbVar14 / (uint)in_s15));
              }
              if (pbVar14 != pbVar10) {
                if (*(int *)(*unaff_r6 + (int)pbVar14 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)pbVar14 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r6 + (int)pbVar14 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)pbVar14 * 4) = piVar4;
                  piVar4 = piVar9;
                  pbVar14 = pbVar10;
                }
              }
              piVar9 = piVar4;
              pbVar10 = pbVar14;
            }
          }
        }
LAB_0c925bd8:
        pbVar14 = (byte *)unaff_r6[1];
        goto LAB_0c925bdc;
      }
      pbVar17 = (byte *)FUN_0c14b6ec();
      if (in_s15 < pbVar17) {
LAB_0c925f26:
        in_s15 = pbVar17;
        if (pbVar14 <= pbVar17) goto LAB_0c925bd8;
LAB_0c925e64:
        cVar15 = SBORROW4((int)in_s15,0x40000000);
        if ((byte *)0x3fffffff < in_s15) goto LAB_0c926e46;
        goto LAB_0c925e6c;
      }
LAB_0c92644a:
      if (in_s15 != (byte *)0x0) goto LAB_0c925e64;
      iVar3 = *unaff_r6;
      *unaff_r6 = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,unaff_r6[1] << 2);
        iVar3 = *unaff_r6;
      }
      iVar11 = (int)unaff_r4 << 2;
      pbVar14 = (byte *)0x0;
      unaff_r6[1] = 0;
      *(int *)(unaff_r7 + 0x14) = iVar11;
LAB_0c9259d8:
      piVar9 = *(int **)(iVar3 + iVar11);
      if (piVar9 == (int *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *unaff_r5 = *piVar9;
      *piVar9 = (int)unaff_r5;
    }
    else {
LAB_0c925bdc:
      iVar3 = *unaff_r6;
      if (((uint)(pbVar14 + -1) & (uint)pbVar14) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar14 + -1));
LAB_0c925dec:
        iVar11 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar11;
        goto LAB_0c9259d8;
      }
      if (unaff_r4 < pbVar14) goto LAB_0c925dec;
      iVar11 = ((int)unaff_r4 - (int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar11;
      piVar9 = *(int **)(iVar3 + iVar11);
      if (piVar9 != (int *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *unaff_r5 = unaff_r6[2];
      iVar11 = *(int *)(unaff_r7 + 0x14);
      unaff_r6[2] = (int)unaff_r5;
      *(undefined4 *)(iVar3 + iVar11) = 0x2013d750;
      if (*unaff_r5 != 0) {
        pbVar10 = *(byte **)(*unaff_r5 + 4);
        if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
          pbVar10 = (byte *)((uint)pbVar10 & (uint)(pbVar14 + -1));
        }
        else if (pbVar14 <= pbVar10) {
          pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
        }
        *(int **)(*unaff_r6 + (int)pbVar10 * 4) = unaff_r5;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    unaff_r4 = _FUN_0c925ad0;
    pbVar10 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar10 << 0x1f < 0) {
      unaff_r5 = *(int **)(_FUN_0c925ad0 + 4);
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (int *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar5 = unaff_r7 + 0x31;
      }
      else {
        cVar15 = SCARRY4((int)unaff_r5,0x11);
        if ((int *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
      }
      func_0x0ca00680(puVar5,uVar7,(int)unaff_r5 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
    }
    unaff_r5 = (int *)(unaff_r7 + 0x30);
    uVar7 = FUN_0c8cb898();
    FUN_0c923910(unaff_r5,uRam0c925ad4,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar10 = (byte *)(uint)*unaff_r4;
    if (-1 < (int)pbVar10 << 0x1f) {
      uVar7 = *(undefined4 *)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      *unaff_r5 = *(int *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
      goto LAB_0c925a32;
    }
    uVar13 = *(uint *)(unaff_r4 + 4);
    uVar7 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar13 < 0xb) {
      unaff_r7[0x30] = (char)(uVar13 << 1);
      puVar5 = unaff_r7 + 0x31;
    }
    else {
      cVar15 = SCARRY4(uVar13,0x11);
      if (0xffffffef < uVar13) goto LAB_0c926e46;
      uVar12 = uVar13 + 0x10 & 0xfffffff0;
      puVar5 = (undefined1 *)FUN_0c689664(uVar12);
      *(uint *)(unaff_r7 + 0x30) = uVar12 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar13;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar7,uVar13 + 1);
LAB_0c925a32:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  cVar15 = SBORROW4((int)in_s15,0x40000000);
  if (in_s15 < (byte *)0x40000000) {
    puVar2 = (undefined4 *)FUN_0c689664((int)in_s15 << 2);
    iVar3 = *unaff_r6;
    *unaff_r6 = (int)puVar2;
    if (iVar3 != 0) goto LAB_0c925b36;
LAB_0c925b40:
    pbVar14 = (byte *)0x0;
    unaff_r6[1] = (int)in_s15;
    *puVar2 = 0;
    if (in_s15 != (byte *)0x1) goto LAB_0c925b50;
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar10 = (byte *)piVar9[1];
      goto LAB_0c9262ac;
    }
    goto LAB_0c925bd8;
  }
LAB_0c926e46:
  heapcheck();
  iVar11 = iRam0000001f;
  piVar9 = piRam0000001b;
  pbVar14 = pbRam00000017;
  iVar3 = iRam00000013;
  if (cVar15 == '\0') {
    piVar4 = (int *)func_0x0cb19520();
    pbVar10 = pbVar10 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar4 + (int)pbVar10 * 4) = unaff_r4;
  }
  else {
    if (cVar15 == '\0') goto joined_r0x0c926ef6;
    piVar4 = (int *)0x13;
    piStack_c = unaff_r5;
    pbStack_10 = unaff_r4;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar3;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar11;
    if (iVar11 == 0) goto LAB_0c926eba;
    pbVar10 = (byte *)piVar9[1];
    if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
      pbVar10 = (byte *)((uint)pbVar10 & (uint)(pbVar14 + -1));
    }
    else if (pbVar14 <= pbVar10) {
      pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
    }
    *(int ***)(iVar3 + (int)pbVar10 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar10 = (byte *)piRam0000001b[1];
      unaff_r4 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar10 = (byte *)((uint)pbVar10 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar10) {
          pbVar10 = pbVar10 + -((int)pbRam00000017 * ((uint)pbVar10 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar9 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar9 != (int *)0x0) {
    unaff_r5 = (int *)*piVar9;
    bVar1 = *(byte *)(piVar9 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
        FUN_0c688864(piVar9,0x24);
      }
      else {
        FUN_0c688864(piVar9,0x24);
      }
joined_r0x0c926ef6:
      piVar9 = unaff_r5;
      if (piVar9 == (int *)0x0) break;
      unaff_r5 = (int *)*piVar9;
      bVar1 = *(byte *)(piVar9 + 5);
    }
  }
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925ba0:
  *piVar9 = *piVar6;
  *piVar6 = **(int **)(*unaff_r6 + (int)pbVar14 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar14 * 4) = piVar6;
  piVar4 = (int *)*piVar9;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *piVar9 = *piVar6;
  *piVar6 = **(int **)(*unaff_r6 + uVar12 * 4);
  **(undefined4 **)(*unaff_r6 + uVar12 * 4) = piVar6;
  piVar4 = (int *)*piVar9;
  goto joined_r0x0c9262c0;
}


