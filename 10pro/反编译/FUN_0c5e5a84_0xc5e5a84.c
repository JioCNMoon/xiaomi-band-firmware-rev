// FUN_0c5e5a84 @ 0xc5e5a84  (thumb)

void FUN_0c5e5a84(void)

{
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  
  iStack_20 = func_0x0c4c8210();
  if (iStack_20 == 1) {
    uStack_38 = 0;
    uStack_34 = 0x40000000;
    auStack_40[0] = 2;
    puStack_1c = auStack_40;
    uStack_2c = uRam2cd430e8;
    uStack_28 = uRam2cd430ec;
    uStack_24 = uRam2cd430f0;
    if (iRam20124300 != 0) {
      (**(code **)(iRam20124300 + 0x34))
                (uRam20124304,&uStack_2c,&UNK_0c6a559d,0,uRam2cd430e8,uRam2cd430ec,uRam2cd430f0);
      return;
    }
  }
  else if (iStack_20 == 8) {
    uStack_2c = uRam2cd430e8;
    uStack_28 = uRam2cd430ec;
    uStack_24 = uRam2cd430f0;
    puStack_1c = auStack_40;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_20 = 1;
    auStack_40[0] = 2;
    if (iRam20124300 != 0) {
      (**(code **)(iRam20124300 + 0x34))
                (uRam20124304,&uStack_2c,&UNK_0c6a559d,0,uRam2cd430e8,uRam2cd430ec,uRam2cd430f0,
                 uRam2cd430e8,uRam2cd430ec,uRam2cd430f0);
      return;
    }
  }
  return;
}


