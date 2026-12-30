// FUN_0c464b44 @ 0xc464b44  (thumb)

void FUN_0c464b44(void)

{
  int iVar1;
  
  FUN_0c1c309a();
  FUN_0c1bbaba();
  iVar1 = FUN_0c1deba0();
  FUN_0c1bbaba(iVar1,0x10);
  if (iVar1 != 0) {
    ingore_call_or_msg(iVar1);
    pl_PL(iVar1,900);
  }
  FUN_0c1bafe2(iVar1,9,0);
  FUN_0c1c2784();
  if (iRam200ca664 != 0) {
    outline_width();
    iRam200ca664 = 0;
  }
  iRam200ca664 = FUN_0c3bb6f4();
  if (iRam200ca664 == 0) {
    FUN_0c06b0e8(3,0x2c69039b,0x2c63be27,0x2c79163b);
  }
  else {
    iVar1 = FUN_0c1deba0();
    FUN_0c1bbaba(iVar1,0x10);
    render_categories_list_item(iVar1,0);
    if (iVar1 != 0) {
      ingore_call_or_msg(iVar1,iRam200ca664);
    }
    FUN_0c1bafe2(iVar1,9,0,0x14);
    FUN_0c1bba44(iVar1,2);
    close_sync_timer(iVar1,&UNK_0c280fc9,7,0);
    FUN_0c1c2784();
    outline_width();
  }
  return;
}


