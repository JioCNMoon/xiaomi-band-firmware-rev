// refreshDisplayRatio @ 0xc3dd610  (thumb)

void refreshDisplayRatio(int param_1)

{
  demostrate(param_1,0x2ccf2e2c,0x19,0);
  demostrate(param_1,0x2ccf2e44,5,0);
  demostrate(param_1,0x2cd464bc,0);
  demostrate(param_1,0x2ccdb920,0);
  FUN_0c130d20(6,0x2cb7f370,0x2cb7f368,2);
  if (iRam2010bce4 == 0) {
    FUN_0c130d20(3,0x2cb7f39c,0x2cb7f368);
  }
  else {
    demostrate(iRam2010bce4,0x2ccf2fc4,0x19,0);
  }
  FUN_0c130d20(7,0x2cb7f3bc,0x2cb7f368,2);
  if (iRam2010bce4 == 0) {
    FUN_0c130d20(3,0x2cb7f3e8,0x2cb7f368);
  }
  else {
    demostrate(iRam2010bce4,0x2ccf2fc4,5,3);
  }
  FUN_0c3dd448(param_1,1);
  if (0 < *(int *)(param_1 + 0x24)) {
    FUN_0c229650();
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  }
  func_0x0c4c8108(*(undefined4 *)(param_1 + 0x20));
  func_0x0c4c7d50(*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c4c83c8();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


