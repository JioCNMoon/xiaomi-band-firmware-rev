// FUN_0c2be5d0 @ 0xc2be5d0  (thumb)

void FUN_0c2be5d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  if (param_4 < 0x26) {
    if (param_3 == 0) goto LAB_0c2bdb8a;
  }
  else {
    param_3 = param_3 + 1;
  }
  FUN_0c1baf58(*unaff_r5,0x148,(int)(short)((short)param_3 * 0x25 + 0x2b2));
LAB_0c2bdb8a:
  FUN_0c2bc238();
  uVar1 = FUN_0c1f02b4();
  uRam200cfe10 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6d7ccb);
  system_network_init(uVar1,0x2c6d7cd8,uVar2,0);
  FUN_0c1f67f8(uRam200cfe10,2);
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r5,0xe,0);
  uVar1 = uRam200cfe10;
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  close_sync_timer(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar1 = FUN_0c1f02b4();
  uRam200cf828 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6d7cf9);
  system_network_init(uVar1,0x2c6d7d0a,uVar2,0);
  FUN_0c1f67f8(uRam200cf828,2);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  uVar1 = uRam200cf828;
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  close_sync_timer(uRam200cf828,&UNK_0c33c021,4);
  return;
}


