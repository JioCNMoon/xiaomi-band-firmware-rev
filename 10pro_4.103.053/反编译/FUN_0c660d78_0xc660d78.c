// FUN_0c660d78 @ 0xc660d78  (thumb)

void FUN_0c660d78(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 != 1) {
    if (param_1 == 2) {
      iVar4 = param_3 + 0x100;
      puVar2 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x68) + 0x30))();
      uVar3 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)(param_3 + 0x100) = *puVar2;
      *(undefined4 *)(param_3 + 0x104) = uVar3;
      *(undefined4 *)(param_3 + 0x108) = uVar5;
      *(undefined4 *)(param_3 + 0x10c) = uVar6;
      uVar3 = puVar2[5];
      iVar1 = 0x8c;
      *(undefined4 *)(param_3 + 0x110) = puVar2[4];
      *(undefined4 *)(param_3 + 0x114) = uVar3;
      goto SUB_0c596140;
    }
    if (param_1 != 0) {
      return;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x68) + 0x1c))();
  iVar4 = param_3 + 0xec;
  uVar6 = puVar2[1];
  uVar5 = puVar2[2];
  uVar3 = puVar2[3];
  *(undefined4 *)(param_3 + 0xec) = *puVar2;
  *(undefined4 *)(param_3 + 0xf0) = uVar6;
  *(undefined4 *)(param_3 + 0xf4) = uVar5;
  *(undefined4 *)(param_3 + 0xf8) = uVar3;
  iVar1 = 0x6c;
  *(undefined2 *)(param_3 + 0xfc) = *(undefined2 *)(puVar2 + 4);
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_3 + iVar1,iVar4,uVar3,param_4);
  return;
}


