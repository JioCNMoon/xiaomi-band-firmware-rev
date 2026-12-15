// FUN_0c660e10 @ 0xc660e10  (thumb)

void FUN_0c660e10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c660800();
  *(int *)(param_1 + 0x68) = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x1c))();
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    *(undefined4 *)(param_1 + 0xec) = *puVar2;
    *(undefined4 *)(param_1 + 0xf0) = uVar3;
    *(undefined4 *)(param_1 + 0xf4) = uVar4;
    *(undefined4 *)(param_1 + 0xf8) = uVar5;
    *(undefined2 *)(param_1 + 0xfc) = *(undefined2 *)(puVar2 + 4);
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x68) + 0x30))();
    uVar5 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined4 *)(param_1 + 0x10c) = puVar2[3];
    *(undefined4 *)(param_1 + 0x100) = uVar5;
    *(undefined4 *)(param_1 + 0x104) = uVar3;
    *(undefined4 *)(param_1 + 0x108) = uVar4;
    uVar4 = puVar2[4];
    uVar3 = puVar2[5];
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x110) = uVar4;
    *(undefined4 *)(param_1 + 0x114) = uVar3;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    func_0x0c597080(param_1 + 0x6c,param_1 + 0xec);
    func_0x0c597080(param_1 + 0x8c,param_1 + 0x100);
    func_0x0c596b90(param_1 + 0xac,0);
    func_0x0c596b90(param_1 + 0xcc,0);
    FUN_0c660814(*(undefined4 *)(param_1 + 0x68),0xc660d79,param_1);
    uVar3 = FUN_0c8f7330(0x40001,0xc660bbd,0,param_1);
    *(undefined4 *)(param_1 + 0x13c) = uVar3;
  }
  return;
}


