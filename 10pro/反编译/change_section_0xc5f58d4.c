// change_section @ 0xc5f58d4  (thumb)

int change_section(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c65f38c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c674c9c();
    if (iVar1 != 0) {
      FUN_0c0ee7f0(100000);
      iVar2 = wm_btn_notes_cb(0x2cbafa6c,0x2cb41684);
      if (iVar2 != 0) {
        FUN_0c5ed29c(0x2cbff3e0);
      }
      FUN_0c5ed29c(0x2cbff470);
      return iVar1;
    }
    FUN_0c0ee7f0(100000);
    wm_btn_notes_cb(0x2cbff404,0x2cb4168c);
    FUN_0c5ed29c(0x2cbff484);
  }
  else {
    wm_btn_notes_cb(0x2cbafa6c,0x2cb41684);
    FUN_0c5ed29c(0x2cbff498);
  }
  return 0;
}


