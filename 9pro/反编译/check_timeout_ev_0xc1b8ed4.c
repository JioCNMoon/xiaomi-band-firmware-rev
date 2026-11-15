// check_timeout_ev @ 0xc1b8ed4  (thumb)

undefined4 check_timeout_ev(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x98) == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c068350(*(int *)(param_1 + 0x98),299,0x2c64bb12,param_2 + 0x10);
  }
  return uVar1;
}


