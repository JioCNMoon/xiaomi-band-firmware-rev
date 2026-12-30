// FUN_0c29ecf0 @ 0xc29ecf0  (thumb)

void FUN_0c29ecf0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d12;
  undefined4 auStack_1c [2];
  
  VectorHalvingAdd(unaff_d12,unaff_d12,4,0);
  coprocessor_function(0,0xf,0,in_cr2,in_cr12,in_cr12);
  coprocessor_function(0,7,0,in_cr2,in_cr8,in_cr12);
  param_4 = param_4 >> 1;
  if (param_1 == 0) {
    uVar1 = 0x2c6cd28a;
  }
  else {
    if (param_4 != 0) {
      if (iRam200ceef4 != 0) {
        FUN_0c29ec38(param_1,param_4,unaff_r6 >> 0x10);
      }
      auStack_1c[0] = 5;
      iRam200ceef4 = FUN_0c435e6c(0x21,0x2c6cd2c2,param_1,param_4,auStack_1c);
      return;
    }
    uVar1 = 0x2c6cd2a8;
  }
  FUN_0c06b0e8(3,uVar1,0x2c6cd16f,0x2c6cf055);
  return;
}


