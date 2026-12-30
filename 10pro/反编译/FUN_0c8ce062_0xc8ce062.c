// FUN_0c8ce062 @ 0xc8ce062  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8ce062(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_r9;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  
  unaff_r9[1] = param_3;
  if (param_3 != param_2) {
    iVar10 = 0;
    uVar7 = 0;
    do {
      puVar6 = (undefined4 *)(param_2 + iVar10);
      puVar12 = (undefined4 *)(*unaff_r5 + iVar10);
      uVar2 = puVar12[1];
      uVar3 = puVar12[2];
      uVar4 = puVar12[3];
      *puVar6 = *puVar12;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar2 = puVar12[5];
      uVar3 = puVar12[6];
      puVar6[4] = puVar12[4];
      puVar6[5] = uVar2;
      puVar6[6] = uVar3;
      param_2 = *unaff_r9;
      uVar7 = uVar7 + 1;
      iVar10 = iVar10 + 0x1c;
    } while (uVar7 < (uint)((unaff_r9[1] - param_2 >> 2) * -0x49249249));
  }
  puVar12 = (undefined4 *)*unaff_r6;
  puVar6 = (undefined4 *)unaff_r6[1];
  iVar10 = (int)puVar6 - (int)puVar12 >> 2;
  uVar5 = iVar10 * -0x49249249;
  uVar7 = unaff_r5[3];
  if (uVar7 <= uVar5) {
    if (uVar7 < uVar5) {
      puVar6 = puVar12 + uVar7 * 7;
      unaff_r6[1] = puVar6;
    }
    goto LAB_0c8ce112;
  }
  uVar5 = uVar7 + iVar10 * 0x49249249;
  if ((uint)((unaff_r6[2] - (int)puVar6 >> 2) * -0x49249249) < uVar5) {
    if (0x9249249 < uVar7) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar13 = unaff_r6[2] - (int)puVar12;
    if (uVar13 < 0x7fffffd5) {
      uVar13 = ((int)uVar13 >> 2) * 0x6db6db6e;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      iVar10 = uVar13 * 0x1c;
    }
    else {
      iVar10 = -4;
    }
    iVar1 = FUN_0c689664(iVar10);
    puVar12 = (undefined4 *)(iVar1 + ((int)puVar6 - (int)puVar12));
    puVar6 = puVar12 + uVar5 * 7;
    iVar1 = iVar1 + iVar10;
    for (puVar8 = puVar12; puVar8 != puVar6; puVar8 = puVar8 + 7) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
      }
    }
    puVar11 = (undefined4 *)*unaff_r6;
    puVar8 = (undefined4 *)unaff_r6[1];
    if (puVar8 != puVar11) {
      *(int *)(unaff_r7 + 8) = iVar1;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar6;
      puVar6 = puVar8;
      puVar9 = puVar12;
      do {
        puVar14 = puVar6 + -7;
        uVar2 = puVar6[-6];
        uVar3 = puVar6[-5];
        uVar4 = puVar6[-4];
        puVar9[-7] = *puVar14;
        puVar9[-6] = uVar2;
        puVar9[-5] = uVar3;
        puVar9[-4] = uVar4;
        uVar2 = puVar6[-2];
        uVar3 = puVar6[-1];
        puVar9[-3] = puVar6[-3];
        puVar9[-2] = uVar2;
        puVar9[-1] = uVar3;
        puVar6 = puVar14;
        puVar9 = puVar9 + -7;
      } while (puVar11 != puVar14);
      iVar1 = *(int *)(unaff_r7 + 8);
      puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
      puVar12 = puVar12 + ((((uint)((int)puVar8 + (-0x1c - (int)puVar11)) >> 2) * 0x36db6db7 &
                           0x3fffffff) + 1) * -7;
    }
    iVar10 = unaff_r6[2];
    *unaff_r6 = puVar12;
    unaff_r6[1] = puVar6;
    unaff_r6[2] = iVar1;
    if (puVar11 != (undefined4 *)0x0) {
      FUN_0c688864(puVar11,iVar10 - (int)puVar11);
      puVar12 = (undefined4 *)*unaff_r6;
      puVar6 = (undefined4 *)unaff_r6[1];
    }
    goto LAB_0c8ce112;
  }
  puVar8 = puVar6 + uVar5 * 7;
  if (puVar6 != puVar8) {
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar8 == (undefined4 *)0x1c) goto LAB_0c8ce10e;
      puVar6 = (undefined4 *)0x1c;
    }
    do {
      puVar6[6] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6 = puVar6 + 7;
    } while (puVar8 != puVar6);
    puVar12 = (undefined4 *)*unaff_r6;
  }
LAB_0c8ce10e:
  unaff_r6[1] = puVar8;
  puVar6 = puVar8;
LAB_0c8ce112:
  if (puVar6 != puVar12) {
    iVar10 = 0;
    uVar7 = 0;
    do {
      puVar12 = (undefined4 *)((int)puVar12 + iVar10);
      puVar6 = (undefined4 *)(unaff_r5[2] + iVar10);
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar12 = *puVar6;
      puVar12[1] = uVar2;
      puVar12[2] = uVar3;
      puVar12[3] = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      puVar12[4] = puVar6[4];
      puVar12[5] = uVar2;
      puVar12[6] = uVar3;
      puVar12 = (undefined4 *)*unaff_r6;
      uVar7 = uVar7 + 1;
      iVar10 = iVar10 + 0x1c;
    } while (uVar7 < (uint)((unaff_r6[1] - (int)puVar12 >> 2) * -0x49249249));
  }
  return;
}


