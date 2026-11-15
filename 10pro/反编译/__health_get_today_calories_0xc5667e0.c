// __health_get_today_calories @ 0xc5667e0  (FUN_0c3a2658)

void __health_get_today_calories(void)

{
  char cVar1;
  char cStack_11;
  
  cVar1 = cRam2011cf68;
  if (cRam2011cf68 != '\0') {
    return;
  }
  cStack_11 = cRam2011cf68;
  cRam2011cf68 = 1;
  func_0x0c566b44(&cStack_11,1,0x2cbd90ec);
  cRam2011cf6a = cStack_11;
  cStack_11 = cVar1;
  func_0x0c566b44(&cStack_11,1,0x2cbd9154);
  cRam2011cf69 = cStack_11;
  func_0x0c9e5048(0x2cd4642c,&UNK_0c6266dd,0);
  func_0x0c9e5048(0x2cd464bc,&UNK_0c6266dd,0);
  func_0x0c130d20(6,0x2cbd91a0,0x2cbe5e7c,0x2cd37644);
  return;
}


