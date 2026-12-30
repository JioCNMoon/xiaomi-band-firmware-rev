// FUN_0c3c10b0 @ 0xc3c10b0  (thumb)

void FUN_0c3c10b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c066740(param_2 + 0x5c,0xe,param_3,param_4,param_4);
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0x100ffff;
  FUN_0c1c2fca(param_2,0,0);
  close_sync_timer(param_2,&UNK_0c4410fd,0x16,0);
  FUN_0c1bbaba(param_2,8);
  FUN_0c1bbaba(param_2,0x10);
  return;
}


