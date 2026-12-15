// FUN_0c5dede8 @ 0xc5dede8  (thumb)

void FUN_0c5dede8(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 unaff_r6;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 unaff_r7;
  undefined4 uVar13;
  undefined4 in_lr;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    puVar15 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar15 = unaff_r4;
    puVar1 = (undefined4 *)((int)register0x00000054 + -0x30);
    if (param_2 < 2) break;
    uVar5 = 0xc5df16d;
    param_2 = param_3;
    uVar16 = FUN_0ca47fd4();
    param_1 = (int)uVar16;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar5;
    *(undefined4 **)((int)register0x00000054 + -0x40) = puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r4;
    param_3 = 0x2cc3d890;
    *(uint *)((int)register0x00000054 + -0x58) = param_2;
    FUN_0ca4ef40(6,0,0x2cc3d890,0x2cc3d780);
    if (((int)((ulonglong)uVar16 >> 0x20) != 0x2ce0a780) || (param_2 == 2)) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x48);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  }
  uVar7 = *(uint *)(param_1 + 0x48) & ~(1 << (param_2 & 0xff));
  *(uint *)(param_1 + 0x48) = uVar7;
  if ((*(char *)(param_1 + 0x45) != '\0') && ((uVar7 & 1) == 0)) {
    FUN_0c54f0fc(param_1,0x2ce0a790,0,0);
    uVar7 = *(uint *)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  if ((uVar7 & 3) != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x46) = 0;
  FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
  FUN_0c54f0fc(param_1,uRam2cdbc564,0x19,0);
  *puVar1 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0ca46938(puVar1,0x17,0x2ccf7e8c,0x2cbe4b04);
  iVar2 = FUN_0ca46938((undefined1 *)((int)register0x00000054 + -0x2b),0x11,0x2cc3a310,
                       *(undefined4 *)(param_1 + 0xc4));
  puVar11 = (undefined1 *)((int)register0x00000054 + -0x2b);
  FUN_0ca46938(puVar11 + iVar2,0x11 - iVar2,0x2cc3a310,*(undefined4 *)(param_1 + 0xf4));
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar1;
  FUN_0ca4ef40(4,0,0x2cbc301c,uVar5);
  *puVar1 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0ca46938(puVar1,0x17,0x2ccf7e8c,0x2cc3a318);
  iVar2 = FUN_0ca46938(puVar11,0x11,0x2cc3a310,*(undefined4 *)(param_1 + 200));
  FUN_0ca46938(puVar11 + iVar2,0x11 - iVar2,0x2cc3a310,*(undefined4 *)(param_1 + 0xf8));
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar1;
  FUN_0ca4ef40(4,0,0x2cbc301c,uVar5);
  *puVar1 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0ca46938(puVar1,0x17,0x2ccf7e8c,0x2cc3a320);
  iVar2 = FUN_0ca46938((undefined1 *)((int)register0x00000054 + -0x2a),0x10,0x2cc3a310,
                       *(undefined4 *)(param_1 + 0xcc));
  FUN_0ca46938((undefined1 *)((int)register0x00000054 + iVar2 + -0x2a),0x10 - iVar2,0x2cc3a310,
               *(undefined4 *)(param_1 + 0xfc));
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar1;
  FUN_0ca4ef40(4,0,0x2cbc301c,uVar5);
  *puVar1 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0ca46938(puVar1,0x17,0x2ccf7e8c,0x2cc7963c);
  iVar2 = *(int *)(param_1 + 0x74);
  uVar7 = *(uint *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0x7c);
  if (uVar7 < (uint)(iVar3 + iVar2)) {
    iVar2 = (uVar7 + 1) - iVar3;
  }
  else {
    if (uVar7 != 0xffffffff) {
      iVar3 = (uVar7 + 1) - iVar2;
    }
    else {
      iVar2 = -iVar3;
      iVar3 = -1;
    }
    if (uVar7 != 0xffffffff) {
      *(int *)(param_1 + 0x7c) = iVar3;
    }
  }
  iVar3 = FUN_0ca46938((undefined1 *)((int)register0x00000054 + -0x2a),0x10,0x2cc3a310,iVar2);
  iVar2 = *(int *)(param_1 + 0x88);
  uVar7 = *(uint *)(param_1 + 0x8c);
  iVar8 = *(int *)(param_1 + 0x90);
  if (uVar7 < (uint)(iVar8 + iVar2)) {
    iVar2 = (uVar7 + 1) - iVar8;
  }
  else {
    if (uVar7 != 0xffffffff) {
      iVar8 = (uVar7 + 1) - iVar2;
    }
    else {
      iVar2 = -iVar8;
      iVar8 = -1;
    }
    if (uVar7 != 0xffffffff) {
      *(int *)(param_1 + 0x90) = iVar8;
    }
  }
  FUN_0ca46938((undefined1 *)((int)register0x00000054 + iVar3 + -0x2a),0x10 - iVar3,0x2cc3a310,iVar2
              );
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar1;
  FUN_0ca4ef40(4,0,0x2cbc301c,uVar5);
  *puVar1 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0ca46938(puVar1,0x17,0x2ccf7e8c,0x2cbee3c4);
  FUN_0ca46938((undefined1 *)((int)register0x00000054 + -0x2a),0x10,0x2cd1f2d8,
               *(byte *)(param_1 + 0xc1) ^ 1);
  FUN_0ca46938((undefined1 *)((int)register0x00000054 + -0x28),0xe,0x2cd1f2d8,
               *(byte *)(param_1 + 0xf1) ^ 1);
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar1;
  FUN_0ca4ef40(4,0,0x2cbc301c,uVar5);
  *(undefined4 *)((int)register0x00000054 + -0x38) = *(undefined4 *)(param_1 + 0x68);
  FUN_0ca4ef40(4,0,0x2cc3a328,*(undefined4 *)(param_1 + 0x110));
  if (*(char *)(param_1 + 0x104) != '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x110);
    *(undefined1 *)(param_1 + 0x104) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x34) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,uVar5);
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(char *)(param_1 + 0x10c) != '\0') {
    *(undefined1 *)(param_1 + 0x10c) = 0;
    uVar5 = *(undefined4 *)(param_1 + 0x110);
    *(undefined4 *)((int)register0x00000054 + -0x34) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)((int)register0x00000054 + -0x38) = 1;
    FUN_0ca4ef40(4,0,0x2cc342cc,uVar5);
  }
  iVar2 = *(int *)(param_1 + 0x74);
  uVar4 = *(uint *)(param_1 + 0x78);
  uVar7 = *(uint *)(param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (uVar4 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(param_1 + 0x7c) = uVar7;
    }
  }
  else {
    uVar9 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar7) {
        if (uVar4 + 1 == uVar7) goto LAB_0c5df044;
        uVar7 = uVar7 + 1;
        *(uint *)(param_1 + 0x7c) = uVar7;
      }
      *(uint *)(param_1 + 0x7c) = uVar9;
    }
    else {
      while ((uVar6 = uVar9, uVar7 + iVar2 <= uVar4 || (uVar6 = uVar7, uVar4 - uVar7 != -1))) {
        uVar7 = uVar6 + 1;
        *(uint *)(param_1 + 0x7c) = uVar7;
      }
    }
  }
