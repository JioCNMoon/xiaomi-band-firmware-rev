// SeApi_Set_DefaulCard_smart_card @ 0xc062f00  (thumb)

void SeApi_Set_DefaulCard_smart_card(void)

{
  int iVar1;
  undefined8 uVar2;
  
  ftp_entry_path(0x20097cac);
  iVar1 = rfFieldStatusCb(4);
  if (iVar1 < 0) {
    FUN_0c06b0e8(1,0x2c5e293c);
  }
  FUN_0c069e8c(0x20097cac);
  uVar2 = FUN_0c486004(iVar1);
  uVar2 = FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9999999a,0x40139999);
  FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x408f4000);
  FUN_0c486638();
  return;
}


