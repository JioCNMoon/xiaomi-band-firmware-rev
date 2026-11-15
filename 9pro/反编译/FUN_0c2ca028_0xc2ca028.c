//  @ 0xc2ca028  (thumb)

void FUN_0c2ca028(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 unaff_r4;
  undefined8 in_d4;
  undefined8 unaff_d12;
  
  *param_3 = param_1;
  param_3[1] = unaff_r4;
  param_3[2] = 0xdb;
  VectorHalvingAdd(in_d4,unaff_d12,4,1);
  if (iRam200cfff4 != 0) {
    func_0x0c3b5ca0();
    iRam200cfff4 = 0;
  }
  iRam200cfff4 = func_0x0c3b4534(0x2bffef,&UNK_0c34520d,0);
  if (iRam200cffe4 != 0) {
    func_0x0c3b5ca0();
    iRam200cffe4 = 0;
  }
  iRam200cffe4 = func_0x0c3b4534(0x2bffff,&UNK_0c34520d,0);
  func_0x0c06b0e8(6,0x2c6db305,0x2c6db2f6,0x2c6dce94);
  return;
}


