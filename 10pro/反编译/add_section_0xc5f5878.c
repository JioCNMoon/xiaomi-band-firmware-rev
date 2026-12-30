// add_section @ 0xc5f5878  (thumb)

int add_section(void)

{
  int iVar1;
  
  iVar1 = FUN_0c65f38c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c674cc8();
    if (iVar1 != 0) {
      FUN_0c0ee7f0(100000);
      wm_btn_notes_cb(0x2cbff404,0x2cb4168c);
      FUN_0c5ed29c(0x2cbff440);
      return iVar1;
    }
    FUN_0c0ee7f0(100000);
    FUN_0c5ed29c(0x2cbff44c);
  }
  else {
    FUN_0c5ed29c(0x2cbff45c);
  }
  return 0;
}


