// FUN_0c333508 @ 0xc333508  (thumb)

void FUN_0c333508(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xe) == 0) {
    *(undefined2 *)(param_1 + 0xe) = 3;
    FUN_0c331858(1,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
  }
  else if (*(short *)(param_1 + 0xe) != 3) {
    return;
  }
  FUN_0c33349c(param_1);
  return;
}


