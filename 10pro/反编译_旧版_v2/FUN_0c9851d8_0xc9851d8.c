// NULL @ 0xc9851d8  (FUN_0c3a2658)

byte NULL(undefined4 param_1)

{
  int iVar1;
  byte bStack_12;
  char cStack_11;
  
  if ((cRam2013e93d != '\0') && (iVar1 = func_0x0c9b2f3c(), iVar1 == 2)) {
    func_0x0c9850b4(param_1,&bStack_12,&cStack_11);
    if ((bStack_12 == 0) &&
       (((cStack_11 != '\0' && (cRam2013e93d != '\0')) && (cRam2013e93e == '\0')))) {
      func_0x0c981584(0x11,0,0);
      func_0x0c130d20(6,0x2ccaa880,0x2ccaa634,0x2cdb9a4c,0x2cb2f858);
    }
    return bStack_12 ^ 1;
  }
  return 0;
}


