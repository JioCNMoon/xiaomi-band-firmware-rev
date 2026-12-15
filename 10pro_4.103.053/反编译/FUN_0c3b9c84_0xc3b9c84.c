// FUN_0c3b9c84 @ 0xc3b9c84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3b9c84(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int unaff_r11;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
code_r0x0c3b9c84:
  puVar10 = (undefined4 *)unaff_r5[-8];
  puVar12 = (undefined4 *)unaff_r5[-7];
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5[-10];
  uVar5 = unaff_r5[-9];
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
  uVar5 = unaff_r5[-0xb];
  *(undefined4 *)(unaff_r7 + 0x20) = 0xfffffc20;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  iVar6 = (int)puVar12 - (int)puVar10;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  if (iVar6 != 0) {
    if (iVar6 < 0) goto FUN_0c3ba1e6;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar6);
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x10) + (int)puVar3;
    *(undefined4 **)(unaff_r7 + 0x30) = puVar3;
    if (puVar10 != puVar12) {
      puVar14 = puVar3;
      puVar15 = puVar10;
      if (puVar3 == (undefined4 *)0x0) {
        if (puVar12 != puVar10 + 3) {
          puVar14 = (undefined4 *)0xc;
          puVar15 = puVar10 + 3;
          goto LAB_0c3b9cda;
        }
      }
      else {
LAB_0c3b9cda:
        do {
          uVar5 = puVar15[1];
          uVar8 = puVar15[2];
          puVar16 = puVar15 + 3;
          *puVar14 = *puVar15;
          puVar14[1] = uVar5;
          puVar14[2] = uVar8;
          puVar14 = puVar14 + 3;
          puVar15 = puVar16;
        } while (puVar16 != puVar12);
      }
      puVar3 = puVar3 + ((((uint)((int)puVar12 + (-0xc - (int)puVar10)) >> 2) * 0x2aaaaaab &
                         0x3fffffff) + 1) * 3;
    }
    *(undefined4 **)(unaff_r7 + 0x34) = puVar3;
  }
  iVar13 = unaff_r5[-5];
  iVar11 = unaff_r5[-4];
  iVar6 = iVar11 - iVar13;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  if (iVar6 != 0) {
    if (iVar6 < 0) goto FUN_0c3ba1e6;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    puVar10 = (undefined4 *)FUN_0c9c1e5c(iVar6);
    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + (int)puVar10);
    *(undefined4 **)(unaff_r7 + 0x3c) = puVar10;
    *(undefined4 **)(unaff_r7 + 0x44) = puVar12;
    if (iVar13 != iVar11) {
      iVar6 = iVar13 + 8;
      puVar3 = puVar10;
      if (puVar10 == (undefined4 *)0x0) {
        iVar6 = iVar13 + 0x10;
        puVar10 = puVar12;
        if (puVar12 == (undefined4 *)0x8) goto LAB_0c3b9d66;
        puVar3 = (undefined4 *)0x8;
      }
      do {
        uVar5 = *(undefined4 *)(iVar6 + -4);
        *puVar3 = *(undefined4 *)(iVar6 + -8);
        puVar3[1] = uVar5;
        puVar3 = puVar3 + 2;
        iVar6 = iVar6 + 8;
        puVar10 = puVar12;
      } while (puVar3 != puVar12);
    }
