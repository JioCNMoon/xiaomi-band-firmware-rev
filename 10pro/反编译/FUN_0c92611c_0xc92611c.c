// FUN_0c92611c @ 0xc92611c  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92611c(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  byte *in_r3;
  int *piVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *unaff_r4;
  uint uVar14;
  int *unaff_r6;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  uint uVar15;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar16;
  uint uVar17;
  char cVar18;
  float in_s13;
  float in_s14;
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
  
  fVar19 = (float)FPRoundInt(in_s14 / in_s13,0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
  pbVar12 = unaff_r4;
  if ((unaff_r8 < (byte *)0x3) || (in_r3 = unaff_r8 + -1, ((uint)in_r3 & (uint)unaff_r8) != 0)) {
    pbVar3 = (byte *)FUN_0c14b6ec(pbVar20);
    pbVar20 = in_r3;
    if (unaff_r4 < pbVar3) {
LAB_0c926542:
      pbVar12 = pbVar3;
      if (pbVar3 < unaff_r8) goto LAB_0c926548;
      goto LAB_0c925696;
    }
LAB_0c926140:
    in_r3 = pbVar20;
    if (unaff_r4 != (byte *)0x0) goto LAB_0c926548;
    iVar4 = *unaff_r6;
    *unaff_r6 = 0;
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,unaff_r6[1] << 2);
      iVar4 = *unaff_r6;
    }
    uVar15 = 0;
    uVar16 = 0xffffffff;
    unaff_r6[1] = 0;
    uVar14 = unaff_r9[1];
LAB_0c926164:
    uVar14 = uVar14 & uVar16;
    piVar11 = *(int **)(iVar4 + uVar14 * 4);
    uVar17 = 0;
joined_r0x0c926172:
    if (piVar11 == (int *)0x0) {
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + uVar14 * 4) = 0x2013d750;
      if (*unaff_r9 != 0) {
        uVar14 = *(uint *)(*unaff_r9 + 4);
        if (uVar17 == 0) {
          uVar14 = uVar14 & uVar16;
        }
        else if (uVar15 <= uVar14) {
          uVar14 = uVar14 - uVar15 * (uVar14 / uVar15);
        }
        *(int **)(*unaff_r6 + uVar14 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar11;
      *piVar11 = (int)unaff_r9;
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
    unaff_r4 = _FUN_0c925ad0;
    in_r3 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)in_r3 << 0x1f < 0) {
      pbVar12 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (pbVar12 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)pbVar12 << 1);
        puVar6 = unaff_r7 + 0x31;
      }
      else {
        cVar18 = SCARRY4((int)pbVar12,0x11);
        if ((byte *)0xffffffef < pbVar12) goto LAB_0c926e46;
        puVar6 = (undefined1 *)FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(pbVar12 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0x34) = pbVar12;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
      }
      func_0x0ca00680(puVar6,uVar7,pbVar12 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
    }
    pbVar12 = unaff_r7 + 0x30;
    uVar7 = FUN_0c8cb898();
    FUN_0c923910(pbVar12,uRam0c925ad4,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    in_r3 = (byte *)(uint)*unaff_r4;
    if (-1 < (int)in_r3 << 0x1f) {
      uVar7 = *(undefined4 *)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)pbVar12 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
      goto LAB_0c925a32;
    }
    uVar14 = *(uint *)(unaff_r4 + 4);
    uVar7 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar14 < 0xb) {
      unaff_r7[0x30] = (char)(uVar14 << 1);
      puVar6 = unaff_r7 + 0x31;
    }
    else {
      cVar18 = SCARRY4(uVar14,0x11);
      if (0xffffffef < uVar14) goto LAB_0c926e46;
      uVar15 = uVar14 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar15);
      *(uint *)(unaff_r7 + 0x30) = uVar15 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar14;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar7,uVar14 + 1);
