// FUN_0c8cdfe8 @ 0xc8cdfe8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8cdfe8(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  
  puVar8 = (undefined4 *)*param_2;
  puVar14 = (undefined4 *)param_2[1];
  iVar12 = (int)puVar14 - (int)puVar8 >> 2;
  uVar6 = iVar12 * -0x49249249;
  uVar4 = param_1[1];
  if (uVar6 < uVar4) {
    uVar6 = uVar4 + iVar12 * 0x49249249;
    if ((uint)((param_2[2] - (int)puVar14 >> 2) * -0x49249249) < uVar6) {
      if (0x9249249 < uVar4) goto LAB_0c8ce328;
      uVar15 = param_2[2] - (int)puVar8;
      if (uVar15 < 0x7fffffd5) {
        uVar15 = ((int)uVar15 >> 2) * 0x6db6db6e;
        if (uVar15 < uVar4) {
          uVar15 = uVar4;
        }
        iVar12 = uVar15 * 0x1c;
      }
      else {
        iVar12 = -4;
      }
      iVar1 = FUN_0c689664(iVar12);
      puVar8 = (undefined4 *)(iVar1 + ((int)puVar14 - (int)puVar8));
      puVar14 = puVar8 + uVar6 * 7;
      for (puVar10 = puVar8; puVar10 != puVar14; puVar10 = puVar10 + 7) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
        }
      }
      puVar9 = (undefined4 *)*param_2;
      puVar13 = (undefined4 *)param_2[1];
      puVar10 = puVar13;
      puVar11 = puVar8;
      if (puVar13 != puVar9) {
        do {
          puVar16 = puVar10 + -7;
          uVar2 = puVar10[-6];
          uVar5 = puVar10[-5];
          uVar7 = puVar10[-4];
          puVar11[-7] = *puVar16;
          puVar11[-6] = uVar2;
          puVar11[-5] = uVar5;
          puVar11[-4] = uVar7;
          uVar2 = puVar10[-2];
          uVar5 = puVar10[-1];
          puVar11[-3] = puVar10[-3];
          puVar11[-2] = uVar2;
          puVar11[-1] = uVar5;
          puVar10 = puVar16;
          puVar11 = puVar11 + -7;
        } while (puVar9 != puVar16);
        puVar8 = puVar8 + ((((uint)((int)puVar13 + (-0x1c - (int)puVar9)) >> 2) * 0x36db6db7 &
                           0x3fffffff) + 1) * -7;
      }
      iVar3 = param_2[2];
      *param_2 = (int)puVar8;
      param_2[1] = (int)puVar14;
      param_2[2] = iVar1 + iVar12;
      if (puVar9 != (undefined4 *)0x0) {
        FUN_0c688864(puVar9,iVar3 - (int)puVar9);
        puVar8 = (undefined4 *)*param_2;
        puVar14 = (undefined4 *)param_2[1];
      }
    }
    else {
      puVar10 = puVar14 + uVar6 * 7;
      if (puVar14 != puVar10) {
        if (puVar14 == (undefined4 *)0x0) {
          if (puVar10 == (undefined4 *)0x1c) goto LAB_0c8ce064;
          puVar14 = (undefined4 *)0x1c;
        }
        do {
          puVar14[6] = 0;
          *puVar14 = 0;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14[4] = 0;
          puVar14[5] = 0;
          puVar14 = puVar14 + 7;
        } while (puVar10 != puVar14);
        puVar8 = (undefined4 *)*param_2;
      }
LAB_0c8ce064:
      param_2[1] = (int)puVar10;
      puVar14 = puVar10;
    }
  }
  else if (uVar4 < uVar6) {
    puVar14 = puVar8 + uVar4 * 7;
    param_2[1] = (int)puVar14;
  }
  if (puVar14 != puVar8) {
    iVar12 = 0;
    uVar4 = 0;
    do {
      puVar8 = (undefined4 *)((int)puVar8 + iVar12);
      puVar14 = (undefined4 *)(*param_1 + iVar12);
      uVar2 = puVar14[1];
      uVar5 = puVar14[2];
      uVar7 = puVar14[3];
      *puVar8 = *puVar14;
      puVar8[1] = uVar2;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      uVar2 = puVar14[5];
      uVar5 = puVar14[6];
      puVar8[4] = puVar14[4];
      puVar8[5] = uVar2;
      puVar8[6] = uVar5;
      puVar8 = (undefined4 *)*param_2;
      uVar4 = uVar4 + 1;
      iVar12 = iVar12 + 0x1c;
    } while (uVar4 < (uint)((param_2[1] - (int)puVar8 >> 2) * -0x49249249));
  }
  puVar8 = (undefined4 *)*param_3;
  puVar14 = (undefined4 *)param_3[1];
  iVar12 = (int)puVar14 - (int)puVar8 >> 2;
  uVar6 = iVar12 * -0x49249249;
  uVar4 = param_1[3];
  if (uVar4 <= uVar6) {
    if (uVar4 < uVar6) {
      puVar14 = puVar8 + uVar4 * 7;
      param_3[1] = puVar14;
    }
    goto LAB_0c8ce112;
  }
  uVar6 = uVar4 + iVar12 * 0x49249249;
  if ((uint)((param_3[2] - (int)puVar14 >> 2) * -0x49249249) < uVar6) {
    if (0x9249249 < uVar4) {
LAB_0c8ce328:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar15 = param_3[2] - (int)puVar8;
    if (uVar15 < 0x7fffffd5) {
      uVar15 = ((int)uVar15 >> 2) * 0x6db6db6e;
      if (uVar15 < uVar4) {
        uVar15 = uVar4;
      }
      iVar12 = uVar15 * 0x1c;
    }
    else {
      iVar12 = -4;
    }
    iVar1 = FUN_0c689664(iVar12);
    puVar8 = (undefined4 *)(iVar1 + ((int)puVar14 - (int)puVar8));
    puVar14 = puVar8 + uVar6 * 7;
    for (puVar10 = puVar8; puVar10 != puVar14; puVar10 = puVar10 + 7) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[4] = 0;
        puVar10[5] = 0;
        puVar10[6] = 0;
      }
    }
    puVar13 = (undefined4 *)*param_3;
    puVar9 = (undefined4 *)param_3[1];
    puVar10 = puVar9;
    puVar11 = puVar8;
    if (puVar9 != puVar13) {
      do {
        puVar16 = puVar10 + -7;
        uVar2 = puVar10[-6];
        uVar5 = puVar10[-5];
        uVar7 = puVar10[-4];
        puVar11[-7] = *puVar16;
        puVar11[-6] = uVar2;
        puVar11[-5] = uVar5;
        puVar11[-4] = uVar7;
        uVar2 = puVar10[-2];
        uVar5 = puVar10[-1];
        puVar11[-3] = puVar10[-3];
        puVar11[-2] = uVar2;
        puVar11[-1] = uVar5;
        puVar10 = puVar16;
        puVar11 = puVar11 + -7;
      } while (puVar13 != puVar16);
      puVar8 = puVar8 + ((((uint)((int)puVar9 + (-0x1c - (int)puVar13)) >> 2) * 0x36db6db7 &
                         0x3fffffff) + 1) * -7;
    }
    iVar3 = param_3[2];
    *param_3 = puVar8;
    param_3[1] = puVar14;
    param_3[2] = iVar1 + iVar12;
    if (puVar13 != (undefined4 *)0x0) {
      FUN_0c688864(puVar13,iVar3 - (int)puVar13);
      puVar8 = (undefined4 *)*param_3;
      puVar14 = (undefined4 *)param_3[1];
    }
    goto LAB_0c8ce112;
  }
  puVar10 = puVar14 + uVar6 * 7;
  if (puVar14 != puVar10) {
    if (puVar14 == (undefined4 *)0x0) {
      if (puVar10 == (undefined4 *)0x1c) goto LAB_0c8ce10e;
      puVar14 = (undefined4 *)0x1c;
    }
    do {
      puVar14[6] = 0;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      puVar14[3] = 0;
      puVar14[4] = 0;
      puVar14[5] = 0;
      puVar14 = puVar14 + 7;
    } while (puVar10 != puVar14);
    puVar8 = (undefined4 *)*param_3;
  }
LAB_0c8ce10e:
  param_3[1] = puVar10;
  puVar14 = puVar10;
LAB_0c8ce112:
  if (puVar14 != puVar8) {
    iVar12 = 0;
    uVar4 = 0;
    do {
      puVar8 = (undefined4 *)((int)puVar8 + iVar12);
      puVar14 = (undefined4 *)(param_1[2] + iVar12);
      uVar2 = puVar14[1];
      uVar5 = puVar14[2];
      uVar7 = puVar14[3];
      *puVar8 = *puVar14;
      puVar8[1] = uVar2;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      uVar2 = puVar14[5];
      uVar5 = puVar14[6];
      puVar8[4] = puVar14[4];
      puVar8[5] = uVar2;
      puVar8[6] = uVar5;
      puVar8 = (undefined4 *)*param_3;
      uVar4 = uVar4 + 1;
      iVar12 = iVar12 + 0x1c;
    } while (uVar4 < (uint)((param_3[1] - (int)puVar8 >> 2) * -0x49249249));
  }
  return;
}


