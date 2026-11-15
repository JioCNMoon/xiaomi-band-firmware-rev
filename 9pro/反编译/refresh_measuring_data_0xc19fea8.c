// refresh_measuring_data @ 0xc19fea8  (thumb)

void refresh_measuring_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (int)cRam200be41e;
  if (iVar1 == -1) {
    func_0x0c06b0e8(6,0x2c676570,0x2c6764e7,0x200be404,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  else if ((cRam200be41d == -1) && (cRam200be422 == '\0')) {
    func_0x0c06b0e8(6,0x2c67657e,0x2c6764e7,0,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x1c) = iVar1;
    func_0x0c06b0e8(6,0x2c67658d,0x2c6764e7,iVar1,param_4);
  }
  return;
}


