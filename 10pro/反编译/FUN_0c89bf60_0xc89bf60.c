// FUN_0c89bf60 @ 0xc89bf60  (thumb)

void FUN_0c89bf60(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *unaff_r5;
  
  while (param_1 != 0) {
    param_3 = *param_4;
    *param_4 = param_3 + -1;
    param_1 = 0;
  }
  if (param_3 != 0) {
    FUN_0c688864();
    return;
  }
  (**(code **)(*unaff_r5 + 8))();
  FUN_0c15ca60();
  FUN_0c688864();
  return;
}


