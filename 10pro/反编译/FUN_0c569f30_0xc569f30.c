// FUN_0c569f30 @ 0xc569f30  (thumb)

void FUN_0c569f30(undefined4 param_1,int param_2,int param_3)

{
  byte bStack_11;
  
  if (param_2 != 0) {
    FUN_0c130d20(6,0x2cb9992c,0x2cbd9e44,0x2cd37af4);
    iRam2011d0f4 = param_2;
    iRam2011d0f8 = func_0x0c4c7a40(0x5c);
    if (iRam2011d0f8 == 0) {
      FUN_0c130d20(3,0x2cb9997c,0x2cbd9e44,0x2cd37af4);
    }
    func_0x0c4c9520(iRam2011d0f8,0,0x5c);
    FUN_0c130d20(6,0x2cbd9e58,0x2cbda5b4,0x2cd37af4,param_3);
    if (param_3 == 1) {
      bStack_11 = 0;
      FUN_0c566b44(&bStack_11,1,0x2cbd9b50);
      uRam2011d0ec = (uint)bStack_11;
      uRam2011d0c4 = 1;
      FUN_0c569ce4();
      uRam2011d0c5 = 1;
    }
    else {
      uRam2011d0c5 = 0;
      FUN_0c569a64();
    }
    uRam2011d0f0 = FUN_0c981450(0x40001,&UNK_0c62adc9,0);
    return;
  }
  FUN_0c130d20(3,0x2cb998f0,0x2cbd9e44,0x2cd37af4);
  return;
}


