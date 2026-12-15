// FUN_0ca2e534 @ 0xca2e534  (thumb)

void FUN_0ca2e534(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xdc4)) {
    if (*(uint *)(param_1 + 0xdc8) < 0x5f5e101) {
      iVar1 = *(uint *)(param_1 + 0xdc8) + 1;
      *(int *)(param_1 + 0xdc8) = iVar1;
      *(int *)(param_2 + 8) = iVar1;
    }
    else {
      if (*(int *)(param_1 + 0xdc4) != 1) {
        iVar2 = 0x1c;
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0xdc0) + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0x1c;
        } while (iVar1 < *(int *)(param_1 + 0xdc4));
      }
      *(undefined4 *)(param_1 + 0xdc8) = 1;
      *(undefined4 *)(param_2 + 8) = 1;
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
  }
  return;
}


