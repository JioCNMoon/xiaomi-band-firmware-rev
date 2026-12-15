// FUN_0c78d210 @ 0xc78d210  (thumb)

void FUN_0c78d210(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_24 [6];
  
  auStack_24[0] = FUN_0ca41974(0x2cc8fda4);
  auStack_24[1] = FUN_0ca41974(0x2cc8fdb4);
  auStack_24[2] = FUN_0ca41974(0x2cc8fdc8);
  auStack_24[3] = FUN_0ca41974(0x2cc8fdd8);
  auStack_24[4] = FUN_0ca41974(0x2cc8fdec);
  if (3 < param_1) {
    param_1 = 4;
  }
  FUN_0ca46938(param_2,0x40,0x2cbe8de4,auStack_24[param_1]);
  uVar1 = FUN_0ca41974(0x2cc8fdfc);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}


