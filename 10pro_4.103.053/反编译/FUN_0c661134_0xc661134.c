// FUN_0c661134 @ 0xc661134  (thumb)

void FUN_0c661134(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(param_1 + 0x118) = param_3;
  uVar6 = FUN_0c8fadf4();
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  (**(code **)(*(int *)(param_1 + 0x68) + 0x34))(*(int *)(param_1 + 0x68));
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x68) + 0x30))();
  uVar3 = puVar1[1];
  uVar5 = puVar1[2];
  uVar4 = puVar1[3];
  *(undefined4 *)(param_1 + 0x100) = *puVar1;
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  *(undefined4 *)(param_1 + 0x108) = uVar5;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  uVar3 = puVar1[5];
  *(undefined4 *)(param_1 + 0x110) = puVar1[4];
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  uVar3 = FUN_0c8ee4cc(0x2cd80e48,3,&UNK_0c660f55,param_1);
  *(undefined4 *)(param_1 + 0x140) = uVar3;
  uVar3 = FUN_0c8ee4cc(0x2cd80e48,1,&UNK_0c660f55,param_1);
  *(undefined4 *)(param_1 + 0x144) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc590a4,0x2cc59350,0x2cdcbb30);
  if (*(int *)(param_1 + 0x138) == 0) {
    iVar2 = FUN_0c8a620c(0xe0000006,0x2cc590b8);
    *(int *)(param_1 + 0x138) = iVar2;
    if (iVar2 != 0) {
      FUN_0c8a641c();
    }
  }
  *(undefined1 *)(param_1 + 0x14c) = 1;
  (**(code **)(*(int *)(param_1 + 0x68) + 0x44))(*(int *)(param_1 + 0x68),1);
  (*(code *)0x1c065829)(param_1 + 0xac,1);
  return;
}


