// FUN_0c307b8a @ 0xc307b8a  (thumb)

void FUN_0c307b8a(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0xddc + iVar1 * 8) == param_2) {
      *(undefined4 *)(param_1 + (iVar1 + 0x1bb) * 8 + 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  if (param_2 != 0) {
    FUN_0c070790();
    *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
  }
  return;
}


