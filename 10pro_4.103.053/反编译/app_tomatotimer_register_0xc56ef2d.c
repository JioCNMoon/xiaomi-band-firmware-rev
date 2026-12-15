// app_tomatotimer_register @ 0xc56ef2d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_tomatotimer_register(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined4 uStack_53;
  undefined1 *puStack_38;
  
  puVar12 = (undefined1 *)*param_2;
  if (2 < (byte)puVar12[2]) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (uVar2 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c56f26c,_DAT_0c56f268,(uint)*(byte *)(*param_2 + 2),uVar2);
    iVar13 = param_2[3];
    iVar14 = iVar13;
    if (0x18 < iVar13) {
      iVar14 = *param_2;
    }
    if (iVar13 < 0x19) {
      return 0;
    }
    *(char *)(iVar14 + 2) = (char)uVar2;
    return 0;
  }
  if (puVar12[2] != 2) {
    iVar14 = func_0x0c56eb7c();
    return iVar14;
  }
  if (param_2[3] < 0x19) {
    func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar2 = param_2[3] - 0x18;
  uVar8 = (uint)((ulonglong)_DAT_0c56f270 * (ulonglong)(uVar2 >> 2) >> 0x25);
  iVar14 = uVar8 * 0x208;
  if (iVar14 == 0) {
    func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar2 != uVar8 * 0x16c) {
    func_0x0ca4ef40(4,0,_DAT_0c56f274,_DAT_0c56f268,uVar8 * 0x16c,uVar2);
    puVar12 = (undefined1 *)*param_2;
  }
  uVar21 = iVar14 + 0x18;
  puVar9 = (undefined1 *)param_2[1];
  uVar2 = (int)puVar9 - (int)puVar12;
  if (uVar21 <= uVar2) goto LAB_0c56eff6;
  if ((uint)(param_2[2] - (int)puVar9) < uVar21 - uVar2) {
    if ((int)uVar21 < 0) {
      func_0x0ca47fd4();
      if (-1 < uStack_53) {
        func_0x0ca2661c();
      }
      return (int)register0x00000054 + -0x57;
    }
    uVar10 = param_2[2] - (int)puVar12;
    if (uVar10 < 0x3fffffff) {
      uVar10 = uVar10 * 2;
      if (uVar10 < uVar21) {
        uVar10 = uVar21;
      }
    }
    else {
      uVar10 = 0x7fffffff;
    }
    iVar13 = func_0x0c9c1e5c(uVar10);
    puVar12 = (undefined1 *)(iVar13 + uVar2);
    puVar9 = (undefined1 *)(iVar13 + uVar21);
    if (puVar12 != puVar9) {
      puVar5 = puVar12;
      do {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar9);
    }
    puVar5 = (undefined1 *)*param_2;
    puVar24 = (undefined1 *)param_2[1];
    if (puVar24 != puVar5) {
      puVar7 = puVar12;
      puVar16 = puVar24;
      do {
        puVar16 = puVar16 + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar16;
      } while (puVar5 != puVar16);
      puVar12 = puVar12 + ((int)puVar5 - (int)puVar24);
    }
    iVar4 = param_2[2];
    *param_2 = (int)puVar12;
    param_2[1] = (int)puVar9;
    param_2[2] = uVar10 + iVar13;
    if (puVar5 == (undefined1 *)0x0) {
      uVar2 = (int)puVar9 - (int)puVar12;
    }
    else {
      func_0x0c9c1eac(puVar5,iVar4 - (int)puVar5);
      puVar12 = (undefined1 *)*param_2;
      uVar2 = param_2[1] - (int)puVar12;
    }
    goto LAB_0c56eff6;
  }
  puVar5 = puVar9 + (uVar21 - uVar2);
  if (puVar9 == (undefined1 *)0x0) {
    if (puVar5 != (undefined1 *)0x1) {
      puVar9 = (undefined1 *)0x1;
      goto LAB_0c56efe2;
    }
  }
  else {
LAB_0c56efe2:
    do {
      puVar12 = puVar9 + 1;
      *puVar9 = 0;
      puVar9 = puVar12;
    } while (puVar5 != puVar12);
    puVar12 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar5;
  uVar2 = (int)puVar5 - (int)puVar12;
LAB_0c56eff6:
  if (uVar2 < 0x18) {
    uVar2 = 0x18;
  }
  puStack_38 = puVar12;
  if ((0x18 < param_2[3]) && (uVar10 = param_2[3] - 0x18, uVar10 <= uVar2 - 0x18)) {
    puVar9 = puVar12 + ((uVar2 - 0x18) - uVar10) + 0x18;
    func_0x0c595c58(puVar9);
    puStack_38 = (undefined1 *)*param_2;
    puVar17 = (undefined4 *)(puStack_38 + 0x18);
    puVar6 = puVar17 + uVar8 * 0x82;
    if ((puVar9 + 0x16c <= puVar12 + uVar2) && (puStack_38 + 0x220 <= puVar6)) {
      puVar19 = (undefined4 *)0x0;
      puVar18 = (undefined4 *)0x0;
      iVar13 = 0;
      puVar9 = puVar9 + 0x2d8;
      do {
        uVar8 = (int)puVar19 - (int)puVar18;
        if (uVar8 < 0x16c) {
          if ((uint)(iVar13 - (int)puVar19) < 0x16c - uVar8) {
            uVar10 = iVar13 - (int)puVar18;
            if (uVar10 < 0x3fffffff) {
              uVar11 = uVar10 * 2;
              if (uVar11 < 0x16c) {
                uVar11 = 0x16c;
              }
            }
            else {
              uVar11 = 0x7fffffff;
            }
            iVar4 = func_0x0c9c1e5c(uVar11);
            puVar20 = (undefined4 *)(uVar8 + iVar4);
            for (puVar15 = puVar20; puVar15 != (undefined4 *)(iVar4 + 0x16c);
                puVar15 = (undefined4 *)((int)puVar15 + 1)) {
              if (puVar15 != (undefined4 *)0x0) {
                *(undefined1 *)puVar15 = 0;
              }
            }
            if (puVar18 != puVar19) {
              puVar15 = puVar19;
              puVar23 = puVar20;
              do {
                puVar15 = (undefined4 *)((int)puVar15 + -1);
                puVar23 = (undefined4 *)((int)puVar23 + -1);
                *(undefined1 *)puVar23 = *(undefined1 *)puVar15;
              } while (puVar15 != puVar18);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar18 - (int)puVar19));
            }
            if (puVar18 != (undefined4 *)0x0) {
              func_0x0c9c1eac(puVar18,uVar10);
            }
            iVar13 = iVar4 + uVar11;
            puVar18 = puVar20;
            puVar19 = (undefined4 *)(iVar4 + 0x16c);
          }
          else {
            puVar15 = (undefined4 *)((0x16c - uVar8) + (int)puVar19);
            if (puVar19 == (undefined4 *)0x0) {
              if (puVar15 != (undefined4 *)0x1) {
                puVar19 = (undefined4 *)0x1;
                goto LAB_0c56f0a4;
              }
            }
            else {
LAB_0c56f0a4:
              do {
                puVar20 = (undefined4 *)((int)puVar19 + 1);
                *(undefined1 *)puVar19 = 0;
                puVar19 = puVar20;
              } while (puVar15 != puVar20);
            }
            puVar19 = puVar15;
          }
        }
        else if (uVar8 != 0x16c) {
          puVar19 = puVar18 + 0x5b;
        }
        func_0x0c595e30(puVar18,puVar9 + -0x2d8,0x16c);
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
        if (puVar12 + uVar2 < puVar9) break;
        puVar15 = puVar17 + 0x104;
        puVar9 = puVar9 + 0x16c;
        puVar17 = puVar17 + 0x82;
      } while (puVar15 <= puVar6);
      func_0x0c9c1eac(puVar18,iVar13 - (int)puVar18);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar2 = uVar21 & ~((int)uVar21 >> 0x1f);
  puStack_38[0xe] = 8;
  puStack_38[2] = uVar1;
  puStack_38[0xf] = 2;
  param_2[3] = uVar2;
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c56f278,_DAT_0c56f268,uVar3,iVar14,uVar2);
  return -(uint)((int)uVar21 < 1);
}


