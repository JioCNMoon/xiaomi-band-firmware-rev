// FUN_0c2af94c @ 0xc2af94c  (thumb)

void FUN_0c2af94c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    if (piRam200ba298 == (int *)0x0) {
      uVar1 = 0x2c6d3b5e;
    }
    else {
      if (*piRam200ba298 != 0) {
        FUN_0c06b0e8(6,0x2c6d3b93,0x2c6d2b51,0x2c6d4a19,param_4);
        if (piRam200ba298[0xd] == 0) {
          return;
        }
        FUN_0c1c2cf2(*piRam200ba298);
        FUN_0c2af770();
        return;
      }
      uVar1 = 0x2c6d3b76;
    }
    FUN_0c06b0e8(3,uVar1,0x2c6d2b51,0x2c6d4a19,param_4);
  }
  return;
}


