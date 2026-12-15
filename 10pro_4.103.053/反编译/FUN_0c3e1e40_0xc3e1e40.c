// FUN_0c3e1e40 @ 0xc3e1e40  (thumb)

void FUN_0c3e1e40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar15;
  uint unaff_r10;
  int iVar16;
  uint unaff_r11;
  uint in_lr;
  
  uVar12 = (param_4 >> 2) + 1;
  puVar5 = param_2;
  puVar3 = param_3;
  do {
    uVar14 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar14;
    puVar5 = puVar5 + 2;
    puVar3 = puVar3 + 2;
  } while (param_2 + (uVar12 & 0xfffffffe) != puVar5);
  if ((int)(uVar12 * -0x80000000) < 0) {
    param_2[uVar12 & 0xfffffffe] = param_3[uVar12 & 0xfffffffe];
  }
  uVar12 = *unaff_r6;
  uVar11 = unaff_r6[3];
  unaff_r6[1] = (uint)param_2;
  unaff_r6[2] = in_lr;
  *unaff_r6 = unaff_r11;
  unaff_r6[3] = unaff_r10;
  if (uVar12 != 0) {
    FUN_0c9c1eac(uVar12,uVar11 - uVar12);
    param_2 = (undefined4 *)unaff_r6[1];
  }
  param_2[-1] = *(undefined4 *)(unaff_r7 + 8);
  uVar12 = unaff_r6[1];
  puVar5 = (undefined4 *)unaff_r6[2];
  unaff_r6[1] = uVar12 - 4;
  uVar14 = *(undefined4 *)(uVar12 - 4);
  unaff_r6[1] = uVar12;
  if (puVar5 == (undefined4 *)unaff_r6[3]) {
    uVar11 = *unaff_r6;
    if (uVar12 <= uVar11) {
      uVar12 = ((int)((int)puVar5 - uVar11) >> 2) << 1;
      if (uVar12 == 0) {
        uVar12 = 1;
      }
      else if (0x3fffffff < uVar12) {
        FUN_0ca47fd4();
        uVar12 = (uint)puVar5 & 0xffff;
        FUN_0c3a0924(uVar12,extraout_r1 << 0x1a);
        iVar8 = FUN_0c3a094c();
        piVar13 = *(int **)(iVar8 + 0x88);
        while( true ) {
          if ((int *)(iVar8 + 0x84) == piVar13) {
            return;
          }
          if (uVar12 == piVar13[2]) break;
          piVar13 = (int *)piVar13[1];
        }
        if (piVar13 == (int *)(iVar8 + 0x84)) {
          return;
        }
        FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
        FUN_0c3a0c34(uVar12,piVar13[3]);
        FUN_0c3a0c34(uVar12,piVar13[4]);
        piVar6 = (int *)piVar13[1];
        *(int **)(*piVar13 + 4) = piVar6;
        *piVar6 = *piVar13;
        *(int *)(iVar8 + 0x8c) = *(int *)(iVar8 + 0x8c) + -1;
        FUN_0c9c1eac(piVar13,0x30);
        if (*(int *)(iVar8 + 0x80) != 0) {
          return;
        }
        if (*(int *)(iVar8 + 0x8c) != 0) {
          return;
        }
        if (*(int *)(iVar8 + 0x14) == 0) {
          return;
        }
        uVar15 = 0x2cc063dc;
        FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
        uVar12 = *(uint *)(iVar8 + 0x10);
        uVar14 = *(undefined4 *)((*(undefined4 **)(iVar8 + 4))[uVar12 >> 10] + (uVar12 & 0x3ff) * 4)
        ;
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
        *(uint *)(iVar8 + 0x10) = uVar12 + 1;
        if (0x7ff < uVar12 + 1) {
          FUN_0c9c1eac(**(undefined4 **)(iVar8 + 4),0x1000);
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 4;
          *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + -0x400;
        }
        iVar8 = FUN_0c283d44(uVar14);
        if (iVar8 < 0) {
          FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar15);
        }
        iVar8 = FUN_0c283e08(uVar14,0xc3e0ead);
        if (-1 < iVar8) {
          return;
        }
        FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc);
        return;
      }
      uVar11 = FUN_0c9c1e5c(uVar12 * 4);
      puVar3 = (undefined4 *)unaff_r6[1];
      puVar10 = (undefined4 *)((uVar12 & 0xfffffffc) + uVar11);
      puVar5 = (undefined4 *)((unaff_r6[2] - (int)puVar3) + (int)puVar10);
      for (puVar2 = puVar10; puVar2 != puVar5; puVar2 = puVar2 + 1) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar3;
        }
        puVar3 = puVar3 + 1;
      }
      uVar7 = *unaff_r6;
      uVar4 = unaff_r6[3];
      unaff_r6[1] = (uint)puVar10;
      unaff_r6[2] = (uint)puVar5;
      *unaff_r6 = uVar11;
      unaff_r6[3] = uVar12 * 4 + uVar11;
      if (uVar7 != 0) {
        FUN_0c9c1eac(uVar7,uVar4 - uVar7);
        puVar5 = (undefined4 *)unaff_r6[2];
      }
      goto LAB_0c3e1bc0;
    }
    iVar9 = ((int)(uVar12 - uVar11) >> 2) + 1 >> 1;
    iVar16 = (int)puVar5 - uVar12;
    iVar8 = uVar12 + iVar9 * -4;
    if (iVar16 != 0) {
      iVar8 = func_0x0c595c58(iVar8,uVar12,iVar16);
      uVar12 = unaff_r6[1];
    }
    puVar5 = (undefined4 *)(iVar8 + iVar16);
    unaff_r6[1] = uVar12 + iVar9 * -4;
    unaff_r6[2] = (uint)puVar5;
  }
  else {
LAB_0c3e1bc0:
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c3e1988;
  }
  *puVar5 = uVar14;
  puVar5 = (undefined4 *)unaff_r6[2];
