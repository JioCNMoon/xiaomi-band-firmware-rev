// FUN_0c226fbc @ 0xc226fbc  (thumb)

void FUN_0c226fbc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1deba0();
  FUN_0c1be9dc(uVar1,0x1e);
  FUN_0c1bba44(uVar1,2);
  FUN_0c1bba44(uVar1,0x20000);
  FUN_0c1bba44(uVar1,0x40000);
  if (param_3 != 0) {
    close_sync_timer(uVar1,&UNK_0c2a88c5,0x23,param_2);
    close_sync_timer(uVar1,&UNK_0c2a88c5,1,param_2);
    close_sync_timer(uVar1,&UNK_0c2a88c5,8,param_2);
  }
  ingore_call_or_msg(uVar1,0x2c69ec37);
  FUN_0c1bafe2(uVar1,5,0,0xfffffff6);
  *param_2 = uVar1;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


