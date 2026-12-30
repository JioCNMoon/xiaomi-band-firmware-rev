// FUN_0c2a2ba0 @ 0xc2a2ba0  (thumb)

void FUN_0c2a2ba0(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c6ccf47,0x2c6ccdd8,0x2c6cf648);
  FUN_0c1c30aa(param_2,0);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c689e63,0x2c6ccdd8,0x2c6cf648);
    if (param_2 == 0) {
      FUN_0c06b0e8(3,0x2c6ccf5b,0x2c6ccdd8,0x2c6cf585);
    }
    else {
      FUN_0c06b0e8(6,0x2c6ccfa9,0x2c6ccdd8,0x2c6cf585);
      FUN_0c29e0dc();
      if (iRam200cf00c == 0) {
        iRam200cf00c = FUN_0c1bf09c(param_2);
        FUN_0c28b44c(iRam200cf00c,*(undefined4 *)(param_1 + 4));
        close_sync_timer(iRam200cf00c,&UNK_0c31e085,0x23,0);
      }
      FUN_0c2a2518(iRam200cf00c,param_1);
      FUN_0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x21);
    }
  }
  else {
    FUN_0c29e0dc();
    FUN_0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf648);
    FUN_0c2a2518(iRam200cf00c,param_1);
  }
  return;
}