LAB_0c5df044:
  iVar2 = *(int *)(param_1 + 0x88);
  uVar4 = *(uint *)(param_1 + 0x8c);
  uVar7 = *(uint *)(param_1 + 0x90);
  if (uVar4 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(param_1 + 0x90) = uVar7;
    }
  }
  else {
    uVar9 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar7) {
        if (uVar4 + 1 == uVar7) goto LAB_0c5df08e;
        uVar7 = uVar7 + 1;
        *(uint *)(param_1 + 0x90) = uVar7;
      }
      *(uint *)(param_1 + 0x90) = uVar9;
    }
    else {
      while ((uVar6 = uVar9, iVar2 + uVar7 <= uVar4 || (uVar6 = uVar7, uVar4 - uVar7 != -1))) {
        uVar7 = uVar6 + 1;
        *(uint *)(param_1 + 0x90) = uVar7;
      }
    }
  }
LAB_0c5df08e:
  func_0x0c596e18(param_1 + 0x98,0,0x38);
  func_0x0c596e18(param_1 + 0xd0,0,0x30);
  *(undefined4 *)(param_1 + 0x68) = 0;
  uVar5 = *puVar15;
  uVar10 = *(undefined4 *)((int)register0x00000054 + -0x10);
  uVar12 = *(undefined4 *)((int)register0x00000054 + -0xc);
  uVar13 = *(undefined4 *)((int)register0x00000054 + -8);
  uVar14 = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc3d780;
  *(undefined4 *)((int)register0x00000054 + -8) = 0x2cc3d884;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar13;
  *puVar15 = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -4)
    ;
    FUN_0c9fbb04(6,0,*(undefined4 *)((int)register0x00000054 + -8),
                 (undefined1 *)((int)register0x00000054 + -0x24));
  }
  return;
}


