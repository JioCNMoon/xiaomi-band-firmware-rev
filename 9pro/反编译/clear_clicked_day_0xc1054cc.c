// clear_clicked_day @ 0xc1054cc  (thumb)

int clear_clicked_day(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c106e58();
  if ((iVar1 == 0) || (iVar2 = func_0x0c1091b4(), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    func_0x0c10889c();
    iVar2 = release_timer();
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    FUN_0c0ffd16();
  }
  return iVar1;
}


