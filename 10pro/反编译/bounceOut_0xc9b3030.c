// bounceOut @ 0xc9b3030  (thumb)

void bounceOut(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if ((iRam2013f434 != 0) && (cRam2013f431 != '\0')) {
      FUN_0c130d20(6,0x2ccadb94,0x2ccad3b4,0x2cdbbbd0,param_1);
      cRam2013f431 = '\0';
      iRam2013f434 = 0;
      FUN_0c9b1a98();
      FUN_0c981584(0x16,4,0);
    }
    FUN_0c130d20(6,0x2ccade30,0x2ccad3b4,0x2cdbbbf0,param_1,300);
    iRam2013f434 = 300;
    cRam2013f431 = 1;
    FUN_0c9b1a98();
    FUN_0c981584(0x16,4,0);
    return;
  }
  if (cRam2013f431 == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2ccadb94,0x2ccad3b4,0x2cdbbbd0,param_1);
  cRam2013f431 = 0;
  iRam2013f434 = param_2;
  FUN_0c9b1a98();
  FUN_0c981584(0x16,4,0);
  return;
}


