// FUN_0c24b40c @ 0xc24b40c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c24b40c(uint param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint unaff_r4;
  int unaff_r5;
  uint uVar3;
  uint *puVar4;
  uint unaff_r7;
  
  uVar1 = *(ushort *)(unaff_r5 + 0x1e);
  if ((int)unaff_r4 < 0x6a) {
    if (unaff_r4 < 0x69) {
      uVar3 = **(uint **)(param_2 + 4);
      puVar4 = (uint *)(*(uint **)(param_2 + 4))[2];
      *puVar4 = uVar3 >> 0x10;
      puVar4[1] = uVar3;
      puVar4[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    watch_sport_swim_outdoor();
    param_1 = FUN_0c268ed0(*(undefined4 *)(uint)uVar1);
    FUN_0c1baf58(param_1,0x144,0x58);
    FUN_0c1c2f3a(param_1,0xff4788ff,0);
    param_3 = 0;
    unaff_r4 = param_1;
  }
  FUN_0c1c2f4a(param_1,0xff,param_3);
  FUN_0c1c303a(unaff_r4,0xffffffff,0);
  uVar2 = FUN_0c0645e0(0x2c6ac975);
  FUN_0c3bdb78(unaff_r4,0x2c64bb12,uVar2);
  close_sync_timer(unaff_r4,&UNK_0c2c6bd9);
  watch_sport_swim_outdoor(unaff_r4);
  return;
}


