// pay_nfc_on_create @ 0xc0ecba0  (thumb)

void pay_nfc_on_create(void)

{
  int iVar1;
  int unaff_r7;
  
  FUN_0c090b8c();
  FUN_0c06b0e8(6,0x2c6431b7,0x2c7439c5,0x2c645dba);
  iVar1 = FUN_0c455010();
  if (iVar1 < 0) {
    FUN_0c09986c(unaff_r7 + 0x20);
    FUN_0c090b8c(*(undefined4 *)(unaff_r7 + 0x4c));
    FUN_0c06b0e8(6,0x2c643209,0x2c7439c5,0x2c645dba);
  }
  else {
    FUN_0c06b0e8(6,0x2c643240,0x2c7439c5,0x2c645dba);
  }
  return;
}


