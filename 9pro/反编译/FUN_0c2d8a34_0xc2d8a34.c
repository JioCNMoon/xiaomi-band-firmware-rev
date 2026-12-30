// FUN_0c2d8a34 @ 0xc2d8a34  (thumb)

void FUN_0c2d8a34(void)

{
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  undefined8 uVar1;
  
  async_cb();
  FUN_0c3bdb30();
  FUN_0c1bba44();
  close_sync_timer();
  FUN_0c1bc880();
  uVar1 = CONCAT44(uRam200ab9ec,uRam200ab9e8);
  if (unaff_r4 == 0) {
    *unaff_r7 = 0x1e;
    unaff_r7[1] = 0;
    unaff_r7[3] = &UNK_0c356599;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[2] = unaff_r9;
    uVar1 = timeHour12H();
  }
  uRam200ab9ec = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200ab9e8 = (undefined4)uVar1;
  return;
}


