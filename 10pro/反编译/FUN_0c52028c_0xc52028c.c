// FUN_0c52028c @ 0xc52028c  (thumb)

void FUN_0c52028c(void)

{
  uint uVar1;
  
  uVar1 = (uint)uRam20118a88;
  FUN_0c130d20(6,0x2cbc6900,0x2cbc5fe8,0x2cd2db5c,uVar1);
  if (iRam20118cb0 == 0) {
    iRam20118cb0 = MOVE_REL(0x2cd46404,1,&UNK_0c5df9c1);
  }
  else {
    FUN_0c130d20(6,0x2cbc6924,0x2cbc5fe8,0x2cd2da78,uVar1);
  }
  __createDynamicComponent(0);
  FUN_0c2239dc(0x20118c28);
  uRam20118c28 = 0x20118a88;
  FUN_0c223b84(0x20118c28,&UNK_0c5e04cd,1000,0,1000,0);
  return;
}


