// FUN_0c6aad98 @ 0xc6aad98  (thumb)

undefined4 FUN_0c6aad98(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 1;
  }
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
    return 0;
  }
  return 2;
}


