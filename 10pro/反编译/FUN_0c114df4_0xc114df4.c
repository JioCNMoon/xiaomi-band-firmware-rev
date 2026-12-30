// FUN_0c114df4 @ 0xc114df4  (thumb)

void FUN_0c114df4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xdb8)) {
    if (*(uint *)(param_1 + 0xdbc) < 0x5f5e101) {
      iVar1 = *(uint *)(param_1 + 0xdbc) + 1;
      *(int *)(param_1 + 0xdbc) = iVar1;
      *(int *)(param_2 + 8) = iVar1;
    }
    else {
      if (*(int *)(param_1 + 0xdb8) != 1) {
        iVar2 = 0x1c;
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0x1c;
        } while (iVar1 < *(int *)(param_1 + 0xdb8));
      }
      *(undefined4 *)(param_1 + 0xdbc) = 1;
      *(undefined4 *)(param_2 + 8) = 1;
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
  }
  return;
}


