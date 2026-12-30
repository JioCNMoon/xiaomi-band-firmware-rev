// FUN_0c16c0a4 @ 0xc16c0a4  (thumb)

void FUN_0c16c0a4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = 0x40;
  }
  else {
    param_4 = param_1 - 3;
    if (param_4 < 2) {
      uVar1 = 0x60;
    }
    else {
      if (1 < param_1 - 5U) {
        func_0x0c4c9010(0x4082,&stack0xffffffe6,param_3,param_4,param_1,param_2);
        func_0x0c4c8878(0x4082);
        func_0x0c4c9010(0x4083,&stack0xffffffe6);
        uVar1 = 0x4083;
        goto LAB_0c16c104;
      }
      uVar1 = 0x65;
    }
  }
  uVar1 = uVar1 | 0x4000;
  func_0x0c4c9010(uVar1,&stack0xffffffe6,param_3,param_4,param_1,param_2);
LAB_0c16c104:
  func_0x0c4c8878(uVar1);
  return;
}


