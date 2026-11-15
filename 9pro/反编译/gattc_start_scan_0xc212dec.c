// gattc_start_scan @ 0xc212dec  (thumb)

void gattc_start_scan(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined2 *)(param_4 + 0x2c) = param_3;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c2eeeb0(0x260000);
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c6996a9,0x2c699892);
      func_0x0c3cca88(iRam200cac20);
    }
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 3;
    func_0x0c3ddc68(&uStack_1c);
    func_0x0c20f378();
    func_0x0c3dceac(0x2c699998);
    func_0x0c3dceac(0x2c6999d0);
  }
  return;
}


