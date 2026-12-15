// FUN_0c33cf58 @ 0xc33cf58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c33cf58(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar11 = *(int *)(param_1 + 0x208);
  puVar12 = (undefined4 *)(param_3 * 4);
  puVar10 = (undefined4 *)(iVar11 + param_3 * 4);
  puVar7 = *(undefined4 **)(param_1 + 0x20c);
  uStack_2c = param_2;
  if (puVar7 < *(undefined4 **)(param_1 + 0x210)) {
    if (puVar7 == puVar10) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = param_2;
      }
      *(undefined4 **)(param_1 + 0x20c) = puVar7 + 1;
      return;
    }
    iVar3 = (int)puVar7 - (int)(puVar10 + 1);
    puVar17 = (undefined4 *)((int)puVar10 + iVar3);
    puVar14 = puVar7;
    if (puVar17 < puVar7) {
      uVar16 = (int)puVar7 + (-1 - (int)puVar17);
      if (uVar16 < 0x1c) {
        *puVar7 = *puVar17;
        goto joined_r0x0c33d12a;
      }
      puVar14 = (undefined4 *)((int)puVar12 + iVar11 + iVar3 + 4);
      if (puVar7 == puVar14) {
        do {
          *puVar14 = *puVar17;
joined_r0x0c33d12a:
          puVar17 = puVar17 + 1;
          puVar14 = puVar14 + 1;
        } while (puVar17 < puVar7);
      }
      else {
        uVar13 = (uVar16 >> 2) + 1;
        puVar12 = (undefined4 *)((int)puVar12 + iVar11 + iVar3);
        puVar8 = puVar12 + (uVar13 & 0xfffffffe);
        puVar14 = puVar7;
        do {
          uVar6 = *puVar12;
          uVar9 = puVar12[1];
          puVar12 = puVar12 + 2;
          *puVar14 = uVar6;
          puVar14[1] = uVar9;
          puVar14 = puVar14 + 2;
        } while (puVar12 != puVar8);
        if ((uVar13 & 1) != 0) {
          puVar7[uVar13 & 0xfffffffe] = puVar17[uVar13 & 0xfffffffe];
        }
      }
      puVar14 = puVar7 + (uVar16 >> 2) + 1;
    }
    *(undefined4 **)(param_1 + 0x20c) = puVar14;
    if (iVar3 != 0) {
      func_0x0c595c58((int)puVar7 - iVar3,puVar10);
    }
    if ((puVar10 <= &uStack_2c) && (&uStack_2c < *(undefined4 **)(param_1 + 0x20c))) {
      uStack_2c = uStack_28;
    }
    *(undefined4 *)(iVar11 + param_3 * 4) = uStack_2c;
    return;
  }
  uVar16 = ((int)puVar7 - iVar11 >> 2) + 1;
  if (0x3fffffff < uVar16) goto LAB_0c33d1da;
  uVar4 = (int)*(undefined4 **)(param_1 + 0x210) - iVar11;
  uVar13 = (int)uVar4 >> 2;
  if (uVar4 < 0x7ffffff9) {
    if (uVar13 * 2 < uVar16) {
      iVar3 = ((int)puVar7 - iVar11) + 4;
      goto LAB_0c33d0ac;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      iVar3 = uVar13 << 3;
      goto LAB_0c33d0ac;
    }
    if (puVar12 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
      puVar17 = puVar12;
      goto LAB_0c33d02e;
    }
    puVar17 = (undefined4 *)FUN_0c9c1e5c(4);
    puVar7 = puVar17 + 1;
LAB_0c33d0be:
    if (puVar17 == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)0x4;
      goto LAB_0c33d036;
    }
  }
  else {
    iVar3 = -4;
LAB_0c33d0ac:
    puVar14 = (undefined4 *)FUN_0c9c1e5c(iVar3);
    puVar17 = puVar14 + param_3;
    puVar7 = (undefined4 *)((int)puVar14 + iVar3);
    if (puVar17 != puVar7) goto LAB_0c33d0be;
    if (puVar17 <= puVar14) {
      uVar16 = (iVar3 >> 2) << 1;
      if (0x3fffffff < uVar16) {
LAB_0c33d1da:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar15 = (iVar3 >> 2) * 8;
      iVar2 = FUN_0c9c1e5c(iVar15);
      puVar17 = (undefined4 *)((uVar16 & 0xfffffffc) + iVar2);
      puVar7 = (undefined4 *)(iVar15 + iVar2);
      FUN_0c9c1eac(puVar14,iVar3);
      goto LAB_0c33d0be;
    }
    puVar17 = puVar17 + -(((int)puVar12 >> 2) + 1 >> 1);
  }
LAB_0c33d02e:
  puVar14 = puVar17 + 1;
  *puVar17 = uStack_2c;
LAB_0c33d036:
  puVar1 = *(undefined4 **)(param_1 + 0x208);
  puVar5 = puVar17;
  puVar8 = puVar10;
  if (puVar1 != puVar10) {
    do {
      puVar8 = puVar8 + -1;
      puVar5[-1] = *puVar8;
      puVar5 = puVar5 + -1;
    } while (puVar1 != puVar8);
    puVar17 = (undefined4 *)((int)puVar17 + ~((int)puVar10 + (-4 - (int)puVar1) & 0xfffffffcU ^ 3));
  }
  if (*(undefined4 **)(param_1 + 0x20c) != puVar10) {
    iVar3 = (int)*(undefined4 **)(param_1 + 0x20c) - (int)puVar10;
    if ((iVar3 - 4U < 0x19) || (puVar14 == (undefined4 *)((int)puVar12 + iVar11 + 4))) {
      puVar10 = puVar10 + -1;
      puVar12 = puVar14;
      do {
        puVar10 = puVar10 + 1;
        puVar8 = puVar12 + 1;
        *puVar12 = *puVar10;
        puVar12 = puVar8;
      } while ((undefined4 *)(iVar3 + (int)puVar14) != puVar8);
    }
    else {
      uVar16 = (iVar3 - 4U >> 2) + 1;
      puVar12 = puVar10;
      puVar8 = puVar14;
      do {
        uVar6 = *puVar12;
        uVar9 = puVar12[1];
        puVar12 = puVar12 + 2;
        *puVar8 = uVar6;
        puVar8[1] = uVar9;
        puVar8 = puVar8 + 2;
      } while (puVar10 + (uVar16 & 0xfffffffe) != puVar12);
      if ((int)(uVar16 * -0x80000000) < 0) {
        puVar14[uVar16 & 0xfffffffe] = puVar10[uVar16 & 0xfffffffe];
      }
    }
    puVar14 = (undefined4 *)(iVar3 + (int)puVar14);
  }
  iVar11 = *(int *)(param_1 + 0x210);
  *(undefined4 **)(param_1 + 0x208) = puVar17;
  *(undefined4 **)(param_1 + 0x20c) = puVar14;
  *(undefined4 **)(param_1 + 0x210) = puVar7;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar1,iVar11 - (int)puVar1);
  }
  return;
}


