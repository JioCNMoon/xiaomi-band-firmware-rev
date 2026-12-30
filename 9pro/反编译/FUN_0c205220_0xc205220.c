// FUN_0c205220 @ 0xc205220  (thumb)

void FUN_0c205220(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c693974,0x2c63be27,0x2c694919);
  if (param_1 != 0) {
    FUN_0c1c2cf2(param_1);
  }
  uVar1 = async_cb();
  uVar2 = FUN_0c1c13a8();
  uVar1 = FUN_0c1c9738(param_1,0xed,uVar2,uVar1);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c285285,7,param_1);
  FUN_0c4648d0(uVar1);
  return;
}


