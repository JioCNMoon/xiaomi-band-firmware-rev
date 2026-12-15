// FUN_0c7a8408 @ 0xc7a8408  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a7b9a) */

void FUN_0c7a8408(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  iVar3 = FUN_0c7a7b7c();
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a220,0x2cc91f4c,0x2cde3c7c);
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xc7a7c79;
  *(undefined4 *)(param_1 + 0x10) = 0xc7a7cad;
  *(undefined4 *)(param_1 + 0x14) = 0xc7a7ccd;
  *(undefined4 *)(param_1 + 0x18) = 0xc7a8705;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7a7ced;
  *(undefined4 *)(param_1 + 0x20) = 0xc7a83f9;
  *(undefined4 *)(param_1 + 0x24) = 0xc7a83d5;
  *(undefined4 *)(param_1 + 0x3c) = 0xc7a83e9;
  *(undefined4 *)(param_1 + 0x28) = 0xc7a83c1;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7a83ad;
  *(undefined4 *)(param_1 + 0x30) = 0xc7a8399;
  *(undefined4 *)(param_1 + 0x34) = 0xc7a8385;
  *(undefined4 *)(param_1 + 0x40) = 0xc7a835d;
  *(undefined4 *)(param_1 + 0x38) = 0xc7a8371;
  *(undefined4 *)(param_1 + 0x44) = 0xc7a8349;
  *(undefined4 *)(param_1 + 0x48) = 0xc7a8335;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7a8321;
  *(undefined4 *)(param_1 + 0x50) = 0xc7a830d;
  *(undefined4 *)(param_1 + 0x54) = 0xc7a82f9;
  *(undefined4 *)(param_1 + 0x58) = 0xc7a82e5;
  *(undefined4 *)(param_1 + 0x5c) = 0xc7a82d1;
  *(undefined4 *)(param_1 + 0x60) = 0xc7a82bd;
  *(undefined4 *)(param_1 + 100) = 0xc7a82a9;
  *(undefined4 *)(param_1 + 0x68) = 0xc7a8295;
  *(undefined4 *)(param_1 + 0x6c) = 0xc7a8281;
  *(undefined4 *)(param_1 + 0x70) = 0xc7a826d;
  *(undefined4 *)(param_1 + 0x74) = 0xc7a8259;
  *(undefined4 *)(param_1 + 0x78) = 0xc7a8245;
  *(int *)(param_1 + 0x80) = iVar3;
  *(undefined4 *)(param_1 + 0x84) = param_2;
  func_0x0c595e00(param_1 + 0x88,0,0x40);
  iVar6 = *(int *)(param_1 + 0x80);
  uVar4 = (**(code **)(iVar6 + 0x38))();
  func_0x0c596b90(param_1 + 0xdc,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x5c))();
  func_0x0c596b90(param_1 + 0xfc,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x6c))();
  func_0x0c596b90(param_1 + 0x11c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x44))();
  *(undefined4 *)(param_1 + 0xd0) = uVar4;
  uVar10 = (**(code **)(iVar6 + 0x2c))();
  *(undefined8 *)(param_1 + 200) = uVar10;
  uVar4 = FUN_0c7a7de8(param_1 + 0x80);
  func_0x0c596b90(param_1 + 0x13c,uVar4);
  uVar8 = *(uint *)(param_1 + 200);
  iVar7 = *(int *)(param_1 + 0xcc);
  lVar1 = *(longlong *)(param_1 + 200);
  uVar5 = *(uint *)(param_1 + 0xd0);
  lVar11 = FUN_0ca4fa14(0);
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  bVar9 = uVar8 < (uint)lVar11;
  if ((int)((iVar7 - iVar3) - (uint)bVar9) < 0 ==
      (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar9))) {
    lVar11 = 0;
  }
  else {
    lVar11 = lVar11 - lVar1;
  }
  iVar3 = uVar5 - (uint)lVar11;
  iVar7 = -(int)((ulonglong)lVar11 >> 0x20) - (uint)(uVar5 < (uint)lVar11);
  if (iVar7 < (int)(uint)(iVar3 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0ca9dcb8(iVar3,iVar7,0xe10,0);
    if (0x5f < uVar5) {
      uVar5 = 0x60;
    }
  }
  func_0x0c596b90(param_1 + 0x15c,uVar5);
  uVar4 = (**(code **)(iVar6 + 0x50))();
  func_0x0c596b90(param_1 + 0x17c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x20))();
  func_0x0c596b90(param_1 + 0x19c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x1c))();
  func_0x0c596b90(param_1 + 0x1bc,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x60))();
  func_0x0c596b90(param_1 + 0x1dc,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x70))();
  func_0x0c596b90(param_1 + 0x1fc,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x74))();
  func_0x0c596b90(param_1 + 0x21c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x7c))();
  func_0x0c596b90(param_1 + 0x23c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x30))();
  func_0x0c596b90(param_1 + 0x25c,uVar4);
  func_0x0c596b90(param_1 + 0x27c,*(undefined4 *)(param_1 + 0xd0));
  func_0x0c597080(param_1 + 0x29c,param_1 + 200);
  uVar4 = (**(code **)(iVar6 + 0x4c))();
  *(undefined4 *)(param_1 + 0xd4) = uVar4;
  func_0x0c597080(param_1 + 700);
  uVar4 = (**(code **)(iVar6 + 0x54))();
  *(undefined4 *)(param_1 + 0xd8) = uVar4;
  func_0x0c597080(param_1 + 0x2dc,param_1 + 0xd8);
  FUN_0c7a7f80(param_1 + 0x80);
  func_0x0c597080(param_1 + 0x2fc,param_1 + 0x88);
  uVar4 = (**(code **)(iVar6 + 0x40))();
  func_0x0c597080(param_1 + 0x31c,uVar4);
  uVar4 = (**(code **)(iVar6 + 100))();
  func_0x0c597080(param_1 + 0x33c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x68))();
  func_0x0c597080(param_1 + 0x35c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x3c))();
  func_0x0c597080(param_1 + 0x37c,uVar4);
  uVar4 = (**(code **)(iVar6 + 0x78))();
  func_0x0c597080(param_1 + 0x39c,uVar4);
  iVar3 = *(int *)(param_1 + 0x80);
  if (iVar3 != 0) {
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
      return;
    }
    piVar2 = (int *)FUN_0ca58054(0x14);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
    }
    else {
      piVar2[2] = 0xc7a7ff1;
      piVar2[3] = param_1;
      *(undefined1 *)(piVar2 + 4) = 0;
      iVar6 = *(int *)(iVar3 + 0x10);
      *piVar2 = iVar3 + 0xc;
      piVar2[1] = iVar6;
      **(int **)(iVar3 + 0x10) = (int)piVar2;
      *(int **)(iVar3 + 0x10) = piVar2;
    }
    return;
  }
  return;
}


