// FUN_0c160c48 @ 0xc160c48  (thumb)

void FUN_0c160c48(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  
  uVar2 = uRam200f7638;
  uVar1 = uRam200f7624;
  FUN_0c130d20(1,0x2cccbc33,0x2ccd3a1f,0x187,in_r3);
  while (((FUN_0c146944(0x200f7614), iRam200f7620 != 0 &&
          (uVar4 = FUN_0c1608e4(iRam200f7620,uVar2,uVar1), uVar4 != 0)) ||
         (uVar4 = bRam200f7628 & 4, (bRam200f7628 & 4) == 0))) {
    FUN_0c607fc8(uVar2,uVar1);
    if ((0 < (int)uVar4) && (iVar3 = func_0x0c4c7da8(uVar2,uVar1), iVar3 != 0)) {
      FUN_0c130d20(1,0x2cccbcc1,0x2ccd3a1f,0x198);
    }
  }
  FUN_0c130d20(1,0x2cccbc6b,0x2ccd3a1f,0x18e,in_r3);
  FUN_0c1470d0(0x200f7608);
  FUN_0c130d20(1,0x2cccbc9b,0x2ccd3a1f,0x1a1);
  do {
    FUN_0c135d0c(100);
  } while( true );
}


