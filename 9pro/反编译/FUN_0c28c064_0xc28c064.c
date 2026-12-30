// FUN_0c28c064 @ 0xc28c064  (thumb)

void FUN_0c28c064(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c68a5b4,0x2c6c58e6,0x2c6c628e);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c6c58e6,0x2c6c628e);
  }
  else {
    if (iRam200ce98c == 0) {
      iRam200ce98c = FUN_0c1bf09c(param_2);
      FUN_0c2f3a00();
      FUN_0c1bbaba(iRam200ce98c,0x10);
      FUN_0c1baf58(iRam200ce98c,0x150,0x1e0);
    }
    else {
      FUN_0c1c2840(iRam200ce98c,param_2);
      FUN_0c1bbaba(iRam200ce98c,1);
    }
    iVar1 = FUN_0c28b8bc(0);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c6c43d6,0x2c6c58e6,0x2c6c628e);
    }
    close_sync_timer(iRam200ce98c,&UNK_0c30bca5,0);
    FUN_0c3c8980(&UNK_0c30be6d);
    uRam200ce8d0 = bg_grad_stop(0x20001,&UNK_0c30ff11,0);
    uRam200ce878 = bg_grad_stop(9,&UNK_0c30bbc5,0);
  }
  return;
}


