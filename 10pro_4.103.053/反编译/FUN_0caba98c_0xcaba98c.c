// FUN_0caba98c @ 0xcaba98c  (thumb)

void FUN_0caba98c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar2 + 0xe8));
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 100);
  *(int *)(param_2 + 8) = param_1 + 100;
  *(int *)(*(int *)(param_1 + 100) + 4) = param_2 + 4;
  *(int *)(param_1 + 100) = param_2 + 4;
  FUN_0c1e80ec(*(undefined4 *)(iVar2 + 0xe8));
  uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
  if (uVar1 < 4) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0xe8));
  for (iVar2 = *(int *)(param_1 + 0x68); param_1 + 100 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xe8));
  FUN_0ca4ef74(6,0x2cd0bd44);
  return;
}


