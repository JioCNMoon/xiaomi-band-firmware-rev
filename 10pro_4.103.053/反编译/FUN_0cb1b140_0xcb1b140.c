// FUN_0cb1b140 @ 0xcb1b140  (thumb)

void FUN_0cb1b140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 auStack_38 [9];
  
  if (param_5 == 0) {
    FUN_0cb1a94c(auStack_38);
    auStack_38[0] = 1;
  }
  else {
    FUN_0cb1a9cc(auStack_38);
  }
  FUN_0cb1a9cc(param_3,param_1);
  FUN_0cb1a9cc(param_4,param_2);
  FUN_0cb1b10c(param_1,param_2,auStack_38);
  FUN_0cb1aff0(param_1,param_2,auStack_38);
  FUN_0cb1b10c(param_3,param_4,auStack_38);
  return;
}


