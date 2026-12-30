// FUN_0c2c9f34 @ 0xc2c9f34  (thumb)

void FUN_0c2c9f34(void)

{
  int unaff_r4;
  
  FUN_0c1baf42();
  uRam200d0004 = 0;
  FUN_0c06756c(*(undefined4 *)(unaff_r4 + 8));
  close_sync_timer();
  FUN_0c2c9d34();
  if (*(int *)(unaff_r4 + 8) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  if (*(int *)(unaff_r4 + 0x10) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
  }
  FUN_0c070790();
  if (iRam200d00d0 == 0) {
    iRam200d00d0 = FUN_0c1da288(&UNK_0c347ba9,100);
  }
  *(undefined4 *)(iRam200d00d0 + 0x10) = 1;
  return;
}


