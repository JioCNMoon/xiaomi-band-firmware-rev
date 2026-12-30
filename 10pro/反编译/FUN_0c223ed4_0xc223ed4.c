// FUN_0c223ed4 @ 0xc223ed4  (thumb)

void FUN_0c223ed4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x68);
  **(int **)(param_1 + 0x6c) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x6c);
  uVar1 = *(uint *)(param_1 + 0x5c);
  if ((int)(uVar1 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x5c) = uVar1 & 0xfffffffb;
    iVar2 = *(int *)(param_1 + 4);
    if (-1 < (int)(uVar1 << 0x1c)) {
      if (*(int *)(iVar2 + 0x118) != iVar2 + 0x118) {
        return;
      }
      goto FUN_0c223f12;
    }
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x118) != iVar2 + 0x118) {
    return;
  }
FUN_0c223f12:
  FUN_0c21fc30(iVar2 + 0x1b8);
  return;
}


