// FUN_0c3c2534 @ 0xc3c2534  (thumb)

void FUN_0c3c2534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int unaff_r7;
  uint uVar9;
  int unaff_r9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uVar12 = CONCAT44(param_2,param_1);
  do {
    _uStack00000018 = uVar12;
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
    LE_Set_Resolvable_Private_Address_Timeout();
    FUN_0c135d0c(10);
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
      uVar9 = piVar6[0xe];
      iVar10 = piVar6[0xf];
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
      iVar11 = piVar6[0x26];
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
           (iVar10 + ((((iVar10 << 5 | uVar9 >> 0x1b) - iVar10) - (uint)(uVar9 * 0x20 < uVar9)) * 4
                     | uVar9 * 0x1f >> 0x1e) + (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 |
           uVar9 * 0x7d >> 0x1d;
      iVar1 = *(int *)(unaff_r9 + 0x58);
      *(uint *)(unaff_r7 + 0x40) = uVar9 * 1000;
      *(int *)(unaff_r7 + 0x68) = iVar11;
      FUN_0c69df20(*(undefined4 *)(iVar1 + 0xcc),unaff_r7 + 0x38);
      FUN_0c67e7f8(uVar9,iVar10,1000,0);
      if (*(char *)(unaff_r9 + 0x5c) != '\n') break;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x28);
      iVar1 = *(int *)(unaff_r9 + 0x58);
      uVar2 = *(undefined4 *)(iVar1 + 0x18c);
      *(int *)(unaff_r7 + 4) =
           *(int *)(unaff_r7 + 0x28) * 1000 + *(int *)(unaff_r7 + 0x30) / 1000000;
      FUN_0c67ddfc(uVar2);
      FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x188));
      FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x184));
      FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x180));
      FUN_0c67ddfc(iVar11);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
      uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
      _uStack00000018 = uVar12;
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
      LE_Set_Resolvable_Private_Address_Timeout();
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    FUN_0c141fe0(0,unaff_r7 + 0x28);
    FUN_0c67ddfc(iVar11);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
  } while( true );
}


