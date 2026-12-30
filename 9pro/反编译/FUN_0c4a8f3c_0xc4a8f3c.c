// FUN_0c4a8f3c @ 0xc4a8f3c  (thumb)

void FUN_0c4a8f3c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1 - 1;
  if (uVar3 < 2) {
    uVar2 = 0x40;
  }
  else {
    uVar3 = param_1 - 3;
    if (uVar3 < 2) {
      uVar2 = 0x60;
    }
    else {
      uVar3 = param_1 - 5;
      if (uVar3 < 2) {
        uVar2 = 0x65;
        goto LAB_0c4a8fc4;
      }
      uVar2 = 0x82;
    }
    if (6 < param_1) {
      func_0x0c434750(uVar2 | 0x4000,&stack0xffffffe6,uVar2,uVar3,param_1,param_2);
      func_0x0c434ca0(uVar2 | 0x4000);
      func_0x0c434750(0x4083,&stack0xffffffe6);
      uVar1 = 0x4083;
      goto LAB_0c4a8fa6;
    }
  }
LAB_0c4a8fc4:
  uVar1 = uVar2 | 0x4000;
  func_0x0c434750(uVar1,&stack0xffffffe6,uVar2,uVar3,param_1,param_2);
LAB_0c4a8fa6:
  func_0x0c434ca0(uVar1);
  return;
}


