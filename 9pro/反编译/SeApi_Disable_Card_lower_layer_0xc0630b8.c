// SeApi_Disable_Card_lower_layer @ 0xc0630b8  (thumb)

int SeApi_Disable_Card_lower_layer(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e273e,0x525,0);
  }
  func_0x0c06b0e8(6,0x2c5e29af);
  func_0x0c03c938(param_1 + 0x48);
  if (*(int *)(param_1 + 0x78) != 0) {
    func_0x0c06b0e8(6,0x2c5e29c9);
    func_0x0c481da0(param_1 + 0x60);
  }
  iVar1 = process_data(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  FUN_0c05f650(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 4) = 0;
  }
  return iVar1;
}


