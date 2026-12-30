// FUN_0c3df40c @ 0xc3df40c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c3df40c(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r10;
  uint *puVar13;
  int unaff_r11;
  int *piVar14;
  bool bVar15;
  
  do {
    iVar2 = FUN_0c2e95b4();
    if (iVar2 == 0) {
LAB_0c3df3ee:
      FUN_0c06b0e8(3,0x2c756396,0x2c69dc67,0x2c758c34);
      return (uint *)0x0;
    }
    uVar10 = *(ushort *)(iVar2 + 0x44) & 0x3fc;
    if ((*(ushort *)(iVar2 + 0x44) & 0x3fc) != 0) {
      *(uint *)(unaff_r7 + 0x14) = uVar10;
      uVar10 = FUN_0c2e95b4();
      if (uVar10 == 0) {
        FUN_0c06b0e8(3,0x2c7563bc,0x2c69dc67,0x2c758c34);
        puVar1 = (uint *)0x0;
        goto LAB_0c3df440;
      }
    }
    while( true ) {
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r11 < unaff_r10) {
        puVar1 = (uint *)FUN_0c07112c(0xb0);
        if (puVar1 == (uint *)0x0) {
          if (unaff_r8 != (uint *)0x0) {
            FUN_0c070790(unaff_r8);
          }
          FUN_0c06b0e8(3,0x2c7563e4,0x2c69dc67,0x2c758c34);
          return (uint *)0x0;
        }
        func_0x0c4349c0(puVar1,0,0xb0);
        *puVar1 = *unaff_r8;
        uVar11 = unaff_r8[1];
        *(uint **)(unaff_r7 + 0x10) = unaff_r8;
        puVar1[1] = uVar11;
        puVar1[2] = unaff_r8[2];
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        puVar13 = puVar1;
        goto LAB_0c3df498;
      }
      if (unaff_r8 != (uint *)0x0) {
        FUN_0c070790(unaff_r8);
      }
      if (iVar2 != 0) {
        FUN_0c070790(iVar2);
      }
      if (uVar10 != 0) {
        FUN_0c070790(uVar10);
      }
      unaff_r8 = (uint *)FUN_0c2e95b4();
      if (unaff_r8 == (uint *)0x0) goto LAB_0c3df3ee;
      if (*unaff_r8 >> 0x1c == 8) break;
      uVar10 = 0;
      iVar2 = 0;
    }
  } while( true );
LAB_0c3df498:
  do {
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 8);
    if (uVar11 < 0x401) {
      if (uVar11 != 0) {
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0xc);
        *(uint *)(unaff_r7 + 8) = uVar11;
        iVar12 = FUN_0c07112c(uVar11 * 0xc);
        *(int *)(unaff_r7 + 0x14) = iVar12;
        if (iVar12 != 0) {
          *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) << 4;
          puVar3 = (undefined4 *)FUN_0c2e95b4();
          uVar7 = *(undefined4 *)(unaff_r7 + 4);
          iVar12 = *(int *)(unaff_r7 + 8);
          if (puVar3 == (undefined4 *)0x0) {
            FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x14));
            FUN_0c06b0e8(3,0x2c756455,0x2c69dc67,_FUN_0c3df6a4);
            puVar13[4] = 0;
          }
          else {
            puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar8 = puVar3;
            do {
              puVar9 = puVar8 + 4;
              *puVar4 = *puVar8;
              puVar4[1] = puVar8[2];
              puVar4[2] = puVar8[3];
              puVar4 = puVar4 + 3;
              puVar8 = puVar9;
            } while ((undefined4 *)(iVar12 + (int)puVar3) != puVar9);
            *(undefined4 *)(unaff_r7 + 8) = uVar7;
            FUN_0c070790(puVar3);
            puVar13[4] = *(uint *)(unaff_r7 + 0x14);
            puVar13[3] = *(uint *)(unaff_r7 + 8);
          }
          goto LAB_0c3df4b6;
        }
        FUN_0c06b0e8(3,0x2c756434,0x2c69dc67,_FUN_0c3df6a4);
        uVar11 = *(uint *)(unaff_r7 + 0x14);
      }
      puVar13[4] = uVar11;
    }
    else {
      FUN_0c06b0e8(3,0x2c75640b,0x2c69dc67,0x2c758c34);
    }
LAB_0c3df4b6:
    puVar13 = puVar13 + 2;
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 8;
  } while (*(int *)(unaff_r7 + 0xc) != 10);
  if (puVar1[3] == 0) {
    uVar7 = 0x2c756484;
  }
  else {
    piVar14 = (int *)puVar1[4];
    piVar5 = (int *)FUN_0c2e95b4();
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)FUN_0c07112c(0x14);
      if (piVar6 == (int *)0x0) {
        FUN_0c06b0e8(3,0x2c7564cf,0x2c69dc67,0x2c758947);
        piVar6 = piVar5;
      }
      else {
        func_0x0c4349c0(piVar6,0,0x14);
        *piVar6 = *piVar14;
        piVar6[1] = piVar14[1];
        iVar12 = *piVar5;
        piVar6[2] = iVar12;
        uVar11 = (uint)(iVar12 << 4) >> 0x1c;
        *(short *)(piVar6 + 3) = (short)piVar5[1];
        bVar15 = uVar11 == 8;
        *(undefined2 *)((int)piVar6 + 0xe) = *(undefined2 *)((int)piVar5 + 6);
        if (bVar15) {
          uVar11 = piVar5[2];
        }
        if (bVar15) {
          piVar6[4] = uVar11;
        }
        FUN_0c070790(piVar5);
        puVar1[0x17] = piVar6[2];
      }
      FUN_0c070790(piVar6);
      goto LAB_0c3df4de;
    }
    uVar7 = 0x2c7564a6;
  }
  FUN_0c06b0e8(3,uVar7,0x2c69dc67,0x2c758947);
LAB_0c3df4de:
  if (iVar2 != 0) {
    func_0x0c4349f0(puVar1 + 0x18,iVar2,0x40);
    puVar1[0x28] = *(uint *)(iVar2 + 0x40);
    puVar1[0x29] = *(byte *)(iVar2 + 0x44) & 3;
    uVar11 = ((uint)*(ushort *)(iVar2 + 0x44) << 0x16) >> 0x18;
    puVar1[0x2a] = uVar11;
    if (uVar11 != 0) {
      uVar11 = FUN_0c07112c(*(ushort *)(iVar2 + 0x44) & 0x3fc);
      if (uVar11 == 0) {
        FUN_0c06b0e8(3,0x2c7564f2,0x2c69dc67,0x2c758c34);
LAB_0c3df440:
        FUN_0c070790(unaff_r8);
        FUN_0c070790(iVar2);
        if (uVar10 != 0) {
          FUN_0c070790(uVar10);
        }
        if (puVar1 != (uint *)0x0) {
          FUN_0c070790(puVar1);
        }
        return (uint *)0x0;
      }
      func_0x0c4349f0(uVar11,uVar10,*(ushort *)(iVar2 + 0x44) & 0x3fc);
      puVar1[0x2b] = uVar11;
    }
  }
  FUN_0c070790(unaff_r8);
  if (iVar2 != 0) {
    FUN_0c070790(iVar2);
  }
  if (uVar10 != 0) {
    FUN_0c070790(uVar10);
  }
  return puVar1;
}


