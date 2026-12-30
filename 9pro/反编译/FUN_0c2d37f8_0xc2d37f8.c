// FUN_0c2d37f8 @ 0xc2d37f8  (thumb)

void FUN_0c2d37f8(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  
  is_group_def(*unaff_r4);
  FUN_0c1bbaba(*unaff_r6,0x10);
  iVar1 = FUN_0c2e6b0c();
  if (iVar1 == 1) {
    uRam200d019c = lv_led(*unaff_r6);
    FUN_0c1baf58(uRam200d019c,0xa0,0x50);
    FUN_0c3bdaba(uRam200d019c,0xff277af7);
    FUN_0c3bda96(uRam200d019c,0x2c6a4ea7);
    FUN_0c1bafe2(uRam200d019c,5,0,0xfffffffc);
    close_sync_timer(uRam200d019c,&UNK_0c34c705,7,0);
  }
  return;
}


