// FUN_0c418a50 @ 0xc418a50  (thumb)

void FUN_0c418a50(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0c130d20(4,0x2cb90120,0x2cb8e884,0x2cd1c85c);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb90144,0x2cb8e884,0x2cd1c85c);
    return;
  }
  FUN_0c130d20(4,0x2cb90174,0x2cb8e884,0x2cd1c85c,uRam2010e560,uRam2010e55f);
  uRam2010e55f = 1;
  uRam2010e560 = 1;
  FUN_0c9d9d20(0x2cb900bc,0,3);
  uRam200cf1b0 = 1;
  iRam2010e56c = param_2;
  uRam2010e568 = FUN_0c981450(0x1e0001,&UNK_0c4d8ba9,0);
  iVar1 = FUN_0c416b18(1);
  FUN_0c130d20(4,0x2cb8f3d8,0x2cb8e884,0x2cd1c85c,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c6f19b4();
    FUN_0c130d20(4,0x2cb8f3d8,0x2cb8e884,0x2cd1c85c,iVar1);
    if (iVar1 == 0) {
      FUN_0c416adc(0);
      uRam2010e561 = 0;
      FUN_0c417c90(param_2,param_3);
      return;
    }
  }
  else {
    FUN_0c130d20(4,0x2cb8f3d8,0x2cb8e884,0x2cd1c85c,1);
  }
  uRam2010e561 = 1;
  uRam2010e564 = FUN_0c41bfbc(param_2);
  FUN_0c416adc(1);
  iRam2010e3a4 = iRam2010e3a4 + 1;
  FUN_0c130d20(4,0x2cb8fa34,0x2cb8e884,0x2cd1c85c,iRam2010e3a4);
  FUN_0c416a90(0x4b,iRam2010e3a4);
  return;
}


