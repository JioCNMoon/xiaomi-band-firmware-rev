// on_client_write_result_callback @ 0xc2131a4  (thumb)

void on_client_write_result_callback(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  *(short *)(unaff_r5 + 0x32) = (short)unaff_r5;
  *(short *)(param_1 + 0x2e) = (short)unaff_r5;
  iVar1 = func_0x0c3c8910();
  if (iVar1 == 2) {
    if (iRam200cac68 != 0) {
      func_0x0c1bbaba(iRam200cac68,1);
      iVar1 = func_0x0c1c073c(iRam200cac68,0);
      if (iVar1 != 0) {
        func_0x0c1e3e08(iVar1,param_1);
        if (iRam200cac6c != 0) {
          func_0x0c1dbae8();
          *(byte *)(iRam200cac6c + 0x14) = *(byte *)(iRam200cac6c + 0x14) & 0xfe;
          func_0x0c1d86bc();
        }
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6986ac,0x2c6985cd,0x2c6996c1);
  }
  return;
}


