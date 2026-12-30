// FUN_0c29d548 @ 0xc29d548  (thumb)

void FUN_0c29d548(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c6ccf47,0x2c6ccdd8,0x2c6cf628);
  FUN_0c1c30aa(param_2,0);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c689e63,0x2c6ccdd8,0x2c6cf628);
    if (param_2 == 0) {
      FUN_0c06b0e8(3,0x2c6ccf5b,0x2c6ccdd8,0x2c6cf563);
    }
    else {
      FUN_0c06b0e8(6,0x2c6ccfa9,0x2c6ccdd8,0x2c6cf563);
      FUN_0c29d3ac();
      if (iRam200cf004 == 0) {
        iRam200cf004 = FUN_0c1bf09c(param_2);
        FUN_0c28b44c(iRam200cf004,*(undefined4 *)(param_1 + 4));
        close_sync_timer(iRam200cf004,&UNK_0c31d269,0x23,0);
      }
      FUN_0c43087c(iRam200cf004);
      FUN_0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x21);
    }
  }
  else {
    FUN_0c29d3ac();
    FUN_0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf628);
    FUN_0c43087c(iRam200cf004);
  }
  return;
}


