// FUN_0c48bc8c @ 0xc48bc8c  (thumb)

char FUN_0c48bc8c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  FUN_0c130d20(6,0x2cba8b3c,0x2cba859c,0x2cd24224,param_4);
  cVar1 = cRam20111bcd;
  if (*(char *)(param_2 + 8) == 'J') {
    if (cRam20111bcd != '\0') {
      if (iRam20111bd8 != 0) {
        func_0x0c4c8c08();
        iRam20111bd8 = 0;
      }
      if (iRam20111bec != 0) {
        func_0x0c4c8de8();
      }
      uRam20111be8 = 0;
      cRam20111bcd = 0;
      iRam20111bec = 0;
      uRam20111bce = 0;
      uRam20111be4 = 0;
      uRam20111bb8 = 2;
      FUN_0c31ba0c();
      return cVar1;
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


