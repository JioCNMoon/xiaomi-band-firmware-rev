// hwtimer_alloc @ 0xc6edf38  (FUN_0c3a2658)

undefined4 hwtimer_alloc(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c6ee010();
  *param_1 = iVar1;
  func_0x0c6f2da4(0x2cd88354,0x2cd88304,0x2cd882f5,0x2cd883cc,0x15,*param_1);
  iVar1 = *param_1;
  if (iVar1 == 0xa5) {
    *param_1 = 0xa5;
    func_0x0c6ee394();
    return 0;
  }
  if (iVar1 < 0xa6) {
    if (iVar1 == 2) {
      *param_1 = 0xff;
      return 0;
    }
    if ((1 < iVar1) && (iVar1 - 3U < 5)) {
      *param_1 = 2;
      return 0;
    }
  }
  *param_1 = 0;
  func_0x0c6ee394();
  return 0;
}


