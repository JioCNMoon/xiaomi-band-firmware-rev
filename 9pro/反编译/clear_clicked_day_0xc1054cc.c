// clear_clicked_day @ 0xc1054cc  (thumb)

int clear_clicked_day(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = edit_cb();
  if ((iVar1 == 0) || (iVar2 = draw_status_bar(), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_0c10889c();
    iVar2 = FUN_0c104fc6();
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    FUN_0c0ffd16();
  }
  return iVar1;
}


