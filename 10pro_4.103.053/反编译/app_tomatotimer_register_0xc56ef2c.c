// app_tomatotimer_register @ 0xc56ef2c  (thumb)

undefined1 * app_tomatotimer_register(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  int iStack_53;
  undefined1 *puStack_38;
  
  puVar13 = (undefined1 *)*param_2;
  if (2 < (byte)puVar13[2]) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (uVar2 == *(byte *)(*param_2 + 2)) {
      return (undefined1 *)0x1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar2);
    iVar14 = param_2[3];
    iVar15 = iVar14;
    if (0x18 < iVar14) {
      iVar15 = *param_2;
    }
    if (0x18 < iVar14) {
      *(char *)(iVar15 + 2) = (char)uVar2;
      return (undefined1 *)0x0;
    }
    return (undefined1 *)0x0;
  }
  if (puVar13[2] != 2) {
    puVar13 = (undefined1 *)FUN_0c56eb7c();
    return puVar13;
  }
  if (param_2[3] < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  uVar2 = param_2[3] - 0x18;
  uVar9 = uVar2 / 0x16c;
  iVar15 = uVar9 * 0x208;
  if (iVar15 == 0) {
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  if (uVar2 != uVar9 * 0x16c) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar9 * 0x16c,uVar2);
    puVar13 = (undefined1 *)*param_2;
  }
  uVar21 = iVar15 + 0x18;
  puVar10 = (undefined1 *)param_2[1];
  uVar2 = (int)puVar10 - (int)puVar13;
  if (uVar21 <= uVar2) goto LAB_0c56eff6;
  if ((uint)(param_2[2] - (int)puVar10) < uVar21 - uVar2) {
    if ((int)uVar21 < 0) {
      FUN_0ca47fd4();
      if (-1 < iStack_53) {
        FUN_0ca2661c();
      }
      return &stack0xffffffa9;
    }
    uVar11 = param_2[2] - (int)puVar13;
    if (uVar11 < 0x3fffffff) {
      uVar11 = uVar11 * 2;
      if (uVar11 < uVar21) {
        uVar11 = uVar21;
      }
    }
    else {
      uVar11 = 0x7fffffff;
    }
    iVar14 = FUN_0c9c1e5c(uVar11);
    puVar6 = (undefined1 *)(iVar14 + uVar21);
    puVar13 = (undefined1 *)(iVar14 + uVar2);
    for (puVar10 = puVar13; puVar10 != puVar6; puVar10 = puVar10 + 1) {
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0;
      }
    }
    puVar5 = (undefined1 *)*param_2;
    puVar24 = (undefined1 *)param_2[1];
    puVar8 = puVar13;
    puVar10 = puVar24;
    if (puVar24 != puVar5) {
      do {
        puVar10 = puVar10 + -1;
        puVar8[-1] = *puVar10;
        puVar8 = puVar8 + -1;
      } while (puVar5 != puVar10);
      puVar13 = puVar13 + ((int)puVar5 - (int)puVar24);
    }
    iVar4 = param_2[2];
    *param_2 = (int)puVar13;
    param_2[1] = (int)puVar6;
    param_2[2] = uVar11 + iVar14;
    if (puVar5 == (undefined1 *)0x0) {
      uVar2 = (int)puVar6 - (int)puVar13;
    }
    else {
      FUN_0c9c1eac(puVar5,iVar4 - (int)puVar5);
      puVar13 = (undefined1 *)*param_2;
      uVar2 = param_2[1] - (int)puVar13;
    }
    goto LAB_0c56eff6;
  }
  puVar6 = puVar10 + (uVar21 - uVar2);
  if (puVar10 == (undefined1 *)0x0) {
    if (puVar6 != (undefined1 *)0x1) {
      puVar10 = (undefined1 *)0x1;
      goto LAB_0c56efe2;
    }
  }
  else {
LAB_0c56efe2:
    do {
      puVar13 = puVar10 + 1;
      *puVar10 = 0;
      puVar10 = puVar13;
    } while (puVar6 != puVar13);
    puVar13 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar6;
  uVar2 = (int)puVar6 - (int)puVar13;
LAB_0c56eff6:
  if (uVar2 < 0x18) {
    uVar2 = 0x18;
  }
  puStack_38 = puVar13;
  if ((0x18 < param_2[3]) && (uVar11 = param_2[3] - 0x18, uVar11 <= uVar2 - 0x18)) {
    puVar10 = puVar13 + ((uVar2 - 0x18) - uVar11) + 0x18;
    func_0x0c595c58(puVar10);
    puStack_38 = (undefined1 *)*param_2;
    puVar17 = (undefined4 *)(puStack_38 + 0x18);
    puVar7 = puVar17 + uVar9 * 0x82;
    if ((puVar10 + 0x16c <= puVar13 + uVar2) && (puStack_38 + 0x220 <= puVar7)) {
      puVar18 = (undefined4 *)0x0;
      iVar14 = 0;
      puVar10 = puVar10 + 0x2d8;
      puVar19 = (undefined4 *)0x0;
      do {
        uVar9 = (int)puVar19 - (int)puVar18;
        if (uVar9 < 0x16c) {
          if ((uint)(iVar14 - (int)puVar19) < 0x16c - uVar9) {
            uVar11 = iVar14 - (int)puVar18;
            if (uVar11 < 0x3fffffff) {
              uVar12 = uVar11 * 2;
              if (uVar12 < 0x16c) {
                uVar12 = 0x16c;
              }
            }
            else {
              uVar12 = 0x7fffffff;
            }
            iVar4 = FUN_0c9c1e5c(uVar12);
            puVar20 = (undefined4 *)(uVar9 + iVar4);
            for (puVar16 = puVar20; puVar16 != (undefined4 *)(iVar4 + 0x16c);
                puVar16 = (undefined4 *)((int)puVar16 + 1)) {
              if (puVar16 != (undefined4 *)0x0) {
                *(undefined1 *)puVar16 = 0;
              }
            }
            puVar16 = puVar19;
            puVar23 = puVar20;
            if (puVar18 != puVar19) {
              do {
                puVar16 = (undefined4 *)((int)puVar16 + -1);
                *(undefined1 *)((int)puVar23 + -1) = *(undefined1 *)puVar16;
                puVar23 = (undefined4 *)((int)puVar23 + -1);
              } while (puVar16 != puVar18);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar18 - (int)puVar19));
            }
            if (puVar18 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar18,uVar11);
            }
            iVar14 = iVar4 + uVar12;
            puVar18 = puVar20;
            puVar16 = (undefined4 *)(iVar4 + 0x16c);
          }
          else {
            puVar16 = (undefined4 *)((0x16c - uVar9) + (int)puVar19);
            if (puVar19 == (undefined4 *)0x0) {
              if (puVar16 == (undefined4 *)0x1) goto LAB_0c56f0b2;
              puVar19 = (undefined4 *)0x1;
            }
            do {
              puVar20 = (undefined4 *)((int)puVar19 + 1);
              *(undefined1 *)puVar19 = 0;
              puVar19 = puVar20;
            } while (puVar16 != puVar20);
          }
        }
        else {
          puVar16 = puVar19;
          if (uVar9 != 0x16c) {
            puVar16 = puVar18 + 0x5b;
          }
        }
LAB_0c56f0b2:
        func_0x0c595e30(puVar18,puVar10 + -0x2d8,0x16c);
        func_0x0c596e18(puVar17,0,0x208);
        *puVar17 = *puVar18;
        puVar17[1] = puVar18[1];
        *(undefined2 *)(puVar17 + 4) = *(undefined2 *)(puVar18 + 2);
        *(undefined1 *)((int)puVar17 + 0x12) = *(undefined1 *)((int)puVar18 + 10);
        *(undefined1 *)((int)puVar17 + 0x13) = *(undefined1 *)((int)puVar18 + 0xb);
        func_0x0c595e30(puVar17 + 5,puVar18 + 3,0x60);
        func_0x0c595e30(puVar17 + 0x1d,puVar18 + 0x1b,0x60);
        func_0x0c595e30(puVar17 + 0x35,puVar18 + 0x33,0x60);
        uVar3 = puVar18[0x4c];
        uVar25 = puVar18[0x4d];
        uVar22 = puVar18[0x4e];
        puVar17[0x4d] = puVar18[0x4b];
        puVar17[0x4e] = uVar3;
        puVar17[0x4f] = uVar25;
        puVar17[0x50] = uVar22;
        uVar3 = puVar18[0x50];
        puVar17[0x51] = puVar18[0x4f];
        puVar17[0x52] = uVar3;
        *(undefined2 *)(puVar17 + 0x77) = *(undefined2 *)(puVar18 + 0x51);
        *(undefined2 *)((int)puVar17 + 0x1de) = *(undefined2 *)((int)puVar18 + 0x146);
        *(undefined2 *)(puVar17 + 0x78) = *(undefined2 *)(puVar18 + 0x52);
        *(undefined2 *)((int)puVar17 + 0x1e2) = *(undefined2 *)((int)puVar18 + 0x14a);
        func_0x0c596e18(puVar17 + 0x7a,0,0x20);
        if (puVar13 + uVar2 < puVar10) break;
        puVar20 = puVar17 + 0x104;
        puVar10 = puVar10 + 0x16c;
        puVar17 = puVar17 + 0x82;
        puVar19 = puVar16;
      } while (puVar20 <= puVar7);
      FUN_0c9c1eac(puVar18,iVar14 - (int)puVar18);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar2 = uVar21 & ~((int)uVar21 >> 0x1f);
  puStack_38[0xe] = 8;
  puStack_38[2] = uVar1;
  puStack_38[0xf] = 2;
  param_2[3] = uVar2;
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iVar15,uVar2);
  return (undefined1 *)-(uint)((int)uVar21 < 1);
}