LAB_0c3b9d66:
    *(undefined4 **)(unaff_r7 + 0x40) = puVar10;
  }
  piVar4 = (int *)unaff_r5[-2];
  *(undefined2 *)(unaff_r7 + 0x4c) = *(undefined2 *)(unaff_r5 + -1);
  uVar1 = *(undefined1 *)((int)unaff_r5 + -2);
  *(int **)(unaff_r7 + 0x48) = piVar4;
  *(undefined1 *)(unaff_r7 + 0x4e) = uVar1;
  (**(code **)(*piVar4 + 0xc))(piVar4,1,unaff_r8);
  (**(code **)(**(int **)(unaff_r7 + 0x48) + 0xc))(*(int **)(unaff_r7 + 0x48),0,unaff_r7 + 0x20);
  if (unaff_r5 < *(undefined4 **)(unaff_r7 + 0x1c)) {
    puVar12 = unaff_r5 + 0xc;
    *unaff_r5 = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r5[2] = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r5[3] = *(undefined4 *)(unaff_r7 + 0x2c);
    unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x30);
    unaff_r5[5] = *(undefined4 *)(unaff_r7 + 0x34);
    unaff_r5[6] = *(undefined4 *)(unaff_r7 + 0x38);
    unaff_r5[7] = *(undefined4 *)(unaff_r7 + 0x3c);
    unaff_r5[8] = *(undefined4 *)(unaff_r7 + 0x40);
    unaff_r5[9] = *(undefined4 *)(unaff_r7 + 0x44);
    unaff_r5[10] = *(undefined4 *)(unaff_r7 + 0x48);
    unaff_r5[1] = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined2 *)(unaff_r5 + 0xb) = *(undefined2 *)(unaff_r7 + 0x4c);
    *(undefined1 *)((int)unaff_r5 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x4e);
    puVar10 = unaff_r4;
    if (puVar12 == unaff_r4) goto LAB_0c3b9bac;
  }
  else {
    iVar6 = (int)unaff_r5 - (int)unaff_r4;
    uVar9 = (iVar6 >> 4) * -0x55555555 + 1;
    if (0x5555555 < uVar9) {
FUN_0c3ba1e6:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar7 = (int)*(undefined4 **)(unaff_r7 + 0x1c) - (int)unaff_r4;
    iVar11 = (int)uVar7 >> 4;
    if (uVar7 < 0x7fffffb1) {
      if ((uint)(iVar11 * 0x55555556) < uVar9) {
        iVar11 = iVar6 + 0x30;
        goto LAB_0c3b9e2a;
      }
      if (iVar11 * 0x55555556 != 0) {
        iVar11 = iVar11 << 5;
        goto LAB_0c3b9e2a;
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      iVar13 = 0;
    }
    else {
      iVar11 = -0x10;
LAB_0c3b9e2a:
      *(uint *)(unaff_r7 + 0x10) = uVar7;
      iVar13 = FUN_0c9c1e5c(iVar11);
      uVar7 = *(uint *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x1c) = iVar13 + iVar11;
    }
    puVar10 = (undefined4 *)(iVar13 + iVar6);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar13 + iVar6) = *(undefined4 *)(unaff_r7 + 0x20);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
      puVar10[4] = *(undefined4 *)(unaff_r7 + 0x30);
      puVar10[1] = uVar5;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
      puVar10[5] = *(undefined4 *)(unaff_r7 + 0x34);
      puVar10[2] = uVar5;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar10[6] = *(undefined4 *)(unaff_r7 + 0x38);
      puVar10[3] = uVar5;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
      puVar10[7] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar10[10] = uVar5;
      uVar2 = *(undefined2 *)(unaff_r7 + 0x4c);
      puVar10[8] = *(undefined4 *)(unaff_r7 + 0x40);
      *(undefined2 *)(puVar10 + 0xb) = uVar2;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
      uVar1 = *(undefined1 *)(unaff_r7 + 0x4e);
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      puVar10[9] = uVar5;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined1 *)((int)puVar10 + 0x2e) = uVar1;
    }
    puVar12 = puVar10 + 0xc;
    puVar3 = puVar10;
    if (unaff_r4 != unaff_r5) {
      do {
        puVar14 = unaff_r5 + -0xc;
        puVar3[-0xc] = unaff_r5[-0xc];
        puVar3[-0xb] = unaff_r5[-0xb];
        puVar3[-10] = unaff_r5[-10];
        uVar5 = unaff_r5[-9];
        puVar3[-6] = 0;
        puVar3[-9] = uVar5;
        uVar5 = unaff_r5[-8];
        unaff_r5[-8] = 0;
        puVar3[-8] = uVar5;
        uVar5 = unaff_r5[-7];
        unaff_r5[-7] = 0;
        puVar3[-7] = uVar5;
        uVar5 = unaff_r5[-6];
        unaff_r5[-6] = 0;
        puVar3[-6] = uVar5;
        puVar3[-3] = 0;
        uVar5 = unaff_r5[-5];
        unaff_r5[-5] = 0;
        puVar3[-5] = uVar5;
        uVar5 = unaff_r5[-4];
        unaff_r5[-4] = 0;
        puVar3[-4] = uVar5;
        uVar5 = unaff_r5[-3];
        unaff_r5[-3] = 0;
        puVar3[-3] = uVar5;
        puVar3[-2] = unaff_r5[-2];
        *(undefined2 *)(puVar3 + -1) = *(undefined2 *)(unaff_r5 + -1);
        *(undefined1 *)((int)puVar3 + -2) = *(undefined1 *)((int)unaff_r5 + -2);
        unaff_r5 = puVar14;
        puVar3 = puVar3 + -0xc;
      } while (unaff_r4 != puVar14);
      puVar10 = puVar10 + ((((uint)((int)unaff_r8 - (int)unaff_r4) >> 4) * 0xaaaaaab & 0xfffffff) +
                          1) * -0xc;
      while( true ) {
        iVar6 = unaff_r8[7];
        if (iVar6 != 0) {
          unaff_r8[8] = iVar6;
          FUN_0c9c1eac(iVar6,unaff_r8[9] - iVar6);
        }
        iVar6 = unaff_r8[4];
        if (iVar6 != 0) {
          unaff_r8[5] = iVar6;
          FUN_0c9c1eac(iVar6,unaff_r8[6] - iVar6);
        }
        if (unaff_r4 == unaff_r8) break;
        unaff_r8 = unaff_r8 + -0xc;
      }
    }
    FUN_0c9c1eac(unaff_r4,uVar7);
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    if (iVar6 != 0) {
      *(int *)(unaff_r7 + 0x40) = iVar6;
      FUN_0c9c1eac(iVar6,*(int *)(unaff_r7 + 0x44) - iVar6);
    }
    iVar6 = *(int *)(unaff_r7 + 0x30);
    if (iVar6 != 0) {
      *(int *)(unaff_r7 + 0x34) = iVar6;
      FUN_0c9c1eac(iVar6,*(int *)(unaff_r7 + 0x38) - iVar6);
    }
    if (puVar12 == puVar10) {
LAB_0c3b9bac:
      uVar5 = 0;
LAB_0c3b9bae:
      FUN_0c9c1eac(puVar10,*(int *)(unaff_r7 + 0x1c) - (int)puVar10);
      return uVar5;
    }
  }
