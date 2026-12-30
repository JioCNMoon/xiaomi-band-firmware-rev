// FUN_0c3bea8c @ 0xc3bea8c  (thumb)

void FUN_0c3bea8c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    compass_test();
    FUN_0c1bea34(param_1,0);
    uVar1 = 3;
  }
  else {
    compass_test(param_1,0);
    FUN_0c1bea34(param_1,3);
    uVar1 = 0;
  }
  FUN_0c1bea4c(param_1,uVar1);
  *(char *)(param_1 + 0x5a) = (char)param_2;
  return;
}


