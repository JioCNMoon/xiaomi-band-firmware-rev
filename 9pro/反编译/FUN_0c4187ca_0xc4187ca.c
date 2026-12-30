// FUN_0c4187ca @ 0xc4187ca  (thumb)

void FUN_0c4187ca(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x22c) + 0x18);
  if (-1 < iVar2 << 9) {
    FUN_0c38d438(param_1 + 0x224);
  }
  iStack_20 = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x90);
  iStack_1c = *(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x98);
  for (iVar3 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
    iVar1 = *(int *)(iVar3 + 8);
    if (-1 < iVar2 << 9) {
      FUN_0c38c8d4(iVar1,*(undefined4 *)(iVar1 + 0x22c),&iStack_20);
    }
    FUN_0c4187ca(iVar1);
  }
  return;
}


