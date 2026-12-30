// progressColor @ 0xc3eb610  (FUN_0c3a2658)

undefined4 progressColor(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    func_0x0c130d20(3,0x2cb81370,0x2cb81130,0x2cb8135c);
  }
  else {
    iVar1 = func_0x0c697b2c();
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb813a4,0x2cb81130,0x2cb8135c,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


