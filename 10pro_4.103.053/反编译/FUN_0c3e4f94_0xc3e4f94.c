// FUN_0c3e4f94 @ 0xc3e4f94  (thumb)

void FUN_0c3e4f94(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if ((*param_1 != 0) && (param_1[1] != param_2)) {
    param_1[1] = param_2;
    FUN_0c3e4d30();
    (*(code *)0x1c02b969)(*param_1,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


