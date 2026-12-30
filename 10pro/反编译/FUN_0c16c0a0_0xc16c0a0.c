// FUN_0c16c0a0 @ 0xc16c0a0  (thumb)

void FUN_0c16c0a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1;
  if (uVar2 < 2) {
    uVar1 = 0x40;
  }
  else {
    uVar2 = param_1 - 3;
    if (uVar2 < 2) {
      uVar1 = 0x60;
    }
    else {
      if (1 < param_1 - 5U) {
        func_0x0c4c9010(0x4082,&stack0xffffffe6,param_3,uVar2,param_1,param_2);
        func_0x0c4c8878(0x4082);
        func_0x0c4c9010(0x4083,&stack0xffffffe6);
        uVar1 = 0x4083;
        goto LAB_0c16c104;
      }
      uVar1 = 0x65;
    }
  }
  uVar1 = uVar1 | 0x4000;
  func_0x0c4c9010(uVar1,&stack0xffffffe6,param_3,uVar2,param_1,param_2);
LAB_0c16c104:
  func_0x0c4c8878(uVar1);
  return;
}


