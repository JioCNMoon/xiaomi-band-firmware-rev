// FUN_0c7386bc @ 0xc7386bc  (thumb)

void FUN_0c7386bc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [12];
  
  *(undefined4 *)(param_1 + 0x38) = *param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_2[1];
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 != 0) {
    FUN_0c732628(iVar1,&UNK_0c7387b1,param_1 + 0x34);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x1c))(*(int *)(param_1 + 0x34),0x12);
  }
  uVar2 = FUN_0c54c764(0x2cc853a4,1);
  func_0x0c596b90(param_1 + 0x40,uVar2);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x24))(auStack_20,*(int *)(param_1 + 0x34),2,0);
  func_0x0c596b90(param_1 + 0x60,auStack_20[0]);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x24))(auStack_20,*(int *)(param_1 + 0x34),4,0);
  func_0x0c596b90(param_1 + 0x80,auStack_20[0]);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x24))(auStack_20,*(int *)(param_1 + 0x34),5,0);
  func_0x0c596b90(param_1 + 0xa0,auStack_20[0]);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x24))(auStack_20,*(int *)(param_1 + 0x34),3,0);
  func_0x0c596b90(param_1 + 0xc0,auStack_20[0]);
  *(undefined4 *)(param_1 + 0xc) = 0xc738699;
  *(undefined4 *)(param_1 + 0x10) = 0xc738665;
  *(undefined4 *)(param_1 + 0x14) = 0xc738631;
  *(undefined4 *)(param_1 + 0x18) = 0xc7385fd;
  *(undefined4 *)(param_1 + 0x24) = 0xc7385a9;
  *(undefined4 *)(param_1 + 0x28) = 0xc738599;
  *(undefined4 *)(param_1 + 0x2c) = 0xc738589;
  *(undefined4 *)(param_1 + 0x30) = 0xc738579;
  *(undefined4 *)(param_1 + 0x20) = 0xc7385b9;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7385c9;
  return;
}


