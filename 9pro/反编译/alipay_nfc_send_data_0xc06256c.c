// alipay_nfc_send_data @ 0xc06256c  (thumb)

void alipay_nfc_send_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e24e4,0x7ab,0,param_4,param_4);
  }
  func_0x0c06b0e8(6,0x2c5e25a4);
  iVar1 = FUN_0c06187c(param_1,1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x3c) = 2;
  }
  return;
}


