// FUN_0c219bec @ 0xc219bec  (thumb)

void FUN_0c219bec(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a72d,0x2c6ea7f5,0x2c69ba69);
  }
  else {
    uVar1 = (uint)param_3;
    uRam200cad94 = uRam200cad98;
    if (uVar1 != 10) {
      if (uVar1 < 0xb) {
        uRam200cad94 = *(undefined4 *)(uVar1 * 0xc + 0x2c69c228);
      }
      else {
        uRam200cad94 = 0;
      }
    }
    iRam200cacb8 = param_2;
    iRam200cacbc = param_1;
    bRam200cacc8 = param_3;
    FUN_0c219afc(param_2);
  }
  return;
}


