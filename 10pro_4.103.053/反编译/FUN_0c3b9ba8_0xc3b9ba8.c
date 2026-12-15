// FUN_0c3b9ba8 @ 0xc3b9ba8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3b9ba8(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int unaff_r11;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
code_r0x0c3b9ba8:
  puVar10 = unaff_r5;
  if (unaff_r5 != unaff_r4) {
LAB_0c3b9c24:
    unaff_r6 = unaff_r6 + 1;
    if (((unaff_r6 & 0xfff) == 0) && (unaff_r11 <= (int)unaff_r6 >> 0xc)) goto FUN_0c3ba1e6;
    piVar3 = (int *)puVar10[-2];
    puVar11 = puVar10 + -0xc;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,puVar11);
    }
    unaff_r5 = puVar10;
    switch(puVar10[-0xc]) {
    case 0xfffffc18:
      goto FUN_0c3b9b5c;
    default:
      goto FUN_0c3ba1e6;
    case 0xfffffc1d:
    case 0xfffffc1e:
    case 0xfffffc21:
      goto code_r0x0c3b9ba8;
    case 0xfffffc1f:
      goto FUN_0c3b9b7e;
    case 0xfffffc20:
      puVar12 = (undefined4 *)puVar10[-8];
      puVar14 = (undefined4 *)puVar10[-7];
      *(undefined4 *)(unaff_r7 + 0x28) = puVar10[-10];
      uVar9 = puVar10[-9];
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
      uVar9 = puVar10[-0xb];
      *(undefined4 *)(unaff_r7 + 0x20) = 0xfffffc20;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
      iVar5 = (int)puVar14 - (int)puVar12;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      if (iVar5 != 0) {
        if (iVar5 < 0) goto FUN_0c3ba1e6;
        *(int *)(unaff_r7 + 0x10) = iVar5;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar5);
        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x10) + (int)puVar4;
        *(undefined4 **)(unaff_r7 + 0x30) = puVar4;
        if (puVar12 != puVar14) {
          puVar16 = puVar4;
          puVar17 = puVar12;
          if (puVar4 == (undefined4 *)0x0) {
            if (puVar14 != puVar12 + 3) {
              puVar16 = (undefined4 *)0xc;
              puVar17 = puVar12 + 3;
              goto LAB_0c3b9cda;
            }
          }
          else {
LAB_0c3b9cda:
            do {
              uVar9 = puVar17[1];
              uVar7 = puVar17[2];
              puVar18 = puVar17 + 3;
              *puVar16 = *puVar17;
              puVar16[1] = uVar9;
              puVar16[2] = uVar7;
              puVar16 = puVar16 + 3;
              puVar17 = puVar18;
            } while (puVar18 != puVar14);
          }
          puVar4 = puVar4 + ((((uint)((int)puVar14 + (-0xc - (int)puVar12)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
        }
        *(undefined4 **)(unaff_r7 + 0x34) = puVar4;
      }
      iVar15 = puVar10[-5];
      iVar13 = puVar10[-4];
      iVar5 = iVar13 - iVar15;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      if (iVar5 != 0) {
        if (iVar5 < 0) goto FUN_0c3ba1e6;
        *(int *)(unaff_r7 + 0x10) = iVar5;
        puVar12 = (undefined4 *)FUN_0c9c1e5c(iVar5);
        puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + (int)puVar12);
        *(undefined4 **)(unaff_r7 + 0x3c) = puVar12;
        *(undefined4 **)(unaff_r7 + 0x44) = puVar14;
        if (iVar15 != iVar13) {
          iVar5 = iVar15 + 8;
          puVar4 = puVar12;
          if (puVar12 == (undefined4 *)0x0) {
            iVar5 = iVar15 + 0x10;
            puVar12 = puVar14;
            if (puVar14 == (undefined4 *)0x8) goto LAB_0c3b9d66;
            puVar4 = (undefined4 *)0x8;
          }
          do {
            uVar9 = *(undefined4 *)(iVar5 + -4);
            *puVar4 = *(undefined4 *)(iVar5 + -8);
            puVar4[1] = uVar9;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + 8;
            puVar12 = puVar14;
          } while (puVar4 != puVar14);
        }
LAB_0c3b9d66:
        *(undefined4 **)(unaff_r7 + 0x40) = puVar12;
      }
      piVar3 = (int *)puVar10[-2];
      *(undefined2 *)(unaff_r7 + 0x4c) = *(undefined2 *)(puVar10 + -1);
      uVar1 = *(undefined1 *)((int)puVar10 + -2);
      *(int **)(unaff_r7 + 0x48) = piVar3;
      *(undefined1 *)(unaff_r7 + 0x4e) = uVar1;
      (**(code **)(*piVar3 + 0xc))(piVar3,1,puVar11);
      (**(code **)(**(int **)(unaff_r7 + 0x48) + 0xc))(*(int **)(unaff_r7 + 0x48),0,unaff_r7 + 0x20)
      ;
      if (puVar10 < *(undefined4 **)(unaff_r7 + 0x1c)) {
        puVar11 = puVar10 + 0xc;
        *puVar10 = *(undefined4 *)(unaff_r7 + 0x20);
        puVar10[2] = *(undefined4 *)(unaff_r7 + 0x28);
        puVar10[3] = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar10[4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar10[5] = *(undefined4 *)(unaff_r7 + 0x34);
        puVar10[6] = *(undefined4 *)(unaff_r7 + 0x38);
        puVar10[7] = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar10[8] = *(undefined4 *)(unaff_r7 + 0x40);
        puVar10[9] = *(undefined4 *)(unaff_r7 + 0x44);
        puVar10[10] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar10[1] = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined2 *)(puVar10 + 0xb) = *(undefined2 *)(unaff_r7 + 0x4c);
        *(undefined1 *)((int)puVar10 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x4e);
        puVar10 = puVar11;
        if (puVar11 == unaff_r4) break;
      }
      else {
        iVar5 = (int)puVar10 - (int)unaff_r4;
        uVar8 = (iVar5 >> 4) * -0x55555555 + 1;
        if (0x5555555 < uVar8) {
FUN_0c3ba1e6:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar6 = (int)*(undefined4 **)(unaff_r7 + 0x1c) - (int)unaff_r4;
        iVar13 = (int)uVar6 >> 4;
        if (uVar6 < 0x7fffffb1) {
          if ((uint)(iVar13 * 0x55555556) < uVar8) {
            iVar13 = iVar5 + 0x30;
            goto LAB_0c3b9e2a;
          }
          if (iVar13 * 0x55555556 != 0) {
            iVar13 = iVar13 << 5;
            goto LAB_0c3b9e2a;
          }
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          iVar15 = 0;
        }
        else {
          iVar13 = -0x10;
LAB_0c3b9e2a:
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          iVar15 = FUN_0c9c1e5c(iVar13);
          uVar6 = *(uint *)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x1c) = iVar15 + iVar13;
        }
        puVar12 = (undefined4 *)(iVar15 + iVar5);
        if (puVar12 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar15 + iVar5) = *(undefined4 *)(unaff_r7 + 0x20);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
          puVar12[4] = *(undefined4 *)(unaff_r7 + 0x30);
          puVar12[1] = uVar9;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
          puVar12[5] = *(undefined4 *)(unaff_r7 + 0x34);
          puVar12[2] = uVar9;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar12[6] = *(undefined4 *)(unaff_r7 + 0x38);
          puVar12[3] = uVar9;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
          puVar12[7] = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar12[10] = uVar9;
          uVar2 = *(undefined2 *)(unaff_r7 + 0x4c);
          puVar12[8] = *(undefined4 *)(unaff_r7 + 0x40);
          *(undefined2 *)(puVar12 + 0xb) = uVar2;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
          uVar1 = *(undefined1 *)(unaff_r7 + 0x4e);
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
          *(undefined4 *)(unaff_r7 + 0x40) = 0;
          *(undefined4 *)(unaff_r7 + 0x44) = 0;
          puVar12[9] = uVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          *(undefined1 *)((int)puVar12 + 0x2e) = uVar1;
        }
        puVar4 = puVar12 + 0xc;
        puVar14 = puVar12;
        if (unaff_r4 != puVar10) {
          do {
            puVar16 = puVar10 + -0xc;
            puVar14[-0xc] = puVar10[-0xc];
            puVar14[-0xb] = puVar10[-0xb];
            puVar14[-10] = puVar10[-10];
            uVar9 = puVar10[-9];
            puVar14[-6] = 0;
            puVar14[-9] = uVar9;
            uVar9 = puVar10[-8];
            puVar10[-8] = 0;
            puVar14[-8] = uVar9;
            uVar9 = puVar10[-7];
            puVar10[-7] = 0;
            puVar14[-7] = uVar9;
            uVar9 = puVar10[-6];
            puVar10[-6] = 0;
            puVar14[-6] = uVar9;
            puVar14[-3] = 0;
            uVar9 = puVar10[-5];
            puVar10[-5] = 0;
            puVar14[-5] = uVar9;
            uVar9 = puVar10[-4];
            puVar10[-4] = 0;
            puVar14[-4] = uVar9;
            uVar9 = puVar10[-3];
            puVar10[-3] = 0;
            puVar14[-3] = uVar9;
            puVar14[-2] = puVar10[-2];
            *(undefined2 *)(puVar14 + -1) = *(undefined2 *)(puVar10 + -1);
            *(undefined1 *)((int)puVar14 + -2) = *(undefined1 *)((int)puVar10 + -2);
            puVar10 = puVar16;
            puVar14 = puVar14 + -0xc;
          } while (unaff_r4 != puVar16);
          puVar12 = puVar12 + ((((uint)((int)puVar11 - (int)unaff_r4) >> 4) * 0xaaaaaab & 0xfffffff)
                              + 1) * -0xc;
          while( true ) {
            iVar5 = puVar11[7];
            if (iVar5 != 0) {
              puVar11[8] = iVar5;
              FUN_0c9c1eac(iVar5,puVar11[9] - iVar5);
            }
            iVar5 = puVar11[4];
            if (iVar5 != 0) {
              puVar11[5] = iVar5;
              FUN_0c9c1eac(iVar5,puVar11[6] - iVar5);
            }
            if (unaff_r4 == puVar11) break;
            puVar11 = puVar11 + -0xc;
          }
        }
        FUN_0c9c1eac(unaff_r4,uVar6);
        iVar5 = *(int *)(unaff_r7 + 0x3c);
        if (iVar5 != 0) {
          *(int *)(unaff_r7 + 0x40) = iVar5;
          FUN_0c9c1eac(iVar5,*(int *)(unaff_r7 + 0x44) - iVar5);
        }
        iVar5 = *(int *)(unaff_r7 + 0x30);
        if (iVar5 != 0) {
          *(int *)(unaff_r7 + 0x34) = iVar5;
          FUN_0c9c1eac(iVar5,*(int *)(unaff_r7 + 0x38) - iVar5);
        }
        unaff_r4 = puVar12;
        puVar10 = puVar4;
        if (puVar4 == puVar12) break;
      }
      goto LAB_0c3b9c24;
    }
  }
  uVar9 = 0;
  goto LAB_0c3b9bae;
