//  @ 0xc215864  (thumb)

void FUN_0c215864(void)

{
  int iVar1;
  uint uVar2;
  
  if (iRam200cac48 != 0) {
    func_0x0c219cf0();
    FUN_0c213374(iRam200cac4c,0);
    FUN_0c213374(iRam200cac4c + 0xc,1);
    FUN_0c213374(iRam200cac4c + 0x18,2);
    uVar2 = 0;
    do {
      iVar1 = func_0x0c2180b8(uVar2 & 0xff);
      if (iVar1 != 0) {
        func_0x0c20edf0(iVar1 + 0x10,uVar2 & 0xff);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 8);
    test_server_service_added_callback(iRam200cac48);
    func_0x0c215378();
  }
  return;
}


