// FUN_0c739b88 @ 0xc739b88  (thumb)

void FUN_0c739b88(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char acStack_20 [12];
  
  *(undefined4 *)(param_1 + 0x78) = *param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_2[1];
  iVar3 = param_1 + 0x74;
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x74) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))(iVar1,5);
    (**(code **)(*(int *)(param_1 + 0x74) + 0x1c))(*(int *)(param_1 + 0x74),6);
  }
  uVar2 = FUN_0c8f7330(0x160009,0xc7391e1,0,iVar3);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar2 = FUN_0c8f7330(0x160008,0xc7391e1,0,iVar3);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  uVar2 = FUN_0c8f7330(0x160014,0xc7391e1,0,iVar3);
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  uVar2 = FUN_0c8f7330(5,0xc7391e1,0,iVar3);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  uVar2 = FUN_0c8f7330(0x76,0xc7391e1,0,iVar3);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  uVar2 = FUN_0c8fb660();
  func_0x0c596b90(param_1 + 0x94,uVar2);
  FUN_0c9005fc(acStack_20,4);
  func_0x0c596b90(param_1 + 0xb4,acStack_20[0] == '\x01');
  FUN_0c9005fc(acStack_20,3);
  func_0x0c596b90(param_1 + 0xd4,acStack_20[0] == '\x02');
  uVar2 = FUN_0c8fb718();
  func_0x0c596b90(param_1 + 0xf4,uVar2);
  uVar4 = 0;
  iVar1 = param_1 + 0x114;
  do {
    uVar2 = FUN_0c903238(uVar4 & 0xff);
    uVar4 = uVar4 + 1;
    func_0x0c596b90(iVar1,uVar2);
    iVar1 = iVar1 + 0x20;
  } while (uVar4 != 4);
  uVar2 = FUN_0c739988();
  func_0x0c597080(param_1 + 0x194,uVar2);
  *(undefined4 *)(param_1 + 0xc) = 0xc7397c5;
  *(undefined4 *)(param_1 + 0x10) = 0xc739771;
  *(undefined4 *)(param_1 + 0x14) = 0xc73925d;
  *(undefined4 *)(param_1 + 0x18) = 0xc739279;
  *(undefined4 *)(param_1 + 0x28) = 0xc73971d;
  *(undefined4 *)(param_1 + 0x2c) = 0xc739b15;
  *(undefined4 *)(param_1 + 0x1c) = 0xc739295;
  *(undefined4 *)(param_1 + 0x24) = 0xc73974d;
  *(undefined4 *)(param_1 + 0x38) = 0xc7396bd;
  *(undefined4 *)(param_1 + 0x3c) = 0xc7396a5;
  *(undefined4 *)(param_1 + 0x30) = 0xc7396f9;
  *(undefined4 *)(param_1 + 0x34) = 0xc7396d5;
  *(undefined4 *)(param_1 + 0x40) = 0xc7392b1;
  *(undefined4 *)(param_1 + 0x44) = 0xc739669;
  *(undefined4 *)(param_1 + 0x48) = 0xc739659;
  *(undefined4 *)(param_1 + 0x4c) = 0xc739649;
  *(undefined4 *)(param_1 + 0x50) = 0xc739639;
  *(undefined4 *)(param_1 + 0x54) = 0xc739625;
  *(undefined4 *)(param_1 + 0x58) = 0xc73980d;
  *(undefined4 *)(param_1 + 0x5c) = 0xc739679;
  *(undefined4 *)(param_1 + 0x60) = 0xc7395f9;
  *(undefined4 *)(param_1 + 100) = 0xc739499;
  *(undefined4 *)(param_1 + 0x68) = 0xc7393a5;
  *(undefined4 *)(param_1 + 0x6c) = 0xc73982d;
  *(undefined4 *)(param_1 + 0x20) = 0xc73984d;
  *(undefined4 *)(param_1 + 0x70) = 0xc73993d;
  return;
}


