// FUN_0c250124 @ 0xc250124  (thumb)

undefined4 FUN_0c250124(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1f02b4();
  system_network_init(uVar1,0,*(undefined4 *)(param_2 * 4 + 0x200cce20),param_3,0,0,3);
  close_sync_timer(uVar1,&UNK_0c2d52ad,7,param_2);
  FUN_0c1baf58(uVar1,0x148,0x27d1);
  playback_audio_callback(uVar1,0x70);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1f67f8(uVar1,2);
  FUN_0c1f5498(uVar1);
  return uVar1;
}


