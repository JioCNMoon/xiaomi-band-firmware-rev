// FUN_0c2a5ca0 @ 0xc2a5ca0  (thumb)

void FUN_0c2a5ca0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf190 + 4),2,0);
  if (cRam200c930e == '\x01') {
    FUN_0c1bbaba(*(undefined4 *)(iRam200cf188 + 0xc));
    uStack_24 = 0;
    FUN_0c2ac9ac(&uStack_24);
    if ((((char)uStack_24 == '\0' && uStack_24._1_1_ == '\0') && uStack_24._2_1_ == '\0') &&
        uStack_24._3_1_ == '\0') {
      FUN_0c1bba44();
      uVar1 = *(undefined4 *)(iRam200cf190 + 4);
    }
    else {
      FUN_0c1bbaba(*(undefined4 *)(iRam200cf2b8 + 8),1);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf2b8 + 8),*(undefined4 *)(iRam200cf190 + 4),0xe,0,4);
      uVar1 = *(undefined4 *)(iRam200cf2b8 + 8);
    }
    watch_sport_swim_outdoor(*(undefined4 *)(iRam200cf188 + 0xc),uVar1,0xe,0,8);
    uVar2 = 8;
    uVar1 = *(undefined4 *)(iRam200cf188 + 0xc);
  }
  else {
    FUN_0c1bba44(*(undefined4 *)(iRam200cf2b8 + 8),1);
    FUN_0c1bba44(*(undefined4 *)(iRam200cf188 + 0xc),1);
    uVar2 = 4;
    uVar1 = *(undefined4 *)(iRam200cf190 + 4);
  }
  watch_sport_swim_outdoor(*(undefined4 *)(iRam200cf188 + 0x10),uVar1,0xe,0,uVar2);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf188 + 0x14),*(undefined4 *)(iRam200cf188 + 0x10),0xe,0,8);
  return;
}


