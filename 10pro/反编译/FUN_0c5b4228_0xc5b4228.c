// FUN_0c5b4228 @ 0xc5b4228  (thumb)

void FUN_0c5b4228(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0x12) {
    FUN_0c130d20(6,0x2cbecb08,0x2cbd4ddc,0x2cd3f82c);
    if (iRam20120034 != 0) {
      func_0x0c4c8de8();
      iRam20120034 = 0;
    }
    if (iRam20120068 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f82c,0x2cb91d64);
    }
    else {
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
        return;
      }
    }
  }
  else if (param_2 == 0x15) {
    if (cRam20120048 == '\0') {
      FUN_0c130d20(4,0x2cbd6068,0x2cbe9948,0x2cd3f850);
    }
    FUN_0c7a0608(&UNK_0c673b09,0);
  }
  return;
}


