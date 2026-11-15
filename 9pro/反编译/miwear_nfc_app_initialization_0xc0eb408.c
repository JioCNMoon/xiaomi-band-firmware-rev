// miwear_nfc_app_initialization @ 0xc0eb408  (thumb)

void miwear_nfc_app_initialization(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if (param_3 << 0x1f < 0) {
      uVar1 = func_0x0c2ff458(uRam200a0980,uRam200a098c,uRam200a0984);
      if ((int)uVar1 < 1) {
        return;
      }
      func_0x0c4cf97c(uRam200a097c,uRam200a098c,uVar1 & 0xffff,0,0);
    }
    if (param_3 << 0x1d < 0) {
      func_0x0c06b0e8(3,0x2c6429bf,0x2c7439c5,0x2c646709);
      refresh_chart_data();
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c64299c,0x2c7439c5,0x2c646709,param_3,param_2);
  }
  return;
}


