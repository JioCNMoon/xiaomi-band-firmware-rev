// FUN_0c545534 @ 0xc545534  (thumb)

undefined4 FUN_0c545534(int param_1,int param_2,int param_3,int param_4)

{
  if ((*(int *)(param_1 + 0x10) == *(int *)(param_3 + 0x10)) &&
     (*(int *)(param_1 + 0xc) == *(int *)(param_3 + 0xc))) {
    if (1 < param_4 - param_2) {
      if ((param_4 - param_2 != 2) || (*(int *)(param_3 + 4) <= *(int *)(param_1 + 4))) {
LAB_0c54550a:
        FUN_0c130d20(6,0x2cbcf7ac,0x2cbd229c,0x2cd35420);
        return 0;
      }
      FUN_0c130d20(6,0x2cbcf760,0x2cbd229c,0x2cd35420);
    }
  }
  else {
    param_2 = (param_4 + 0x18) - param_2;
    if (1 < param_2) {
      if ((param_2 != 2) || (*(int *)(param_3 + 4) <= *(int *)(param_1 + 4))) goto LAB_0c54550a;
      FUN_0c130d20(6,0x2cbcf780,0x2cbd229c,0x2cd35420);
    }
  }
  return 1;
}


