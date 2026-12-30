// FUN_0c324b44 @ 0xc324b44  (thumb)

undefined4 FUN_0c324b44(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      if (*(short *)(param_2 + 10) == 0) {
        FUN_0c31f0dc();
      }
      else {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
      }
    }
    FUN_0c324928(param_1,0,1);
  }
  return 1;
}


