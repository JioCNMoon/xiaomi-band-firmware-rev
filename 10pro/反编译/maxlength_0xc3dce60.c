// maxlength @ 0xc3dce60  (thumb)

void maxlength(int param_1)

{
  FUN_0c130d20(6,0x2cb7f370,0x2cb7f368,param_1);
  if (iRam2010bce4 == 0) {
    FUN_0c130d20(3,0x2cb7f39c,0x2cb7f368);
  }
  else {
    if (param_1 == 1) {
      store_demo(iRam2010bce4,0x2ccf2fc4,0x19,600000,0);
      return;
    }
    if (param_1 == 2) {
      demostrate(iRam2010bce4,0x2ccf2fc4,0x19,0);
      return;
    }
    FUN_0c130d20(4,0x2cb7f3ac,0x2cb7f368,param_1);
  }
  return;
}


