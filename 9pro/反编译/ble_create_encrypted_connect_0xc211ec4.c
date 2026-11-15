// ble_create_encrypted_connect @ 0xc211ec4  (thumb)

void ble_create_encrypted_connect(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c698123;
  }
  else {
    iVar1 = func_0x0c071170(0x48);
    if (iVar1 != 0) {
      uRam200caa00 = 0;
      iRam200caa54 = iVar1;
      iRam200cabc0 = param_2;
      uVar2 = func_0x0c1da288(&UNK_0c28ebcd,1000);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
      uRam200caaec = func_0x0c3cbc10(0x2c698168);
      func_0x0c3cbc80(uRam200caaec,60000);
      func_0x0c3cbcc4(uRam200caaec,2);
      func_0x0c20ed10(param_2);
      return;
    }
    uVar2 = 0x2c69813b;
    iRam200caa54 = 0;
  }
  func_0x0c06b0e8(3,uVar2,0x2c69769c,0x2c699160);
  return;
}


