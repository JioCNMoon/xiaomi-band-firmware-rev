// FUN_0c418c0c @ 0xc418c0c  (thumb)

void FUN_0c418c0c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 2) {
    iVar1 = FUN_0c5bd8ac();
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb901ec,0x2cb8e884,0x2cd1c838);
      return;
    }
    iVar1 = FUN_0c6f19b4();
    FUN_0c130d20(4,0x2cb9021c,0x2cb8e884,0x2cd1c838,iVar1);
    if (iVar1 != 0) {
      uVar2 = FUN_0c6f1a84();
      FUN_0c981584(0x1e0001,0,1);
      FUN_0c416adc(0);
      FUN_0c130d20(4,0x2cb90238,0x2cb8e884,0x2cd1c838,uVar2);
    }
  }
  else if ((param_2 == 0x12) && (iRam2010e56c != 0)) {
    if (cRam2010e561 == '\0') {
      FUN_0c41873c();
    }
    else if (iRam2010e564 != 0) {
      func_0x0c4c8de8();
      iRam2010e564 = 0;
      iRam2010e564 = FUN_0c41bfbc(iRam2010e56c);
    }
  }
  return;
}


