// FUN_0c5b42f0 @ 0xc5b42f0  (thumb)

void FUN_0c5b42f0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f944);
  if (param_1 == 0) {
    uVar2 = 0x2cb3b368;
  }
  else {
    if (iRam20120068 != 0) {
      FUN_0c9a0c68();
      FUN_0c5b372c();
      if (iRam20120054 != 0) {
        func_0x0c4c8c08();
        iRam20120054 = 0;
      }
      uVar1 = FUN_0c5b3e80();
      FUN_0c9a0878(iRam20120068);
      if (1 < (int)uVar1) {
        dir_walk_through(iRam20120068,uVar1 & 0xff);
      }
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f944);
      return;
    }
    uVar2 = 0x2cb91d64;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f944,uVar2);
  return;
}


