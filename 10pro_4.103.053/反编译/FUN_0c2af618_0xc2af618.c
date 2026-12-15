// FUN_0c2af618 @ 0xc2af618  (thumb)

undefined4 FUN_0c2af618(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (param_2 != 0) {
    iVar1 = (*pcRam200d300c)(param_2);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


