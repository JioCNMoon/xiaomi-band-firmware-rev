// FUN_0c237720 @ 0xc237720  (thumb)

void FUN_0c237720(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r8;
  
  close_sync_timer();
  FUN_0c1bbaba();
  if (iRam200cbafc != 0) {
    if (*(char *)(*(int *)(iRam200cbafc + 0x68) + 0x38) == '\x01') {
      start_sport_cb();
      FUN_0c0645e0(0x2c6a4f74);
      vibrate_custom_timer_cb();
      goto LAB_0c23775a;
    }
  }
  FUN_0c1bef78();
LAB_0c23775a:
  FUN_0c1baf58();
  iVar4 = *(int *)(unaff_r4 + 0x50);
  uVar3 = FUN_0c0645e0(0x2c6a4f14);
  vibrate_custom_timer_cb(iVar4,uVar3);
  FUN_0c1baf58(iVar4,0xd8,0x27d1);
  watch_sport_swim_outdoor();
  FUN_0c1bc880(iVar4);
  FUN_0c1bc880();
  sVar2 = (*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16);
  if (0xc0 < sVar2) {
    FUN_0c1b916c(iVar4,0xc0);
  }
  sVar1 = (*(short *)(unaff_r8 + 0x1a) + 1) - *(short *)(unaff_r8 + 0x16);
  if (0x4a < sVar1) {
    FUN_0c1b916c();
  }
  if ((sVar2 < 0x31) && (sVar1 < 0x26)) {
    FUN_0c1baf58();
    FUN_0c1baf58();
  }
  FUN_0c1bafe2();
  return;
}


