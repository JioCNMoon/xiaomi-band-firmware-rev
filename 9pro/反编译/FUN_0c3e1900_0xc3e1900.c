//  @ 0xc3e1900  (thumb)

undefined4 FUN_0c3e1900(int param_1)

{
  uint uVar1;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  undefined *puStack_24;
  
  if (uRam200adc58._4_4_ != 0 || uRam200adc58._4_4_ < (5 < (uint)uRam200adc58)) {
    func_0x0c3b5b28();
    uRam200adc58._0_4_ = 5;
    uRam200adc58._4_4_ = 0;
  }
  uRam200d6e20 = 0;
  uRam200d6df0 = 1;
  if (param_1 != 0) {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    func_0x0c03b094(1,&uStack_40);
    func_0x0c4349c0(auStack_28,0,0x10);
    aiStack_30[0] = param_1 * 0x3c;
    aiStack_30[1] = 0;
    puStack_24 = &UNK_0c45d255;
    uRam200adc58 = func_0x0c3b59ec(aiStack_30);
    uVar1 = (uint)((ulonglong)uRam200adc58 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uRam200adc58) <= uVar1) {
      func_0x0c06b0e8(3,0x2c756f96,0x2c7554b7,0x2c758d2f,uRam200adc58);
      return 0;
    }
    func_0x0c06b0e8(6,0x2c756fd0,0x2c7554b7,0x2c758d2f,uRam200adc58);
  }
  iRam200ccf10 = param_1;
  func_0x0c06b0e8(6,0x2c756ffc,0x2c7554b7,0x2c758d2f,param_1);
  FUN_0c3dbb4c(0x17);
  func_0x0c3b45dc(5,0,0);
  return 1;
}


