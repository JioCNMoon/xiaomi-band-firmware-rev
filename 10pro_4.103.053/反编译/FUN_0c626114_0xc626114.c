// FUN_0c626114 @ 0xc626114  (thumb)

void FUN_0c626114(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xc625fbd;
  *(undefined4 *)(param_1 + 0x10) = 0xc625fcd;
  *(undefined4 *)(param_1 + 0x2c) = 0xc626035;
  *(undefined4 *)(param_1 + 0x30) = 0xc6260a5;
  *(undefined4 *)(param_1 + 0x24) = 0xc626011;
  *(undefined4 *)(param_1 + 0x28) = 0xc626021;
  *(undefined4 *)(param_1 + 0x14) = 0xc625fe1;
  *(undefined4 *)(param_1 + 0x18) = 0xc6260e9;
  *(undefined4 *)(param_1 + 0x38) = 0xc626085;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6260b5;
  *(undefined4 *)(param_1 + 0x20) = 0xc625ff5;
  *(undefined4 *)(param_1 + 0x34) = 0xc626095;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  func_0x0c596b90(param_1 + 0x40,0);
  iVar1 = FUN_0c625bb8();
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4dba0,0x2cc75950,0x2cdc7440);
    return;
  }
  func_0x0c596e18(param_1 + 0xa0,0,0x24c);
  piVar6 = (int *)(param_1 + 0x9c);
  puVar5 = (undefined4 *)(param_1 + 0xb8);
  while( true ) {
    iVar2 = (**(code **)(iVar1 + 0x24))(iVar4);
    iVar1 = iVar2;
    if (0x13 < iVar2) {
      iVar1 = 0x14;
    }
    piVar6 = piVar6 + 1;
    *piVar6 = iVar1;
    if (0 < iVar2) {
      iVar2 = 0;
      puVar7 = puVar5;
      do {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x28))(iVar4,iVar2);
        iVar2 = iVar2 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar3;
      } while (iVar2 < iVar1);
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x14;
    if (iVar4 == 7) break;
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  func_0x0c597080(param_1 + 0x60,param_1 + 0xa0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))();
  func_0x0c596b90(param_1 + 0x80,uVar3);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar6 = (int *)FUN_0ca58054(0x14);
  if (piVar6 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar6[2] = 0xc62625d;
    piVar6[3] = param_1;
    *(undefined1 *)(piVar6 + 4) = 0;
    iVar4 = *(int *)(iVar1 + 0x10);
    *piVar6 = iVar1 + 0xc;
    piVar6[1] = iVar4;
    **(int **)(iVar1 + 0x10) = (int)piVar6;
    *(int **)(iVar1 + 0x10) = piVar6;
  }
  return;
}


