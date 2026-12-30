// nextmargin @ 0xc3dcee0  (thumb)

void nextmargin(int param_1)

{
  FUN_0c130d20(7,0x2cb7f3bc,0x2cb7f368,param_1);
  if (iRam2010bce4 == 0) {
    FUN_0c130d20(3,0x2cb7f3e8,0x2cb7f368);
  }
  else {
    if (param_1 == 1) {
      store_demo(iRam2010bce4,0x2ccf2fc4,5,1000000,3);
      return;
    }
    if (param_1 == 2) {
      demostrate(iRam2010bce4,0x2ccf2fc4,5,3);
      return;
    }
    FUN_0c130d20(4,0x2cb7f3f8,0x2cb7f368,param_1);
  }
  return;
}


