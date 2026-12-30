// FUN_0c289918 @ 0xc289918  (thumb)

undefined4 FUN_0c289918(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c289830(0,param_1);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2d07,0x2c68b293,0x2c6c3dfb);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  iVar1 = FUN_0c2898a0(param_1);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2d25,0x2c68b293,0x2c6c3dfb);
    uVar2 = 0xffffffff;
  }
  FUN_0c281fe0(param_1,0x2c6c193d);
  iVar1 = weatherCurrentDressIndex(0x2c6c1844,0x200c9671);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2d43,0x2c68b293,0x2c6c3d36);
    FUN_0c06b0e8(3,0x2c6c2d6e,0x2c68b293,0x2c6c3dfb);
  }
  FUN_0c281fe0(param_1,0x2c6c2d94);
  iVar1 = weatherCurrentDressIndex(0x2c6c1844,0x200c9671);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2da3,0x2c68b293,0x2c6c3c6d);
    FUN_0c06b0e8(3,0x2c6c2dcb,0x2c68b293,0x2c6c3dfb);
  }
  iVar1 = FUN_0c283ebc(0x200c9828);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2dee,0x2c68b293,0x2c6c3dfb);
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_0c283e78(0x200c9694);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c2e0d,0x2c68b293,0x2c6c3dfb);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


