// FUN_0c3b9b5c @ 0xc3b9b5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3b9b5c(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar10;
  uint unaff_r6;
  undefined4 *puVar11;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar12;
  int iVar13;
  int unaff_r11;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
code_r0x0c3b9b5c:
  if (((*(int *)(unaff_r7 + 0x14) != 0) && (unaff_r5[-10] == *(int *)(unaff_r7 + 0x18))) ||
     ((*(int *)(unaff_r7 + 0xc) != 0 && (unaff_r5[-10] != *(int *)(unaff_r7 + 8))))) {
FUN_0c3b9b7e:
    puVar11 = unaff_r8;
    iVar3 = unaff_r5[-5];
    if (iVar3 != 0) {
      unaff_r5[-4] = iVar3;
      FUN_0c9c1eac(iVar3,unaff_r5[-3] - iVar3);
    }
    iVar3 = unaff_r5[-8];
    if (iVar3 != 0) {
      unaff_r5[-7] = iVar3;
      FUN_0c9c1eac(iVar3,unaff_r5[-6] - iVar3);
    }
FUN_0c3b9ba8:
    unaff_r5 = puVar11;
    if (puVar11 != unaff_r4) {
LAB_0c3b9c24:
      unaff_r6 = unaff_r6 + 1;
      if (((unaff_r6 & 0xfff) == 0) && (unaff_r11 <= (int)unaff_r6 >> 0xc)) goto FUN_0c3ba1e6;
      piVar4 = (int *)unaff_r5[-2];
      unaff_r8 = unaff_r5 + -0xc;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,unaff_r8);
      }
      puVar11 = unaff_r5;
      switch(unaff_r5[-0xc]) {
      case 0xfffffc18:
        goto code_r0x0c3b9b5c;
      default:
        goto FUN_0c3ba1e6;
      case 0xfffffc1d:
      case 0xfffffc1e:
      case 0xfffffc21:
        goto FUN_0c3b9ba8;
      case 0xfffffc1f:
        goto FUN_0c3b9b7e;
      case 0xfffffc20:
        puVar11 = (undefined4 *)unaff_r5[-8];
        puVar12 = (undefined4 *)unaff_r5[-7];
        *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5[-10];
        uVar10 = unaff_r5[-9];
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar10;
        uVar10 = unaff_r5[-0xb];
        *(undefined4 *)(unaff_r7 + 0x20) = 0xfffffc20;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar10;
        iVar3 = (int)puVar12 - (int)puVar11;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        if (iVar3 != 0) {
          if (iVar3 < 0) goto FUN_0c3ba1e6;
          *(int *)(unaff_r7 + 0x10) = iVar3;
          puVar5 = (undefined4 *)FUN_0c9c1e5c(iVar3);
          *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x10) + (int)puVar5;
          *(undefined4 **)(unaff_r7 + 0x30) = puVar5;
          if (puVar11 != puVar12) {
            puVar14 = puVar5;
            puVar15 = puVar11;
            if (puVar5 == (undefined4 *)0x0) {
              if (puVar12 != puVar11 + 3) {
                puVar14 = (undefined4 *)0xc;
                puVar15 = puVar11 + 3;
                goto code_r0x0c3b9cda;
              }
            }
            else {
code_r0x0c3b9cda:
              do {
                uVar10 = puVar15[1];
                uVar8 = puVar15[2];
                puVar16 = puVar15 + 3;
                *puVar14 = *puVar15;
                puVar14[1] = uVar10;
                puVar14[2] = uVar8;
                puVar14 = puVar14 + 3;
                puVar15 = puVar16;
              } while (puVar16 != puVar12);
            }
            puVar5 = puVar5 + ((((uint)((int)puVar12 + (-0xc - (int)puVar11)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * 3;
          }
          *(undefined4 **)(unaff_r7 + 0x34) = puVar5;
        }
        iVar13 = unaff_r5[-5];
        iVar9 = unaff_r5[-4];
        iVar3 = iVar9 - iVar13;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        if (iVar3 != 0) {
          if (iVar3 < 0) goto FUN_0c3ba1e6;
          *(int *)(unaff_r7 + 0x10) = iVar3;
          puVar11 = (undefined4 *)FUN_0c9c1e5c(iVar3);
          puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + (int)puVar11);
          *(undefined4 **)(unaff_r7 + 0x3c) = puVar11;
          *(undefined4 **)(unaff_r7 + 0x44) = puVar12;
          if (iVar13 != iVar9) {
            iVar3 = iVar13 + 8;
            puVar5 = puVar11;
            if (puVar11 == (undefined4 *)0x0) {
              iVar3 = iVar13 + 0x10;
              puVar11 = puVar12;
              if (puVar12 == (undefined4 *)0x8) goto code_r0x0c3b9d66;
              puVar5 = (undefined4 *)0x8;
            }
            do {
              uVar10 = *(undefined4 *)(iVar3 + -4);
              *puVar5 = *(undefined4 *)(iVar3 + -8);
              puVar5[1] = uVar10;
              puVar5 = puVar5 + 2;
              iVar3 = iVar3 + 8;
              puVar11 = puVar12;
            } while (puVar5 != puVar12);
          }
code_r0x0c3b9d66:
          *(undefined4 **)(unaff_r7 + 0x40) = puVar11;
        }
        piVar4 = (int *)unaff_r5[-2];
        *(undefined2 *)(unaff_r7 + 0x4c) = *(undefined2 *)(unaff_r5 + -1);
        uVar1 = *(undefined1 *)((int)unaff_r5 + -2);
        *(int **)(unaff_r7 + 0x48) = piVar4;
        *(undefined1 *)(unaff_r7 + 0x4e) = uVar1;
        (**(code **)(*piVar4 + 0xc))(piVar4,1,unaff_r8);
        (**(code **)(**(int **)(unaff_r7 + 0x48) + 0xc))
                  (*(int **)(unaff_r7 + 0x48),0,unaff_r7 + 0x20);
        if (unaff_r5 < *(undefined4 **)(unaff_r7 + 0x1c)) {
          puVar11 = unaff_r5 + 0xc;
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
          unaff_r5 = puVar11;
          if (puVar11 == unaff_r4) break;
        }
        else {
          iVar3 = (int)unaff_r5 - (int)unaff_r4;
          uVar7 = (iVar3 >> 4) * -0x55555555 + 1;
          if (0x5555555 < uVar7) {
FUN_0c3ba1e6:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar6 = (int)*(undefined4 **)(unaff_r7 + 0x1c) - (int)unaff_r4;
          iVar9 = (int)uVar6 >> 4;
          if (uVar6 < 0x7fffffb1) {
            if ((uint)(iVar9 * 0x55555556) < uVar7) {
              iVar9 = iVar3 + 0x30;
              goto code_r0x0c3b9e2a;
            }
            if (iVar9 * 0x55555556 != 0) {
              iVar9 = iVar9 << 5;
              goto code_r0x0c3b9e2a;
            }
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            iVar13 = 0;
          }
          else {
            iVar9 = -0x10;
code_r0x0c3b9e2a:
            *(uint *)(unaff_r7 + 0x10) = uVar6;
            iVar13 = FUN_0c9c1e5c(iVar9);
            uVar6 = *(uint *)(unaff_r7 + 0x10);
            *(int *)(unaff_r7 + 0x1c) = iVar13 + iVar9;
          }
          puVar11 = (undefined4 *)(iVar13 + iVar3);
          if (puVar11 != (undefined4 *)0x0) {
            *(undefined4 *)(iVar13 + iVar3) = *(undefined4 *)(unaff_r7 + 0x20);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x24);
            puVar11[4] = *(undefined4 *)(unaff_r7 + 0x30);
            puVar11[1] = uVar10;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
            puVar11[5] = *(undefined4 *)(unaff_r7 + 0x34);
            puVar11[2] = uVar10;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar11[6] = *(undefined4 *)(unaff_r7 + 0x38);
            puVar11[3] = uVar10;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x48);
            puVar11[7] = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar11[10] = uVar10;
            uVar2 = *(undefined2 *)(unaff_r7 + 0x4c);
            puVar11[8] = *(undefined4 *)(unaff_r7 + 0x40);
            *(undefined2 *)(puVar11 + 0xb) = uVar2;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            uVar1 = *(undefined1 *)(unaff_r7 + 0x4e);
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            *(undefined4 *)(unaff_r7 + 0x44) = 0;
            puVar11[9] = uVar10;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            *(undefined1 *)((int)puVar11 + 0x2e) = uVar1;
          }
          puVar5 = puVar11 + 0xc;
          puVar12 = puVar11;
          if (unaff_r4 != unaff_r5) {
            do {
              puVar14 = unaff_r5 + -0xc;
              puVar12[-0xc] = unaff_r5[-0xc];
              puVar12[-0xb] = unaff_r5[-0xb];
              puVar12[-10] = unaff_r5[-10];
              uVar10 = unaff_r5[-9];
              puVar12[-6] = 0;
              puVar12[-9] = uVar10;
              uVar10 = unaff_r5[-8];
              unaff_r5[-8] = 0;
              puVar12[-8] = uVar10;
              uVar10 = unaff_r5[-7];
              unaff_r5[-7] = 0;
              puVar12[-7] = uVar10;
              uVar10 = unaff_r5[-6];
              unaff_r5[-6] = 0;
              puVar12[-6] = uVar10;
              puVar12[-3] = 0;
              uVar10 = unaff_r5[-5];
              unaff_r5[-5] = 0;
              puVar12[-5] = uVar10;
              uVar10 = unaff_r5[-4];
              unaff_r5[-4] = 0;
              puVar12[-4] = uVar10;
              uVar10 = unaff_r5[-3];
              unaff_r5[-3] = 0;
              puVar12[-3] = uVar10;
              puVar12[-2] = unaff_r5[-2];
              *(undefined2 *)(puVar12 + -1) = *(undefined2 *)(unaff_r5 + -1);
              *(undefined1 *)((int)puVar12 + -2) = *(undefined1 *)((int)unaff_r5 + -2);
              unaff_r5 = puVar14;
              puVar12 = puVar12 + -0xc;
            } while (unaff_r4 != puVar14);
            puVar11 = puVar11 + ((((uint)((int)unaff_r8 - (int)unaff_r4) >> 4) * 0xaaaaaab &
                                 0xfffffff) + 1) * -0xc;
            while( true ) {
              iVar3 = unaff_r8[7];
              if (iVar3 != 0) {
                unaff_r8[8] = iVar3;
                FUN_0c9c1eac(iVar3,unaff_r8[9] - iVar3);
              }
              iVar3 = unaff_r8[4];
              if (iVar3 != 0) {
                unaff_r8[5] = iVar3;
                FUN_0c9c1eac(iVar3,unaff_r8[6] - iVar3);
              }
              if (unaff_r4 == unaff_r8) break;
              unaff_r8 = unaff_r8 + -0xc;
            }
          }
          FUN_0c9c1eac(unaff_r4,uVar6);
          iVar3 = *(int *)(unaff_r7 + 0x3c);
          if (iVar3 != 0) {
            *(int *)(unaff_r7 + 0x40) = iVar3;
            FUN_0c9c1eac(iVar3,*(int *)(unaff_r7 + 0x44) - iVar3);
          }
          iVar3 = *(int *)(unaff_r7 + 0x30);
          if (iVar3 != 0) {
            *(int *)(unaff_r7 + 0x34) = iVar3;
            FUN_0c9c1eac(iVar3,*(int *)(unaff_r7 + 0x38) - iVar3);
          }
          unaff_r4 = puVar11;
          unaff_r5 = puVar5;
          if (puVar5 == puVar11) break;
        }
        goto LAB_0c3b9c24;
      }
    }
    uVar10 = 0;
    goto LAB_0c3b9bae;
  }
  piVar4 = *(int **)(unaff_r7 + 4);
  *(undefined4 *)*piVar4 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(*piVar4 + 4) = unaff_r5[-10];
  *(undefined1 *)(*piVar4 + 8) = 1;
  iVar3 = unaff_r5[-8];
  if (iVar3 != unaff_r5[-7]) {
    iVar9 = 0;
    uVar7 = 0;
    do {
      puVar11 = (undefined4 *)(iVar3 + iVar9);
      iVar3 = *piVar4;
      iVar9 = iVar9 + 0xc;
      *(undefined4 *)(iVar3 + iVar9) = *puVar11;
      iVar3 = iVar3 + iVar9;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar3 + 4) = puVar11[1];
      *(undefined1 *)(iVar3 + 8) = *(undefined1 *)(puVar11 + 2);
      iVar3 = unaff_r5[-8];
    } while (uVar7 < (uint)((unaff_r5[-7] - iVar3 >> 2) * -0x55555555));
  }
  if (unaff_r4 == (undefined4 *)0x0) {
    return 1;
  }
  if (unaff_r4 != unaff_r5) {
    while( true ) {
      iVar3 = unaff_r8[7];
      if (iVar3 != 0) {
        unaff_r8[8] = iVar3;
        FUN_0c9c1eac(iVar3,unaff_r8[9] - iVar3);
      }
      iVar3 = unaff_r8[4];
      if (iVar3 != 0) break;
      if (unaff_r4 == unaff_r8) goto LAB_0c3ba1c4;
LAB_0c3ba1a0:
      unaff_r8 = unaff_r8 + -0xc;
    }
    unaff_r8[5] = iVar3;
    FUN_0c9c1eac(iVar3,unaff_r8[6] - iVar3);
    if (unaff_r4 != unaff_r8) goto LAB_0c3ba1a0;
  }
LAB_0c3ba1c4:
  uVar10 = 1;
LAB_0c3b9bae:
  FUN_0c9c1eac(unaff_r4,*(int *)(unaff_r7 + 0x1c) - (int)unaff_r4);
  return uVar10;
}


