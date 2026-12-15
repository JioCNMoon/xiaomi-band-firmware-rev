// FUN_0c5fc688 @ 0xc5fc688  (thumb)

void FUN_0c5fc688(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c5fc4a0();
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  iVar4 = FUN_0c5fc060();
  *(char *)(param_1 + 0x290) = (char)iVar4;
  if ((iVar4 != 0) && (iVar4 = FUN_0c5fc070(), iVar4 != 0)) {
    *(int *)(param_1 + 0x34) = iVar4;
    FUN_0ca4ef40(6,0,0x2cc45b9c,0x2cc454b0,0x2cdc4bd4);
  }
  iVar6 = 0;
  iVar4 = param_1;
  do {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x34) + 0x1c))(iVar6);
    if (iVar5 != 0) {
      func_0x0c595e30(iVar4 + 0xd8,iVar5,0x68);
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 0x68;
  } while (iVar6 != 4);
  func_0x0c597080(param_1 + 0x38,param_1 + 0xd8);
  uVar3 = FUN_0c5f484c();
  *(undefined4 *)(param_1 + 0x278) = uVar3;
  uVar3 = FUN_0c5f48a0();
  *(undefined4 *)(param_1 + 0x27c) = uVar3;
  uVar1 = FUN_0c5f4984();
  *(undefined1 *)(param_1 + 0x280) = uVar1;
  uVar3 = FUN_0c5f4934();
  *(undefined4 *)(param_1 + 0x284) = uVar3;
  func_0x0c597080(param_1 + 0x58,param_1 + 0x278);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x20))(&uStack_20);
  *(undefined4 *)(param_1 + 0x288) = uStack_20;
  *(undefined4 *)(param_1 + 0x28c) = uStack_1c;
  func_0x0c597080(param_1 + 0x78,param_1 + 0x288);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0x24))();
  func_0x0c597080(param_1 + 0x98,uVar3);
  func_0x0c596b90(param_1 + 0xb8,0);
  *(undefined4 *)(param_1 + 0xc) = 0xc5fc531;
  *(undefined4 *)(param_1 + 0x10) = 0xc5fc54d;
  *(undefined4 *)(param_1 + 0x14) = 0xc5fc569;
  *(undefined4 *)(param_1 + 0x18) = 0xc5fc5f5;
  *(undefined4 *)(param_1 + 0x2c) = 0xc5fc595;
  *(undefined4 *)(param_1 + 0x30) = 0xc5fc585;
  *(undefined4 *)(param_1 + 0x24) = 0xc5fc5d5;
  *(undefined4 *)(param_1 + 0x28) = 0xc5fc5b5;
  *(undefined4 *)(param_1 + 0x20) = 0xc5fc5a5;
  *(undefined4 *)(param_1 + 0x1c) = 0xc5fc669;
  iVar4 = FUN_0c5fc4a0();
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == 0) {
    uStack_20 = 0x2cdc42a8;
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
    return;
  }
  piVar2 = (int *)FUN_0ca58054(0x14);
  if (piVar2 == (int *)0x0) {
    uStack_20 = 0x2cdc42a8;
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
  }
  else {
    piVar2[2] = 0xc5fc7d1;
    piVar2[3] = param_1;
    *(undefined1 *)(piVar2 + 4) = 0;
    iVar6 = *(int *)(iVar4 + 0x10);
    *piVar2 = iVar4 + 0xc;
    piVar2[1] = iVar6;
    **(int **)(iVar4 + 0x10) = (int)piVar2;
    *(int **)(iVar4 + 0x10) = piVar2;
  }
  return;
}


