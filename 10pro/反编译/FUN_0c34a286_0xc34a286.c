// FUN_0c34a286 @ 0xc34a286  (FUN_0c3a2658)

void FUN_0c34a286(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  char cVar1;
  byte bStack_11;
  
  bStack_11 = param_4;
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb6d658);
  }
  else {
    func_0x0c349adc(param_1,2,&bStack_11,1);
  }
  func_0x0c135d0c(10);
  cVar1 = -1;
  do {
    if (-1 < (int)((uint)bStack_11 << 0x1d)) {
      return;
    }
    func_0x0c349b78(param_1,2,&bStack_11,1);
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


