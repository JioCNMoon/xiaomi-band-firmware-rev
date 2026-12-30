// FUN_0c5e5b4c @ 0xc5e5b4c  (thumb)

void FUN_0c5e5b4c(void)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 1) {
    uStack_2c = 0x3ff00000;
  }
  else {
    if (iVar1 != 8) {
      return;
    }
    uStack_2c = 0;
  }
  if (iRam20124300 == 0) {
    return;
  }
  uStack_18 = 1;
  puStack_14 = auStack_38;
  uStack_1c = uRam2cd430fc;
  uStack_20 = uRam2cd430f8;
  uStack_24 = uRam2cd430f4;
  uStack_30 = 0;
  auStack_38[0] = 2;
  (**(code **)(iRam20124300 + 0x34))
            (uRam20124304,&uStack_24,&UNK_0c6a559d,0,uRam2cd430f4,uRam2cd430f8,uRam2cd430fc,
             uRam2cd430f4,uRam2cd430f8,uRam2cd430fc);
  return;
}


