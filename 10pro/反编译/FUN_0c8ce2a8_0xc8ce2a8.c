// FUN_0c8ce2a8 @ 0xc8ce2a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8ce2a8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *in_r12;
  uint uVar13;
  undefined4 *puVar14;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 **)(unaff_r7 + 4) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 8) = param_2;
    *(undefined4 **)(unaff_r7 + 0xc) = in_r12;
    puVar7 = unaff_r4;
    do {
      puVar12 = unaff_r8 + -7;
      uVar2 = unaff_r8[-6];
      uVar3 = unaff_r8[-5];
      uVar5 = unaff_r8[-4];
      puVar7[-7] = *puVar12;
      puVar7[-6] = uVar2;
      puVar7[-5] = uVar3;
      puVar7[-4] = uVar5;
      uVar2 = unaff_r8[-2];
      uVar3 = unaff_r8[-1];
      puVar7[-3] = unaff_r8[-3];
      puVar7[-2] = uVar2;
      puVar7[-1] = uVar3;
      unaff_r8 = puVar12;
      puVar7 = puVar7 + -7;
    } while (param_1 != puVar12);
    param_2 = *(undefined4 *)(unaff_r7 + 8);
    in_r12 = *(undefined4 **)(unaff_r7 + 0xc);
    unaff_r4 = unaff_r4 +
               ((((uint)((*(int *)(unaff_r7 + 4) + -0x1c) - (int)param_1) >> 2) * 0x36db6db7 &
                0x3fffffff) + 1) * -7;
  }
  iVar6 = unaff_r9[2];
  *unaff_r9 = unaff_r4;
  unaff_r9[1] = in_r12;
  unaff_r9[2] = param_2;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c688864(param_1,iVar6 - (int)param_1);
    unaff_r4 = (undefined4 *)*unaff_r9;
    in_r12 = (undefined4 *)unaff_r9[1];
  }
  if (in_r12 != unaff_r4) {
    iVar6 = 0;
    uVar8 = 0;
    do {
      puVar7 = (undefined4 *)((int)unaff_r4 + iVar6);
      puVar12 = (undefined4 *)(*unaff_r5 + iVar6);
      uVar2 = puVar12[1];
      uVar3 = puVar12[2];
      uVar5 = puVar12[3];
      *puVar7 = *puVar12;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar5;
      uVar2 = puVar12[5];
      uVar3 = puVar12[6];
      puVar7[4] = puVar12[4];
      puVar7[5] = uVar2;
      puVar7[6] = uVar3;
      unaff_r4 = (undefined4 *)*unaff_r9;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x1c;
    } while (uVar8 < (uint)((unaff_r9[1] - (int)unaff_r4 >> 2) * -0x49249249));
  }
  puVar12 = (undefined4 *)*unaff_r6;
  puVar7 = (undefined4 *)unaff_r6[1];
  iVar6 = (int)puVar7 - (int)puVar12 >> 2;
  uVar4 = iVar6 * -0x49249249;
  uVar8 = unaff_r5[3];
  if (uVar8 <= uVar4) {
    if (uVar8 < uVar4) {
      puVar7 = puVar12 + uVar8 * 7;
      unaff_r6[1] = puVar7;
    }
    goto LAB_0c8ce112;
  }
  uVar4 = uVar8 + iVar6 * 0x49249249;
  if ((uint)((unaff_r6[2] - (int)puVar7 >> 2) * -0x49249249) < uVar4) {
    if (0x9249249 < uVar8) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar13 = unaff_r6[2] - (int)puVar12;
    if (uVar13 < 0x7fffffd5) {
      uVar13 = ((int)uVar13 >> 2) * 0x6db6db6e;
      if (uVar13 < uVar8) {
        uVar13 = uVar8;
      }
      iVar6 = uVar13 * 0x1c;
    }
    else {
      iVar6 = -4;
    }
    iVar1 = FUN_0c689664(iVar6);
    puVar12 = (undefined4 *)(iVar1 + ((int)puVar7 - (int)puVar12));
    puVar7 = puVar12 + uVar4 * 7;
    iVar1 = iVar1 + iVar6;
    for (puVar9 = puVar12; puVar9 != puVar7; puVar9 = puVar9 + 7) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0;
      }
    }
    puVar11 = (undefined4 *)*unaff_r6;
    puVar9 = (undefined4 *)unaff_r6[1];
    if (puVar9 != puVar11) {
      *(int *)(unaff_r7 + 8) = iVar1;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar7;
      puVar7 = puVar9;
      puVar10 = puVar12;
      do {
        puVar14 = puVar7 + -7;
        uVar2 = puVar7[-6];
        uVar3 = puVar7[-5];
        uVar5 = puVar7[-4];
        puVar10[-7] = *puVar14;
        puVar10[-6] = uVar2;
        puVar10[-5] = uVar3;
        puVar10[-4] = uVar5;
        uVar2 = puVar7[-2];
        uVar3 = puVar7[-1];
        puVar10[-3] = puVar7[-3];
        puVar10[-2] = uVar2;
        puVar10[-1] = uVar3;
        puVar7 = puVar14;
        puVar10 = puVar10 + -7;
      } while (puVar11 != puVar14);
      iVar1 = *(int *)(unaff_r7 + 8);
      puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
      puVar12 = puVar12 + ((((uint)((int)puVar9 + (-0x1c - (int)puVar11)) >> 2) * 0x36db6db7 &
                           0x3fffffff) + 1) * -7;
    }
    iVar6 = unaff_r6[2];
    *unaff_r6 = puVar12;
    unaff_r6[1] = puVar7;
    unaff_r6[2] = iVar1;
    if (puVar11 != (undefined4 *)0x0) {
      FUN_0c688864(puVar11,iVar6 - (int)puVar11);
      puVar12 = (undefined4 *)*unaff_r6;
      puVar7 = (undefined4 *)unaff_r6[1];
    }
    goto LAB_0c8ce112;
  }
  puVar9 = puVar7 + uVar4 * 7;
  if (puVar7 != puVar9) {
    if (puVar7 == (undefined4 *)0x0) {
      if (puVar9 == (undefined4 *)0x1c) goto LAB_0c8ce10e;
      puVar7 = (undefined4 *)0x1c;
    }
    do {
      puVar7[6] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7 = puVar7 + 7;
    } while (puVar9 != puVar7);
    puVar12 = (undefined4 *)*unaff_r6;
  }
LAB_0c8ce10e:
  unaff_r6[1] = puVar9;
  puVar7 = puVar9;
LAB_0c8ce112:
  if (puVar7 != puVar12) {
    iVar6 = 0;
    uVar8 = 0;
    do {
      puVar12 = (undefined4 *)((int)puVar12 + iVar6);
      puVar7 = (undefined4 *)(unaff_r5[2] + iVar6);
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar5 = puVar7[3];
      *puVar12 = *puVar7;
      puVar12[1] = uVar2;
      puVar12[2] = uVar3;
      puVar12[3] = uVar5;
      uVar2 = puVar7[5];
      uVar3 = puVar7[6];
      puVar12[4] = puVar7[4];
      puVar12[5] = uVar2;
      puVar12[6] = uVar3;
      puVar12 = (undefined4 *)*unaff_r6;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x1c;
    } while (uVar8 < (uint)((unaff_r6[1] - (int)puVar12 >> 2) * -0x49249249));
  }
  return;
}


