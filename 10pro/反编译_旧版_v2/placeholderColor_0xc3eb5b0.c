// placeholderColor @ 0xc3eb5b0  (FUN_0c3a2658)

undefined4 placeholderColor(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    func_0x0c130d20(3,0x2cb81304,0x2cb81130,0x2cb812f4);
  }
  else {
    iVar1 = func_0x0c69757c(*param_1,param_3,0x400);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb81330,0x2cb81130,0x2cb812f4,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


