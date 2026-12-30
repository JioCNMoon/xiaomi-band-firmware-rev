// FUN_0c1f1058 @ 0xc1f1058  (thumb)

void FUN_0c1f1058(void)

{
  if (iRam200c98f4 == 0) {
    iRam200c98f4 = FUN_0c1bf09c();
    FUN_0c1baf58(iRam200c98f4,0x150,0x9c);
    FUN_0c1bafe2(iRam200c98f4,1,0,0);
    FUN_0c1c2f3a(iRam200c98f4,0xff000000,0);
    FUN_0c1c2f4a(iRam200c98f4,0,0);
    FUN_0c1c2faa(iRam200c98f4,0,0);
    FUN_0c1f0074(iRam200c98f4,0,0);
    FUN_0c1bbaba(iRam200c98f4,0x10);
    render_categories_list_item(iRam200c98f4,0);
    close_sync_timer(iRam200c98f4,&UNK_0c270fb9,0x23,0);
  }
  FUN_0c43a510(iRam200c98f4);
  FUN_0c28b3c4();
  return;
}


