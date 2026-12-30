// FUN_0c71fa28 @ 0xc71fa28  (thumb)

void FUN_0c71fa28(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar2 + 0xf0));
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(param_2 + 8) = param_1 + 0x68;
  *(int *)(*(int *)(param_1 + 0x68) + 4) = param_2 + 4;
  *(int *)(param_1 + 0x68) = param_2 + 4;
  FUN_0c642850(*(undefined4 *)(iVar2 + 0xf0));
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (uVar1 < 4) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar3 + 0xf0));
  for (iVar2 = *(int *)(param_1 + 0x6c); param_1 + 0x68 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
  }
  FUN_0c642850(*(undefined4 *)(iVar3 + 0xf0));
  FUN_0c130cf8(6,0x2cc26d64);
  return;
}