LAB_0c3b9c24:
  unaff_r6 = unaff_r6 + 1;
  if (((unaff_r6 & 0xfff) == 0) && (unaff_r11 <= (int)unaff_r6 >> 0xc)) goto FUN_0c3ba1e6;
  piVar4 = (int *)puVar12[-2];
  unaff_r8 = puVar12 + -0xc;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4,unaff_r8);
  }
  unaff_r4 = puVar10;
  puVar3 = puVar12;
  unaff_r5 = puVar12;
  switch(puVar12[-0xc]) {
  case 0xfffffc18:
    if (((*(int *)(unaff_r7 + 0x14) == 0) || (puVar12[-10] != *(int *)(unaff_r7 + 0x18))) &&
       ((*(int *)(unaff_r7 + 0xc) == 0 || (puVar12[-10] == *(int *)(unaff_r7 + 8))))) {
      piVar4 = *(int **)(unaff_r7 + 4);
      *(undefined4 *)*piVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(*piVar4 + 4) = puVar12[-10];
      *(undefined1 *)(*piVar4 + 8) = 1;
      iVar6 = puVar12[-8];
      if (iVar6 != puVar12[-7]) {
        iVar11 = 0;
        uVar9 = 0;
        do {
          puVar3 = (undefined4 *)(iVar6 + iVar11);
          iVar6 = *piVar4;
          iVar11 = iVar11 + 0xc;
          *(undefined4 *)(iVar6 + iVar11) = *puVar3;
          iVar6 = iVar6 + iVar11;
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar6 + 4) = puVar3[1];
          *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(puVar3 + 2);
          iVar6 = puVar12[-8];
        } while (uVar9 < (uint)((puVar12[-7] - iVar6 >> 2) * -0x55555555));
      }
      if (puVar10 == (undefined4 *)0x0) {
        return 1;
      }
      if (puVar10 != puVar12) {
        while( true ) {
          iVar6 = unaff_r8[7];
          if (iVar6 != 0) {
            unaff_r8[8] = iVar6;
            FUN_0c9c1eac(iVar6,unaff_r8[9] - iVar6);
          }
          iVar6 = unaff_r8[4];
          if (iVar6 != 0) break;
          if (puVar10 == unaff_r8) goto LAB_0c3ba1c4;
LAB_0c3ba1a0:
          unaff_r8 = unaff_r8 + -0xc;
        }
        unaff_r8[5] = iVar6;
        FUN_0c9c1eac(iVar6,unaff_r8[6] - iVar6);
        if (puVar10 != unaff_r8) goto LAB_0c3ba1a0;
      }
LAB_0c3ba1c4:
      uVar5 = 1;
      goto LAB_0c3b9bae;
    }
    break;
  default:
    goto FUN_0c3ba1e6;
  case 0xfffffc1d:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3b9ba8;
  case 0xfffffc1f:
    break;
  case 0xfffffc20:
    goto code_r0x0c3b9c84;
  }
  iVar6 = puVar12[-5];
  if (iVar6 != 0) {
    puVar12[-4] = iVar6;
    FUN_0c9c1eac(iVar6,puVar12[-3] - iVar6);
  }
  iVar6 = puVar12[-8];
  puVar3 = unaff_r8;
  if (iVar6 != 0) {
    puVar12[-7] = iVar6;
    FUN_0c9c1eac(iVar6,puVar12[-6] - iVar6);
  }
FUN_0c3b9ba8:
  puVar12 = puVar3;
  if (puVar12 == puVar10) goto LAB_0c3b9bac;
  goto LAB_0c3b9c24;
}


