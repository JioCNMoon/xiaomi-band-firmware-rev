// romfs_ioctl @ 0xc1fdf02  (thumb)

void romfs_ioctl(void)

{
  undefined4 *unaff_r5;
  
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  FUN_0c433cf8();
  FUN_0c0645e0(0x2c690195);
  FUN_0c3bdb78();
  async_cb();
  FUN_0c3bdb30();
  close_sync_timer();
  FUN_0c1bbaba(*unaff_r5,1);
  return;
}


