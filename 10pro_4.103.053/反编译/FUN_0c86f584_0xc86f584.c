// FUN_0c86f584 @ 0xc86f584  (thumb)

void FUN_0c86f584(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  FUN_0c8fccc4();
  iVar2 = 0;
  uRam20116a98 = param_1;
  uVar1 = FUN_0c8fcd8c(1);
  uRam20116a9c = (ushort)uVar1 & 0xff | (ushort)((uVar1 & 0xff) << 8);
  uRam20116a9e = 0;
  uRam20116aa0 = 0;
  uRam20116aa8 = 0x10;
  uRam20116aa4 = FUN_0ca57fd4(0x40);
  uRam20116aac = 0;
  uRam20116ab0 = 0;
  uRam20116ab8 = 0x10;
  uRam20116ab4 = FUN_0ca57fd4(0x100);
  uRam20116abc = 0;
  iRam20116ac0 = FUN_0c54c948(0x2ccc0ba0,0);
  iRam20116ac8 = FUN_0c54c948(0x2ccc0bc8,0);
  iRam20116ac4 = -iRam20116ac8;
  FUN_0c2809d0(param_1,0x20116ad0);
  if (4 < iRam20116ac0) {
    if (iRam20116ac0 < 10) {
      iVar2 = 0x3c;
    }
    else if (iRam20116ac0 == 10) {
      iVar2 = 300;
    }
    else {
      iVar2 = 600;
    }
  }
  if (iRam20116ac8 < iVar2) {
    FUN_0c86f31c();
  }
  uStack_1c = 0;
  iRam20116acc = FUN_0c287824(0x2ce06884,0,&uStack_1c,1,0);
  if (iRam20116acc < 0) {
    FUN_0ca4ef40(3,0,0x2ccc0c70,0x2ccc0b78,0x2cdf9de8);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc0ca0,0x2ccc0b78,0x2cdf9de8,iRam20116acc);
  }
  FUN_0c8f7330(0xe,0xc86f555,0);
  FUN_0c8d9fe4(0xc86f521);
  if (uRam20116a9c._1_1_ == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9de8,0x2cbd85ac);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9de8,0x2cbd85ac);
  return;
}


