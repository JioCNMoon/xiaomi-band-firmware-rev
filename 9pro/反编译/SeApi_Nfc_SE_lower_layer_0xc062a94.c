// SeApi_Nfc_SE_lower_layer @ 0xc062a94  (thumb)

undefined4 SeApi_Nfc_SE_lower_layer(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e273e,0x587,0);
  }
  func_0x0c06b0e8(6,0x2c5e27cc);
  if (param_2 - 4U < 2) {
    uVar1 = 0;
    *(char *)(param_1 + 4) = (char)param_2;
  }
  else {
    func_0x0c06b0e8(3,0x2c5e27e9,param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


