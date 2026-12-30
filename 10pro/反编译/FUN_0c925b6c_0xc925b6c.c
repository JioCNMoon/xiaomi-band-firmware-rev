// FUN_0c925b6c @ 0xc925b6c  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925b6c(undefined4 param_1,uint param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  byte *pbVar10;
  int *unaff_r5;
  int *unaff_r6;
  int *piVar11;
  undefined1 *unaff_r7;
  uint unaff_r9;
  uint uVar12;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  uVar12 = param_3[1];
  if ((param_2 & unaff_r9) != 0) {
    if (unaff_r9 <= uVar12) {
      uVar12 = uVar12 - unaff_r9 * (uVar12 / unaff_r9);
    }
    *(undefined4 *)(*unaff_r6 + uVar12 * 4) = 0x2013d750;
    piVar2 = (int *)*param_3;
joined_r0x0c925b90:
    if (piVar2 != (int *)0x0) {
      do {
        piVar11 = piVar2;
        uVar9 = piVar11[1];
        if (unaff_r9 <= uVar9) {
          uVar9 = uVar9 - unaff_r9 * (uVar9 / unaff_r9);
        }
        if (uVar9 != uVar12) {
          if (*(int *)(*unaff_r6 + uVar9 * 4) != 0) goto code_r0x0c925ba0;
          *(int **)(*unaff_r6 + uVar9 * 4) = param_3;
        }
        piVar2 = (int *)*piVar11;
        param_3 = piVar11;
        uVar12 = uVar9;
        if ((int *)*piVar11 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c925bd8;
  }
  *(undefined4 *)(*unaff_r6 + (uVar12 & param_2) * 4) = 0x2013d750;
  uVar12 = uVar12 & param_2;
  piVar2 = (int *)*param_3;
  while (piVar11 = piVar2, piVar11 != (int *)0x0) {
    while (uVar9 = piVar11[1] & param_2, uVar9 != uVar12) {
      if (*(int *)(*unaff_r6 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r6 + uVar9 * 4) = param_3;
        break;
      }
      *param_3 = *piVar11;
      *piVar11 = **(int **)(*unaff_r6 + uVar9 * 4);
      **(undefined4 **)(*unaff_r6 + uVar9 * 4) = piVar11;
      piVar11 = (int *)*param_3;
      if (piVar11 == (int *)0x0) goto LAB_0c925bd8;
    }
    uVar12 = uVar9;
    param_3 = piVar11;
    piVar2 = (int *)*piVar11;
  }
LAB_0c925bd8:
  uVar12 = unaff_r6[1];
  iVar3 = *unaff_r6;
  if ((uVar12 - 1 & uVar12) == 0) {
    unaff_r4 = unaff_r4 & uVar12 - 1;
LAB_0c925dec:
    *(uint *)(unaff_r7 + 0x14) = unaff_r4 * 4;
    piVar2 = *(int **)(iVar3 + unaff_r4 * 4);
    if (piVar2 == (int *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
    *unaff_r5 = *piVar2;
    *piVar2 = (int)unaff_r5;
  }
  else {
    if (unaff_r4 < uVar12) goto LAB_0c925dec;
    iVar8 = (unaff_r4 - uVar12 * (unaff_r4 / uVar12)) * 4;
    *(int *)(unaff_r7 + 0x14) = iVar8;
    piVar2 = *(int **)(iVar3 + iVar8);
    if (piVar2 != (int *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
    *unaff_r5 = unaff_r6[2];
    iVar8 = *(int *)(unaff_r7 + 0x14);
    unaff_r6[2] = (int)unaff_r5;
    *(undefined4 *)(iVar3 + iVar8) = 0x2013d750;
    if (*unaff_r5 != 0) {
      uVar9 = *(uint *)(*unaff_r5 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar9 = uVar9 & uVar12 - 1;
      }
      else if (uVar12 <= uVar9) {
        uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
      }
      *(int **)(*unaff_r6 + uVar9 * 4) = unaff_r5;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar10 = _FUN_0c925ad0;
  uVar12 = (uint)*_FUN_0c925ad0;
  if (-1 < (int)(uVar12 << 0x1f)) {
    uVar6 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
LAB_0c925a0a:
    piVar2 = (int *)(unaff_r7 + 0x30);
    uVar6 = FUN_0c8cb898();
    FUN_0c923910(piVar2,uRam0c925ad4,uVar6);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    uVar12 = (uint)*pbVar10;
    if (-1 < (int)(uVar12 << 0x1f)) {
      uVar6 = *(undefined4 *)(pbVar10 + 4);
      uVar7 = *(undefined4 *)(pbVar10 + 8);
      *piVar2 = *(int *)pbVar10;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      goto LAB_0c925a32;
    }
    piVar11 = *(int **)(pbVar10 + 4);
    uVar6 = *(undefined4 *)(pbVar10 + 8);
    if (piVar11 < (int *)0xb) {
      unaff_r7[0x30] = (char)((int)piVar11 << 1);
      puVar4 = unaff_r7 + 0x31;
    }
    else {
      if ((int *)0xffffffef < piVar11) goto LAB_0c926e46;
      puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(piVar11 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x34) = piVar11;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar6,(int)piVar11 + 1);
LAB_0c925a32:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar2,0x2013d748,uVar6);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  piVar2 = *(int **)(_FUN_0c925ad0 + 4);
  uVar6 = *(undefined4 *)(_FUN_0c925ad0 + 8);
  if (piVar2 < (int *)0xb) {
    unaff_r7[0x30] = (char)((int)piVar2 << 1);
    puVar4 = unaff_r7 + 0x31;
LAB_0c926bb0:
    func_0x0ca00680(puVar4,uVar6,(int)piVar2 + 1);
    goto LAB_0c925a0a;
  }
  piVar11 = piVar2;
  if (piVar2 < (int *)0xfffffff0) {
    puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar2 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x30) = (uint)(piVar2 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x34) = piVar2;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    goto LAB_0c926bb0;
  }
LAB_0c926e46:
  cVar13 = SCARRY4((int)piVar11,0x11);
  heapcheck();
  iVar8 = iRam0000001f;
  piVar11 = piRam0000001b;
  uVar9 = uRam00000017;
  iVar3 = iRam00000013;
  if (cVar13 == '\0') {
    piVar5 = (int *)func_0x0cb19520();
    uVar12 = uVar12 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar5 + uVar12 * 4) = pbVar10;
  }
  else {
    if (cVar13 == '\0') goto joined_r0x0c926ef6;
    piVar5 = (int *)0x13;
    piStack_c = piVar2;
    pbStack_10 = pbVar10;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar3;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar8;
    if (iVar8 == 0) goto LAB_0c926eba;
    uVar12 = piVar11[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar12 = uVar12 & uVar9 - 1;
    }
    else if (uVar9 <= uVar12) {
      uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
    }
    *(int ***)(iVar3 + uVar12 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      uVar12 = piRam0000001b[1];
      pbVar10 = (byte *)0x1b;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar12 = uVar12 & uRam00000017 - 1;
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (uRam00000017 <= uVar12) {
          uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar11 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar11 != (int *)0x0) {
    piVar2 = (int *)*piVar11;
    bVar1 = *(byte *)(piVar11 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
        FUN_0c688864(piVar11,0x24);
      }
      else {
        FUN_0c688864(piVar11,0x24);
      }
joined_r0x0c926ef6:
      piVar11 = piVar2;
      if (piVar11 == (int *)0x0) break;
      piVar2 = (int *)*piVar11;
      bVar1 = *(byte *)(piVar11 + 5);
    }
  }
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925ba0:
  *param_3 = *piVar11;
  *piVar11 = **(int **)(*unaff_r6 + uVar9 * 4);
  **(undefined4 **)(*unaff_r6 + uVar9 * 4) = piVar11;
  piVar2 = (int *)*param_3;
  goto joined_r0x0c925b90;
}


