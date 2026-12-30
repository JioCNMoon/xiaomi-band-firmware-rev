// FUN_0c2403e4 @ 0xc2403e4  (thumb)

undefined4 FUN_0c2403e4(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1f02b4();
  system_network_init(uVar1,0,*(undefined4 *)(param_2 * 4 + 0x200cbe84),param_3,0,0,3);
  close_sync_timer(uVar1,&UNK_0c2bf531,7,param_2);
  FUN_0c1baf58(uVar1,0x148,0x70);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1f67f8(uVar1,2);
  return uVar1;
}


