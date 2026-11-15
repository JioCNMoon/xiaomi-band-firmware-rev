// on_client_connection_state_changed_callback @ 0xc210dfe  (thumb)

void on_client_connection_state_changed_callback(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r7;
  
  uVar1 = *(undefined1 *)(param_1 + 0x17);
  *(char *)(unaff_r7 + 0x19) = (char)unaff_r7;
  func_0x0c2e8cfc(param_1,uVar1);
  iVar2 = iRam200ba2a0;
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6992f2);
  }
  else {
    *(undefined4 *)(iRam200ba2a0 + 0x30) = 5;
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  return;
}


