// FUN_0c6ecc00 @ 0xc6ecc00  (thumb)

void FUN_0c6ecc00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 auStack_28 [10];
  
  if (param_5 == 0) {
    FUN_0c6ebeb4(auStack_28);
    auStack_28[0] = 1;
  }
  else {
    FUN_0c6ebfc0(auStack_28,param_5);
  }
  FUN_0c6ebfc0(param_3,param_1);
  FUN_0c6ebfc0(param_4,param_2);
  FUN_0c6ecbc0(param_1,param_2,auStack_28);
  FUN_0c6eca88(param_1,param_2,auStack_28);
  FUN_0c6ecbc0(param_3,param_4,auStack_28);
  return;
}


