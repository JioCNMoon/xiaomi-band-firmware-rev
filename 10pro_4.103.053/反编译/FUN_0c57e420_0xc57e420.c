// FUN_0c57e420 @ 0xc57e420  (thumb)

void FUN_0c57e420(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  piVar4 = *(int **)(param_1 + 0x1c);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc3474c,0x2cc30ae0,0x2cbcaff0);
    return;
  }
  puVar9 = *(uint **)(param_1 + 0x250);
  puVar8 = *(uint **)(param_1 + 0x254);
  if (*(uint **)(param_1 + 0x254) != puVar9) {
    do {
      while (puVar1 = puVar8 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
        puVar8 = puVar1;
        if (puVar9 == puVar1) goto LAB_0c57e446;
      }
      puVar8 = puVar1;
    } while (puVar9 != puVar1);
LAB_0c57e446:
    piVar4 = *(int **)(param_1 + 0x1c);
  }
  *(uint **)(param_1 + 0x254) = puVar9;
  puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x34))(piVar4,param_1 + 0x250);
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = FUN_0c54f0e0(param_1);
  iVar7 = FUN_0c590b38(uVar10,uVar6,*(undefined1 *)(param_1 + 0x315));
  *(int *)(param_1 + 0x318) = iVar7;
  if (iVar7 != 0) {
    FUN_0ca4ef40(6,0,0x2cc3476c,0x2cc30ae0,0x2cbcaff0);
    iVar7 = FUN_0c5944c0(*(undefined4 *)(param_1 + 0x318),0xc57c515,param_1);
    if (iVar7 == 1) {
      iVar7 = *(int *)(param_1 + 0x318);
      if (iVar7 != 0) {
        FUN_0c5944a8(iVar7);
        FUN_0c9c1eac(iVar7,0xdc);
      }
      *(undefined4 *)(param_1 + 0x318) = 0;
    }
  }
  FUN_0c561320(*(undefined4 *)(param_1 + 0x25c));
  if (*(char *)(param_1 + 0x5b) != '\0') {
    func_0x0c596e18(&iStack_68,0,0x50);
    iStack_74 = 0;
    iStack_70 = 0;
    uStack_78 = 0;
    uStack_60 = 4;
    uStack_6c = 0;
    FUN_0ca61a5c(1,&uStack_78);
    iVar7 = iStack_74 +
            ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
             (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
    uVar2 = iStack_70 / 1000;
    iStack_68 = uStack_78 * 1000000 + uVar2;
    iStack_64 = iStack_74 +
                (((iVar7 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar7) -
                (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar2);
    uStack_5c = *puVar5;
    uStack_58 = puVar5[1];
    uStack_50 = puVar5[3];
    uStack_4c = puVar5[4];
    uStack_48 = puVar5[5];
    uStack_44 = puVar5[6];
    uStack_40 = puVar5[7];
    uStack_3c = puVar5[8];
    uStack_38 = puVar5[9];
    uStack_34 = puVar5[10];
    uStack_30 = puVar5[0xb];
    uStack_2c = puVar5[0xc];
    uStack_28 = puVar5[0xd];
    puStack_24 = (undefined4 *)puVar5[0xe];
    puStack_20 = (undefined4 *)puVar5[0xf];
    iVar7 = *(int *)(param_1 + 0x318);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    uStack_54._2_2_ = (undefined2)((uint)puVar5[2] >> 0x10);
    uStack_54._0_2_ = CONCAT11((char)iVar7,(char)puVar5[2]);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&iStack_68,uRam2ce0a824);
    FUN_0ca4ef40(6,0,0x2cc3479c,0x2cc30ae0,0x2cbcaff0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c54f3e8();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0x4e0);
  uStack_30 = 0x2cbcaff0;
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0);
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  FUN_0c54f124(param_1,0x2cdbc2bc,0);
  FUN_0c54f124(param_1,0x2cdbc2c4,0);
  FUN_0c54f124(param_1,0x2cdbc2c4,0,1);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_24);
  puVar3 = puStack_20;
  for (puVar5 = puStack_24; puVar3 != puVar5; puVar5 = puVar5 + 5) {
    FUN_0c54f124(param_1,*puVar5,puVar5[1],puVar5[3]);
  }
  if (puStack_24 != (undefined4 *)0x0) {
    puStack_20 = puStack_24;
    FUN_0c9c1eac(puStack_24,iStack_1c - (int)puStack_24);
  }
  FUN_0c57e24c(param_1,0);
  FUN_0c54f124(param_1,0x2cdbc2fc,0,1);
  FUN_0c54f124(param_1,0x2cdbc2fc,0,2);
  if (-1 < *(int *)(param_1 + 0x28)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  func_0x0c596e18(param_1 + 0x2c,0);
  uRam201043b0 = 0;
  uRam200d7781 = 2;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  uRam200d7780 = 5;
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}


