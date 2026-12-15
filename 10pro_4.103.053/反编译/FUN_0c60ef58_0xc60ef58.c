// FUN_0c60ef58 @ 0xc60ef58  (thumb)

void FUN_0c60ef58(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_20 [12];
  
  uVar3 = FUN_0c60e824();
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  func_0x0c595e00(param_1 + 0xf0,0,0x328);
  func_0x0c597080(param_1 + 0x6c,param_1 + 0xf0);
  iVar4 = *(int *)(param_1 + 0x68);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(iVar4 + 100))(iVar4);
  }
  func_0x0c597080(param_1 + 0x8c,iVar4);
  func_0x0c596b90(param_1 + 0xac,0);
  FUN_0c9005fc(auStack_20,10);
  func_0x0c596b90(param_1 + 0xcc,auStack_20[0]);
  FUN_0c60e8dc(*(undefined4 *)(param_1 + 0x68),&UNK_0c60f0cd,param_1);
  uVar3 = FUN_0c8f7330(0x280001,&UNK_0c60f1b1,0,param_1);
  *(undefined4 *)(param_1 + 0x418) = uVar3;
  uVar3 = FUN_0c8f7330(9,0xc60eeb1,0,param_1);
  *(undefined4 *)(param_1 + 0x18) = 0xc60ee91;
  *(undefined4 *)(param_1 + 0xc) = 0xc60eb65;
  *(undefined4 *)(param_1 + 0x41c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = 0xc60ee59;
  *(undefined4 *)(param_1 + 0x10) = 0xc60eb75;
  *(undefined4 *)(param_1 + 0x14) = 0xc60eb85;
  *(undefined4 *)(param_1 + 0x20) = 0xc60eba9;
  *(undefined4 *)(param_1 + 0x24) = 0xc60ebe9;
  *(undefined4 *)(param_1 + 0x28) = 0xc60ec51;
  *(undefined4 *)(param_1 + 0x2c) = 0xc60ec61;
  *(undefined4 *)(param_1 + 0x30) = 0xc60ec8d;
  *(undefined **)(param_1 + 0x34) = &UNK_0c60f155;
  *(undefined **)(param_1 + 0x38) = &UNK_0c60f11d;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c60f0e9;
  *(undefined **)(param_1 + 0x40) = &UNK_0c60f0bd;
  *(undefined4 *)(param_1 + 0x44) = 0xc60ecf9;
  *(undefined4 *)(param_1 + 0x48) = 0xc60ee35;
  *(undefined4 *)(param_1 + 0x4c) = 0xc60ed11;
  *(undefined4 *)(param_1 + 0x50) = 0xc60ee11;
  *(undefined4 *)(param_1 + 0x54) = 0xc60edc1;
  *(undefined4 *)(param_1 + 0x58) = 0xc60edb1;
  *(undefined4 *)(param_1 + 0x5c) = 0xc60eda1;
  *(undefined4 *)(param_1 + 0x60) = 0xc60ed91;
  *(undefined4 *)(param_1 + 100) = 0xc60ed81;
  iVar4 = *(int *)(param_1 + 0x68);
  if (iVar4 == 0) {
    return;
  }
  uVar1 = (**(code **)(iVar4 + 0x30))();
  uVar6 = uVar1;
  if (0x13 < (int)uVar1) {
    uVar6 = 0x14;
  }
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  *(uint *)(param_1 + 0xf0) = uVar6;
  if (0 < (int)uVar1) {
    iVar4 = 0;
    iVar5 = param_1 + 0xf8;
    do {
      while (iVar2 = *(int *)(param_1 + 0x68), iVar2 = (**(code **)(iVar2 + 0x34))(iVar2,iVar4),
            iVar2 == 0) {
        iVar4 = iVar4 + 1;
        func_0x0c595e00();
        iVar5 = iVar5 + 0x28;
        if ((int)uVar6 <= iVar4) goto LAB_0c60ef44;
      }
      iVar4 = iVar4 + 1;
      func_0x0c596958(iVar5,iVar2,0x28);
      iVar5 = iVar5 + 0x28;
    } while (iVar4 < (int)uVar6);
  }
LAB_0c60ef44:
  (*(code *)0x1c0658c5)(param_1 + 0x6c,param_1 + 0xf0);
  return;
}


