// FUN_0c3df370 @ 0xc3df370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c3df370(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  bool bVar20;
  int iStack_34;
  uint *puStack_30;
  
  iVar1 = FUN_0c3dc3c0();
  if (iVar1 < 0) {
LAB_0c3df384:
    puVar13 = (uint *)0x0;
  }
  else {
    uVar15 = 0;
    iVar14 = 0;
    puVar16 = (uint *)0x0;
    for (iVar17 = 0; iVar17 <= param_2; iVar17 = iVar17 + 1) {
      if (puVar16 != (uint *)0x0) {
        FUN_0c070790(puVar16);
      }
      if (iVar14 != 0) {
        FUN_0c070790(iVar14);
      }
      if (uVar15 != 0) {
        FUN_0c070790(uVar15);
      }
      puVar16 = (uint *)FUN_0c2e95b4(param_1,iVar1,0x58);
      if (puVar16 == (uint *)0x0) {
LAB_0c3df3ee:
        FUN_0c06b0e8(3,0x2c756396,0x2c69dc67,0x2c758c34);
        goto LAB_0c3df384;
      }
      if (*puVar16 >> 0x1c == 8) {
        iVar14 = FUN_0c2e95b4(param_1,iVar1 + 0x58,0x48);
        if (iVar14 == 0) goto LAB_0c3df3ee;
        uVar12 = *(ushort *)(iVar14 + 0x44) & 0x3fc;
        uVar15 = uVar12;
        if (((*(ushort *)(iVar14 + 0x44) & 0x3fc) != 0) &&
           (uVar15 = FUN_0c2e95b4(param_1,iVar1 + 0xa0), uVar15 == 0)) {
          FUN_0c06b0e8(3,0x2c7563bc,0x2c69dc67,0x2c758c34);
          puVar13 = (uint *)0x0;
          goto LAB_0c3df440;
        }
        iVar11 = uVar12 + 0xa0;
      }
      else {
        uVar15 = 0;
        iVar11 = 0x58;
        iVar14 = 0;
      }
      iVar1 = iVar1 + iVar11;
    }
    puVar13 = (uint *)FUN_0c07112c(0xb0);
    if (puVar13 == (uint *)0x0) {
      if (puVar16 != (uint *)0x0) {
        FUN_0c070790(puVar16);
      }
      FUN_0c06b0e8(3,0x2c7563e4,0x2c69dc67,0x2c758c34);
      return (uint *)0x0;
    }
    func_0x0c4349c0(puVar13,0,0xb0);
    *puVar13 = *puVar16;
    puVar13[1] = puVar16[1];
    puVar13[2] = puVar16[2];
    iStack_34 = 0;
    puVar18 = puVar13;
    puStack_30 = puVar16;
    do {
      uVar12 = puStack_30[2];
      uVar7 = puStack_30[3];
      if (uVar12 < 0x401) {
        if (uVar12 != 0) {
          puVar2 = (undefined4 *)FUN_0c07112c(uVar12 * 0xc);
          if (puVar2 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)FUN_0c2e95b4(param_1,uVar7);
            if (puVar3 == (undefined4 *)0x0) {
              FUN_0c070790(puVar2);
              FUN_0c06b0e8(3,0x2c756455,0x2c69dc67,_FUN_0c3df6a4);
              puVar18[4] = 0;
            }
            else {
              puVar4 = puVar2;
              puVar9 = puVar3;
              do {
                puVar10 = puVar9 + 4;
                *puVar4 = *puVar9;
                puVar4[1] = puVar9[2];
                puVar4[2] = puVar9[3];
                puVar4 = puVar4 + 3;
                puVar9 = puVar10;
              } while (puVar3 + uVar12 * 4 != puVar10);
              FUN_0c070790(puVar3);
              puVar18[4] = (uint)puVar2;
              puVar18[3] = uVar12;
            }
            goto LAB_0c3df4b6;
          }
          FUN_0c06b0e8(3,0x2c756434,0x2c69dc67,_FUN_0c3df6a4);
          uVar12 = 0;
        }
        puVar18[4] = uVar12;
      }
      else {
        FUN_0c06b0e8(3,0x2c75640b,0x2c69dc67,0x2c758c34,iStack_34,uVar12);
      }
LAB_0c3df4b6:
      puVar18 = puVar18 + 2;
      iStack_34 = iStack_34 + 1;
      puStack_30 = puStack_30 + 2;
    } while (iStack_34 != 10);
    if (puVar13[3] == 0) {
      uVar8 = 0x2c756484;
LAB_0c3df4d8:
      FUN_0c06b0e8(3,uVar8,0x2c69dc67,0x2c758947);
    }
    else {
      piVar19 = (int *)puVar13[4];
      piVar5 = (int *)FUN_0c2e95b4(param_1,piVar19[1],piVar19[2]);
      if (piVar5 == (int *)0x0) {
        uVar8 = 0x2c7564a6;
        goto LAB_0c3df4d8;
      }
      piVar6 = (int *)FUN_0c07112c(0x14);
      if (piVar6 == (int *)0x0) {
        FUN_0c06b0e8(3,0x2c7564cf,0x2c69dc67,0x2c758947);
        piVar6 = piVar5;
      }
      else {
        func_0x0c4349c0(piVar6,0,0x14);
        *piVar6 = *piVar19;
        piVar6[1] = piVar19[1];
        iVar1 = *piVar5;
        piVar6[2] = iVar1;
        uVar12 = (uint)(iVar1 << 4) >> 0x1c;
        *(short *)(piVar6 + 3) = (short)piVar5[1];
        bVar20 = uVar12 == 8;
        *(undefined2 *)((int)piVar6 + 0xe) = *(undefined2 *)((int)piVar5 + 6);
        if (bVar20) {
          uVar12 = piVar5[2];
        }
        if (bVar20) {
          piVar6[4] = uVar12;
        }
        FUN_0c070790(piVar5);
        puVar13[0x17] = piVar6[2];
      }
      FUN_0c070790(piVar6);
    }
    if (iVar14 != 0) {
      func_0x0c4349f0(puVar13 + 0x18,iVar14,0x40);
      puVar13[0x28] = *(uint *)(iVar14 + 0x40);
      puVar13[0x29] = *(byte *)(iVar14 + 0x44) & 3;
      uVar12 = ((uint)*(ushort *)(iVar14 + 0x44) << 0x16) >> 0x18;
      puVar13[0x2a] = uVar12;
      if (uVar12 != 0) {
        uVar12 = FUN_0c07112c(*(ushort *)(iVar14 + 0x44) & 0x3fc);
        if (uVar12 == 0) {
          FUN_0c06b0e8(3,0x2c7564f2,0x2c69dc67,0x2c758c34);
LAB_0c3df440:
          FUN_0c070790(puVar16);
          FUN_0c070790(iVar14);
          if (uVar15 != 0) {
            FUN_0c070790(uVar15);
          }
          if (puVar13 != (uint *)0x0) {
            FUN_0c070790(puVar13);
          }
          goto LAB_0c3df384;
        }
        func_0x0c4349f0(uVar12,uVar15,*(ushort *)(iVar14 + 0x44) & 0x3fc);
        puVar13[0x2b] = uVar12;
      }
    }
    FUN_0c070790(puVar16);
    if (iVar14 != 0) {
      FUN_0c070790(iVar14);
    }
    if (uVar15 != 0) {
      FUN_0c070790(uVar15);
    }
  }
  return puVar13;
}


