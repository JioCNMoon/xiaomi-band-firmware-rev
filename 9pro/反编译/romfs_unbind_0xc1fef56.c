// romfs_unbind @ 0xc1fef56  (thumb)

void romfs_unbind(void)

{
  undefined4 *unaff_r6;
  undefined4 *unaff_r9;
  
  FUN_0c1c304a(*unaff_r6,0xff);
  FUN_0c1fb184(*unaff_r6);
  watch_sport_swim_outdoor(*unaff_r6);
  FUN_0c1bba44(*unaff_r6,2);
  close_sync_timer(*unaff_r6,&UNK_0c27b09d,7);
  procfs_opendir(*unaff_r9);
  uRam200c9d48 = FUN_0c1da288(&UNK_0c27e529,60000);
  FUN_0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c69110b);
  return;
}


