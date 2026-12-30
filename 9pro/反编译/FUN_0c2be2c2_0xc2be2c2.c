// FUN_0c2be2c2 @ 0xc2be2c2  (thumb)

void FUN_0c2be2c2(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  watch_sport_swim_outdoor();
  uVar2 = FUN_0c1debbc(*unaff_r5);
  cVar1 = *(char *)(unaff_r6 + 6);
  unaff_r4[0xb] = uVar2;
  if (cVar1 == '\0') {
    uVar4 = 0x2c7af0ac;
  }
  else {
    uVar4 = 0x2c69ff5b;
  }
  check_support_language(uVar2,uVar4);
  uVar4 = unaff_r4[0xb];
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar4,uVar2,0);
  watch_sport_swim_outdoor(unaff_r4[0xb],unaff_r4[10],0xd,0);
  iVar3 = FUN_0c2e6c74();
  if (iVar3 != 0) {
    FUN_0c1baf42();
    FUN_0c1bafe2(uRam200cfe68,3,0xffffffee,0x77);
    watch_sport_swim_outdoor();
    FUN_0c1bafe2(*unaff_r4,3,0xfffffff8,0xe5);
    watch_sport_swim_outdoor(unaff_r4[1],uRam200cfe68,0xf,0xfffffff2);
    watch_sport_swim_outdoor(unaff_r4[2],unaff_r4[1],0xf,0x10);
    watch_sport_swim_outdoor(unaff_r4[3],unaff_r4[2],0xf,0);
    watch_sport_swim_outdoor(unaff_r4[5],unaff_r4[3],0xf,0xfffffff0);
    watch_sport_swim_outdoor(unaff_r4[4],unaff_r4[5],0x13,8);
    watch_sport_swim_outdoor(unaff_r4[6],unaff_r4[5],0xf,0x10);
    watch_sport_swim_outdoor(unaff_r4[7],unaff_r4[6],0xf,0);
    watch_sport_swim_outdoor(unaff_r4[9],unaff_r4[7],0xf,0xfffffff0);
    watch_sport_swim_outdoor(unaff_r4[8],unaff_r4[9],0x13,8);
    watch_sport_swim_outdoor(unaff_r4[10],unaff_r4[9],0xf,0x10);
    watch_sport_swim_outdoor(unaff_r4[0xb],unaff_r4[10],0xf,0);
    FUN_0c1c308a(unaff_r4[1],3,0);
    FUN_0c1c308a(unaff_r4[5],3,0);
    FUN_0c1c308a(unaff_r4[9],3,0);
  }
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
  iVar5 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar3 = iVar5;
  if (0x25 < iVar5) {
    iVar3 = 1;
  }
  if (iVar5 < 0x26) {
    iVar3 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar3 = iVar3 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar3 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar3 = iVar3 + 1;
LAB_0c2be5d6:
    FUN_0c1baf58(*unaff_r5,0x148,(int)(short)((short)iVar3 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2bdb8a:
  uVar2 = FUN_0c1f02b4();
  uRam200cfe10 = uVar2;
  uVar4 = FUN_0c0645e0(0x2c6d7ccb);
  system_network_init(uVar2,0x2c6d7cd8,uVar4,0);
  FUN_0c1f67f8(uRam200cfe10,2);
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r5,0xe,0);
  uVar2 = uRam200cfe10;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar4,0);
  close_sync_timer(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar2 = FUN_0c1f02b4();
  uRam200cf828 = uVar2;
  uVar4 = FUN_0c0645e0(0x2c6d7cf9);
  system_network_init(uVar2,0x2c6d7d0a,uVar4,0);
  FUN_0c1f67f8(uRam200cf828,2);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  uVar2 = uRam200cf828;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar4,0);
  close_sync_timer(uRam200cf828,&UNK_0c33c021,4);
  return;
}


