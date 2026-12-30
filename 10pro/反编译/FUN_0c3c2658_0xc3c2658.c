// FUN_0c3c2658 @ 0xc3c2658  (thumb)

void FUN_0c3c2658(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r7;
  uint uVar10;
  int unaff_r9;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uVar13 = CONCAT44(param_2,param_1);
  do {
    iStack00000000 = *(int *)(unaff_r7 + 4);
    iStack00000004 = unaff_r5;
    _uStack00000010 = uVar13;
    LE_Set_Resolvable_Private_Address_Timeout();
    while( true ) {
      piVar6 = *(int **)(unaff_r9 + 0x58);
      if (piVar6[3] == 0) {
        return;
      }
      while( true ) {
        if (piVar6[7] == 0) {
          return;
        }
        if (piVar6[0xb] == 0) {
          return;
        }
        iVar7 = piVar6[2];
        piVar8 = (int *)(iVar7 + 8);
        iVar1 = FUN_0c3c1cf8(piVar6,piVar8);
        if (iVar1 == 0) break;
        if (iVar1 != 2) {
          return;
        }
        iVar1 = *(int *)(iVar7 + 0xc);
        iVar3 = *(int *)(iVar7 + 0x10);
        iVar4 = *(int *)(iVar7 + 0x14);
        piVar6[0xe] = *piVar8;
        piVar6[0xf] = iVar1;
        piVar6[0x10] = iVar3;
        piVar6[0x11] = iVar4;
        iVar1 = *(int *)(iVar7 + 0x1c);
        piVar6[0x12] = *(int *)(iVar7 + 0x18);
        piVar6[0x13] = iVar1;
        piVar8 = (int *)piVar6[2];
        *(undefined2 *)(piVar6 + 0x14) = 1;
        piVar5 = (int *)piVar8[1];
        *(int **)(*piVar8 + 4) = piVar5;
        *piVar5 = *piVar8;
        piVar6[3] = piVar6[3] + -1;
        FUN_0c688864(piVar8,0x20);
        piVar6[0x16] = piVar6[0x16] + 1;
        if (piVar6[3] == 0) {
          return;
        }
      }
      uVar10 = piVar6[0xe];
      iVar11 = piVar6[0xf];
      *(int *)(unaff_r7 + 8) = piVar6[0x10];
      *(int *)(unaff_r7 + 0x20) = piVar6[0x11];
      *(int *)(unaff_r7 + 0x10) = piVar6[0x12];
      *(int *)(unaff_r7 + 0xc) = piVar6[0x1a];
      *(int *)(unaff_r7 + 0x24) = piVar6[0x1b];
      *(int *)(unaff_r7 + 0x1c) = piVar6[0x1c];
      *(int *)(unaff_r7 + 0x18) = piVar6[0x24];
      iVar1 = *(int *)(iVar7 + 0xc);
      iVar3 = *(int *)(iVar7 + 0x10);
      iVar4 = *(int *)(iVar7 + 0x14);
      iVar12 = piVar6[0x26];
      piVar6[0xe] = *piVar8;
      piVar6[0xf] = iVar1;
      piVar6[0x10] = iVar3;
      piVar6[0x11] = iVar4;
      iVar1 = *(int *)(iVar7 + 0x1c);
      piVar6[0x12] = *(int *)(iVar7 + 0x18);
      piVar6[0x13] = iVar1;
      *(int *)(unaff_r7 + 0x14) = piVar6[0x25];
      *(undefined2 *)(piVar6 + 0x14) = 0x101;
      piVar8 = (int *)piVar6[2];
      *piVar6 = *piVar6 + 1;
      piVar5 = (int *)piVar8[1];
      *(int **)(*piVar8 + 4) = piVar5;
      *piVar5 = *piVar8;
      piVar6[3] = piVar6[3] + -1;
      FUN_0c688864(piVar8,0x20);
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0x44) =
           (iVar11 + ((((iVar11 << 5 | uVar10 >> 0x1b) - iVar11) - (uint)(uVar10 * 0x20 < uVar10)) *
                      4 | uVar10 * 0x1f >> 0x1e) + (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 |
           uVar10 * 0x7d >> 0x1d;
      iVar1 = *(int *)(unaff_r9 + 0x58);
      *(uint *)(unaff_r7 + 0x40) = uVar10 * 1000;
      *(int *)(unaff_r7 + 0x68) = iVar12;
      FUN_0c69df20(*(undefined4 *)(iVar1 + 0xcc),unaff_r7 + 0x38);
      FUN_0c67e7f8(uVar10,iVar11,1000,0);
      if (*(char *)(unaff_r9 + 0x5c) == '\n') break;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x28);
      uVar9 = *(uint *)(unaff_r7 + 0x28);
      iVar1 = *(int *)(unaff_r7 + 0x2c);
      uVar10 = *(int *)(unaff_r7 + 0x30) / 1000000;
      FUN_0c67ddfc(iVar12);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
      iStack00000000 = uVar9 * 1000 + uVar10;
      iStack00000004 =
           ((iVar1 + ((((iVar1 << 5 | uVar9 >> 0x1b) - iVar1) - (uint)(uVar9 * 0x20 < uVar9)) * 4 |
                     uVar9 * 0x1f >> 0x1e) + (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 |
           uVar9 * 0x7d >> 0x1d) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9 * 1000,uVar10);
      _uStack00000010 = uVar13;
      LE_Set_Resolvable_Private_Address_Timeout();
      FUN_0c135d0c(10);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    FUN_0c141fe0(0,unaff_r7 + 0x28);
    uVar9 = *(uint *)(unaff_r7 + 0x28);
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    iVar7 = *(int *)(unaff_r9 + 0x58);
    uVar10 = *(int *)(unaff_r7 + 0x30) / 1000000;
    uVar2 = *(undefined4 *)(iVar7 + 0x18c);
    unaff_r5 = ((iVar1 + ((((iVar1 << 5 | uVar9 >> 0x1b) - iVar1) - (uint)(uVar9 * 0x20 < uVar9)) *
                          4 | uVar9 * 0x1f >> 0x1e) + (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 |
               uVar9 * 0x7d >> 0x1d) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9 * 1000,uVar10);
    *(uint *)(unaff_r7 + 4) = uVar9 * 1000 + uVar10;
    FUN_0c67ddfc(uVar2);
    FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x188));
    FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x184));
    FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x180));
    FUN_0c67ddfc(iVar12);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
  } while( true );
}


