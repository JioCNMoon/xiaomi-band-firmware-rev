// FUN_0c843014 @ 0xc843014  (thumb)

void FUN_0c843014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  FUN_0c85475c(1,0x2cca3508,0x2cbaa1fc,0x68,param_4);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x48) = 6;
  if (param_1 + 8 != iVar1) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 4,0x14,0);
      bVar5 = param_1 + 8 != iVar2;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar5);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  puVar4 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  for (; puVar4 != puVar3; puVar3 = puVar3 + 1) {
    FUN_0c820584(*puVar3);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c8204e0(*(int *)(param_1 + 0x4c),param_1);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_0c81ea68(param_1);
  return;
}


