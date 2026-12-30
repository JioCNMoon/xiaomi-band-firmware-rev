// FUN_0c4e5720 @ 0xc4e5720  (thumb)

void FUN_0c4e5720(ushort param_1)

{
  ushort uVar1;
  
  if (param_1 < 0x14) {
    FUN_0c4e4dc0(0x2c7be5f0,0x2c7be44c,0x2c7be440,0x2c7be680,0xd5,uRam200af2e8);
    uRam200af2e8 = 0x14;
    uVar1 = uRam200af2e8;
  }
  else {
    uVar1 = param_1;
    if (0xfc < param_1) {
      FUN_0c4e4dc0(0x2c7be620,0x2c7be44c,0x2c7be440,0x2c7be680,0xd9,uRam200af2e8);
      uRam200af2e8 = 0xfc;
      uVar1 = uRam200af2e8;
    }
  }
  uRam200af2e8 = uVar1;
  return;
}


