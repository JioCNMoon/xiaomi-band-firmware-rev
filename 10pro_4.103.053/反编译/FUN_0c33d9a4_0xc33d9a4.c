// FUN_0c33d9a4 @ 0xc33d9a4  (thumb)

void FUN_0c33d9a4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x208);
  iVar1 = *(int *)(param_1 + 0x210);
  *(int *)(param_1 + 0x20c) = iVar2;
  if (iVar1 != iVar2) {
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x210) = 0;
    if (iVar2 != 0) {
      FUN_0c9c1e9c(iVar2,iVar1 - iVar2);
      return;
    }
  }
  return;
}