LAB_0c925a32:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c9244d4(pbVar12,0x2013d748,uVar7);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  if (pbVar20 < (byte *)0x2) {
    if (pbVar20 <= unaff_r4) goto LAB_0c926140;
    pbVar12 = (byte *)0x1;
LAB_0c926550:
    puVar5 = (undefined4 *)FUN_0c689664((int)pbVar12 * 4);
    iVar4 = *unaff_r6;
    *unaff_r6 = (int)puVar5;
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,unaff_r6[1] << 2);
      puVar5 = (undefined4 *)*unaff_r6;
    }
    pbVar20 = (byte *)0x0;
    unaff_r6[1] = (int)pbVar12;
    *puVar5 = 0;
    if (pbVar12 == (byte *)0x1) {
      piVar11 = (int *)unaff_r6[2];
      if (piVar11 != (int *)0x0) {
        pbVar3 = (byte *)piVar11[1];
LAB_0c926dd0:
        *(undefined4 *)(*unaff_r6 + ((uint)pbVar3 & (uint)pbVar20) * 4) = 0x2013d750;
        uVar14 = (uint)pbVar3 & (uint)pbVar20;
        piVar9 = (int *)*piVar11;
        while (piVar10 = piVar9, piVar10 != (int *)0x0) {
          uVar15 = piVar10[1] & (uint)pbVar20;
          if (uVar15 != uVar14) {
            if (*(int *)(*unaff_r6 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r6 + uVar15 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar10;
              *piVar10 = **(undefined4 **)(*unaff_r6 + uVar15 * 4);
              **(int **)(*unaff_r6 + uVar15 * 4) = (int)piVar10;
              uVar15 = uVar14;
              piVar10 = piVar11;
            }
          }
          uVar14 = uVar15;
          piVar11 = piVar10;
          piVar9 = (int *)*piVar10;
        }
      }
    }
    else {
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar12 * 4 - iVar4 != 0);
      piVar11 = (int *)unaff_r6[2];
      if (piVar11 != (int *)0x0) {
        pbVar20 = pbVar12 + -1;
        pbVar3 = (byte *)piVar11[1];
        if (((uint)pbVar20 & (uint)pbVar12) == 0) goto LAB_0c926dd0;
        if (pbVar12 <= pbVar3) {
          pbVar3 = pbVar3 + -((int)pbVar12 * ((uint)pbVar3 / (uint)pbVar12));
        }
        *(undefined4 *)(*unaff_r6 + (int)pbVar3 * 4) = 0x2013d750;
        for (piVar9 = (int *)*piVar11; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          pbVar20 = (byte *)piVar9[1];
          if (pbVar12 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar12 * ((uint)pbVar20 / (uint)pbVar12));
          }
          if (pbVar20 != pbVar3) {
            if (*(int *)(*unaff_r6 + (int)pbVar20 * 4) == 0) {
              *(int **)(*unaff_r6 + (int)pbVar20 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar9;
              *piVar9 = **(int **)(*unaff_r6 + (int)pbVar20 * 4);
              **(undefined4 **)(*unaff_r6 + (int)pbVar20 * 4) = piVar9;
              piVar9 = piVar11;
              pbVar20 = pbVar3;
            }
          }
          piVar11 = piVar9;
          pbVar3 = pbVar20;
        }
      }
    }
LAB_0c925696:
    uVar15 = unaff_r6[1];
    uVar16 = uVar15 - 1;
    uVar14 = unaff_r9[1];
    iVar4 = *unaff_r6;
    uVar17 = uVar15 & uVar16;
    if (uVar17 == 0) goto LAB_0c926164;
    if (uVar15 <= uVar14) {
      uVar14 = uVar14 - uVar15 * (uVar14 / uVar15);
    }
    piVar11 = *(int **)(iVar4 + uVar14 * 4);
    goto joined_r0x0c926172;
  }
  in_r3 = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
  pbVar3 = (byte *)(1 << ((uint)in_r3 & 0xff));
  if (unaff_r4 < pbVar3) goto LAB_0c926542;
LAB_0c926548:
  cVar18 = SBORROW4((int)pbVar12,0x40000000);
  if (pbVar12 < (byte *)0x40000000) goto LAB_0c926550;
LAB_0c926e46:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar20 = pbRam0000001b;
  pbVar3 = pbRam00000017;
  iVar4 = iRam00000013;
  if (cVar18 == '\0') {
    piVar11 = (int *)func_0x0cb19520();
    in_r3 = in_r3 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar11 + (int)in_r3 * 4) = unaff_r4;
  }
  else {
    if (cVar18 == '\0') goto joined_r0x0c926ef6;
    piVar11 = (int *)0x13;
    pbStack_c = pbVar12;
    pbStack_10 = unaff_r4;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar4;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar2;
    if (iVar2 == 0) goto LAB_0c926eba;
    pbVar12 = *(byte **)(pbVar20 + 4);
    if (((uint)pbVar3 & (uint)(pbVar3 + -1)) == 0) {
      pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar3 + -1));
    }
    else if (pbVar3 <= pbVar12) {
      pbVar12 = pbVar12 + -((int)pbVar3 * ((uint)pbVar12 / (uint)pbVar3));
    }
    *(byte ***)(iVar4 + (int)pbVar12 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      in_r3 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        in_r3 = (byte *)((uint)in_r3 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= in_r3) {
          in_r3 = in_r3 + -((int)pbRam00000017 * ((uint)in_r3 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar20 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar20 != (byte *)0x0) {
    pbVar12 = *(byte **)pbVar20;
    bVar1 = pbVar20[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar20 + 0x1c),*(uint *)(pbVar20 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar20,0x24);
      }
      else {
        FUN_0c688864(pbVar20,0x24);
      }
joined_r0x0c926ef6:
      pbVar20 = pbVar12;
      if (pbVar20 == (byte *)0x0) break;
      pbVar12 = *(byte **)pbVar20;
      bVar1 = pbVar20[0x14];
    }
  }
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


