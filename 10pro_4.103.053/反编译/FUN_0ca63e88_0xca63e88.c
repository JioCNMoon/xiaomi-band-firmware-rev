// FUN_0ca63e88 @ 0xca63e88  (thumb)

void FUN_0ca63e88(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0xc);
    iVar1 = (*pcVar2)(*(int *)(param_1 + 4),param_2,0x20 - uVar4,pcVar2,param_4);
    param_2 = param_2 + iVar1;
    if (iVar1 < 0) break;
    uVar4 = uVar4 + iVar1;
  } while (uVar4 < 0x20);
  uVar3 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar3 + uVar4;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar3,uVar4);
  return;
}


