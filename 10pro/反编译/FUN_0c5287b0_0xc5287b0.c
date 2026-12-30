// FUN_0c5287b0 @ 0xc5287b0  (thumb)

void FUN_0c5287b0(void)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  FUN_0c9b6e6c();
  FUN_0c984eac(0x2cbc87a0);
  uStack_1c = 3;
  uStack_30 = uRam2cd2e304;
  uStack_2c = uRam2cd2e308;
  uStack_28 = uRam2cd2e30c;
  auStack_24[0] = 1;
  puStack_20 = (undefined1 *)&uStack_30;
  FUN_0c984dbc(0x2cbc87a0,auStack_24);
  FUN_0c130d20(6,0x2cbc87d0,0x2cbc855c,0x2cd2e1c8);
  if (iRam20118fbc != 0) {
    func_0x0c4c8c08();
    iRam20118fbc = 0;
  }
  uRam20118fb8 = 0;
  uRam20118fb0 = 0;
  uRam20118fac = 0;
  uRam20118fa8 = 0;
  FUN_0c130d20(6,0x2cbc87f0,0x2cbc8568,0x2cd2e1c8);
  return;
}


