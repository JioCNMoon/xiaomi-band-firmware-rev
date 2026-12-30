// FUN_0c3bbd90 @ 0xc3bbd90  (thumb)

undefined4 FUN_0c3bbd90(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 <= param_4) {
    if (param_3 != param_4) {
      return 0xffffffff;
    }
    if (*(short *)(param_1 + 2) <= *(short *)(param_2 + 2)) {
      if (*(short *)(param_1 + 2) == *(short *)(param_2 + 2)) {
        return 0;
      }
      return 0xffffffff;
    }
  }
  return 1;
}