FUN_0c3b9b5c:
  if (((*(int *)(unaff_r7 + 0x14) == 0) || (puVar10[-10] != *(int *)(unaff_r7 + 0x18))) &&
     ((*(int *)(unaff_r7 + 0xc) == 0 || (puVar10[-10] == *(int *)(unaff_r7 + 8))))) {
    piVar3 = *(int **)(unaff_r7 + 4);
    *(undefined4 *)*piVar3 = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(*piVar3 + 4) = puVar10[-10];
    *(undefined1 *)(*piVar3 + 8) = 1;
    iVar5 = puVar10[-8];
    if (iVar5 != puVar10[-7]) {
      iVar13 = 0;
      uVar8 = 0;
      do {
        puVar12 = (undefined4 *)(iVar5 + iVar13);
        iVar5 = *piVar3;
        iVar13 = iVar13 + 0xc;
        *(undefined4 *)(iVar5 + iVar13) = *puVar12;
        iVar5 = iVar5 + iVar13;
        uVar8 = uVar8 + 1;
        *(undefined4 *)(iVar5 + 4) = puVar12[1];
        *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(puVar12 + 2);
        iVar5 = puVar10[-8];
      } while (uVar8 < (uint)((puVar10[-7] - iVar5 >> 2) * -0x55555555));
    }
    if (unaff_r4 == (undefined4 *)0x0) {
      uVar9 = 1;
    }
    else {
      if (unaff_r4 != puVar10) {
        while( true ) {
          iVar5 = puVar11[7];
          if (iVar5 != 0) {
            puVar11[8] = iVar5;
            FUN_0c9c1eac(iVar5,puVar11[9] - iVar5);
          }
          iVar5 = puVar11[4];
          if (iVar5 != 0) {
            puVar11[5] = iVar5;
            FUN_0c9c1eac(iVar5,puVar11[6] - iVar5);
          }
          if (unaff_r4 == puVar11) break;
          puVar11 = puVar11 + -0xc;
        }
      }
      uVar9 = 1;
LAB_0c3b9bae:
      FUN_0c9c1eac(unaff_r4,*(int *)(unaff_r7 + 0x1c) - (int)unaff_r4);
    }
    return uVar9;
  }
FUN_0c3b9b7e:
  iVar5 = puVar10[-5];
  if (iVar5 != 0) {
    puVar10[-4] = iVar5;
    FUN_0c9c1eac(iVar5,puVar10[-3] - iVar5);
  }
  iVar5 = puVar10[-8];
  unaff_r5 = puVar11;
  if (iVar5 != 0) {
    puVar10[-7] = iVar5;
    FUN_0c9c1eac(iVar5,puVar10[-6] - iVar5);
  }
  goto code_r0x0c3b9ba8;
}


