// AlgoSportCounter @ 0xc3240e0  (thumb)

void AlgoSportCounter(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cb60400,0x2cb7af00,param_1,param_4);
  if (param_1 < 0x20) {
    uRam201056d0 = uRam201056d0 & ~(1 << (param_1 & 0xff));
    return;
  }
  FUN_0c130d20(3,0x2cb603e8,0x2cb7af00,param_1,param_4);
  return;
}


