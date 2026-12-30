// FUN_0c6aef44 @ 0xc6aef44  (thumb)

undefined4 FUN_0c6aef44(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x60) = param_2;
    if (param_3 != 0) {
      *(int *)(param_1 + 100) = param_3;
      return 0;
    }
    return 3;
  }
  return 2;
}


