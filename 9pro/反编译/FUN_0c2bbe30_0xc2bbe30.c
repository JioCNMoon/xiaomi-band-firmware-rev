// FUN_0c2bbe30 @ 0xc2bbe30  (thumb)

void FUN_0c2bbe30(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c689e63,0x2c6d58e7,0x2c6d75b6);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      FUN_0c06b0e8(3,0x2c6d6e9d,0x2c6d58e7,0x2c6d7510);
    }
    else {
      uRam200cf620 = 0;
      if (iRam200cf7e0 == 0) {
        iRam200cf7e0 = FUN_0c1bf09c(param_2);
        FUN_0c28b44c(iRam200cf7e0,*(undefined4 *)(param_1 + 4));
        close_sync_timer(iRam200cf7e0,&UNK_0c335c2d,0x23,0);
      }
      FUN_0c2bb8d4(iRam200cf7e0,param_1);
      FUN_0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0xe);
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c689ebe,0x2c6d58e7,0x2c6d75b6);
    uRam200cf620 = 0;
    FUN_0c2bb8d4(iRam200cf7e0,param_1);
  }
  return;
}


