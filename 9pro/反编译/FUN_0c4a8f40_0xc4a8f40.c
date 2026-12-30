// FUN_0c4a8f40 @ 0xc4a8f40  (thumb)

void FUN_0c4a8f40(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar2 = 0x40;
  }
  else {
    param_4 = param_1 - 3;
    if (param_4 < 2) {
      uVar2 = 0x60;
    }
    else {
      param_4 = param_1 - 5;
      if (param_4 < 2) {
        uVar2 = 0x65;
        goto LAB_0c4a8fc4;
      }
      uVar2 = 0x82;
    }
    if (6 < param_1) {
      func_0x0c434750(uVar2 | 0x4000,&stack0xffffffe6,uVar2,param_4,param_1,param_2);
      func_0x0c434ca0(uVar2 | 0x4000);
      func_0x0c434750(0x4083,&stack0xffffffe6);
      uVar1 = 0x4083;
      goto LAB_0c4a8fa6;
    }
  }
LAB_0c4a8fc4:
  uVar1 = uVar2 | 0x4000;
  func_0x0c434750(uVar1,&stack0xffffffe6,uVar2,param_4,param_1,param_2);
LAB_0c4a8fa6:
  func_0x0c434ca0(uVar1);
  return;
}


