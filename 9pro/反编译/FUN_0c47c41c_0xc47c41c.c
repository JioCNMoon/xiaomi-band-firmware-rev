// FUN_0c47c41c @ 0xc47c41c  (thumb)

void FUN_0c47c41c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = bg_grad_stop(param_2,param_3,param_1);
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c79c1ed,0x2c76dd63,0x2c79e84f,param_2);
  }
  else {
    FUN_0c06b0e8(6,0x2c689aa4,0x2c76dd63,0x2c79e84f,iVar1);
    close_sync_timer(param_1,&UNK_0c2706d1,0x23,iVar1);
  }
  return;
}