LAB_0c3e1988:
  unaff_r6[2] = (uint)(puVar5 + 1);
  uVar12 = unaff_r6[5];
  if ((undefined4 *)unaff_r6[1] != puVar5 + 1) {
    iVar8 = ((undefined4 *)unaff_r6[1])[unaff_r6[4] + uVar12 >> 10];
    uVar11 = unaff_r6[4] + uVar12 & 0x3ff;
    if (iVar8 + uVar11 * 4 != 0) {
      *(undefined4 *)(iVar8 + uVar11 * 4) = *(undefined4 *)(unaff_r7 + 0xc);
      uVar12 = unaff_r6[5];
    }
  }
  unaff_r6[5] = uVar12 + 1;
  unaff_r6[0x25] = unaff_r6[0x25] + 1;
  uVar15 = *unaff_r8;
  uVar14 = unaff_r8[1];
  puVar1 = (uint *)FUN_0c9c1e5c(0x30);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
  uVar12 = *(uint *)(unaff_r7 + 0x1c);
  uVar11 = *(uint *)(unaff_r7 + 0x20);
  uVar7 = *(uint *)(unaff_r7 + 0x24);
  puVar1[2] = *(uint *)(unaff_r7 + 0x18);
  puVar1[3] = uVar12;
  puVar1[4] = uVar11;
  puVar1[5] = uVar7;
  uVar12 = *(uint *)(unaff_r7 + 0x2c);
  uVar11 = *(uint *)(unaff_r7 + 0x30);
  uVar7 = *(uint *)(unaff_r7 + 0x34);
  puVar1[6] = *(uint *)(unaff_r7 + 0x28);
  puVar1[7] = uVar12;
  puVar1[8] = uVar11;
  puVar1[9] = uVar7;
  uVar12 = *(uint *)(unaff_r7 + 0x3c);
  uVar11 = *(uint *)(unaff_r7 + 0x10);
  puVar1[10] = *(uint *)(unaff_r7 + 0x38);
  puVar1[0xb] = uVar12;
  puVar1[1] = uVar11;
  uVar12 = unaff_r6[0x21];
  *puVar1 = uVar12;
  *(uint **)(uVar12 + 4) = puVar1;
  unaff_r6[0x21] = (uint)puVar1;
  unaff_r6[0x23] = unaff_r6[0x23] + 1;
  return;
}


