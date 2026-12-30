// FUN_0c2be40c @ 0xc2be40c  (thumb)

void FUN_0c2be40c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  watch_sport_swim_outdoor(param_1,param_2,0xf);
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x1c),0xf,0xfffffff0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24),0x13,8)
  ;
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x24),0xf,0x10);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x28),0xf);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 4),3);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x14),3);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x24),3);
  if ((((((*(char *)(unaff_r6 + 1) == '\0' && *(char *)(unaff_r6 + 7) == '\0') &&
         *(char *)(unaff_r6 + 6) == '\0') && *(char *)(unaff_r6 + 2) == '\0') &&
       *(char *)(unaff_r6 + 3) == '\0') && *(char *)(unaff_r6 + 4) == '\0') &&
      *(char *)(unaff_r6 + 5) == '\0') {
    FUN_0c1baf58(*unaff_r5,0x148,0xe4);
    FUN_0c2bc1ac();
    goto LAB_0c2bdb8a;
  }
  FUN_0c1baf58(*unaff_r5,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar3 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar4 = iVar3;
  if (0x25 < iVar3) {
    iVar4 = 1;
  }
  if (iVar3 < 0x26) {
    iVar4 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar4 = iVar4 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar4 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar4 = iVar4 + 1;
LAB_0c2be5d6:
    FUN_0c1baf58(*unaff_r5,0x148,(int)(short)((short)iVar4 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2bdb8a:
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


