// FUN_0c67f710 @ 0xc67f710  (thumb)

void FUN_0c67f710(undefined4 param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c5f67a8();
  if (iVar2 != 4) {
    FUN_0c5f6868(param_1);
    uVar3 = FUN_0c909348(0x2011a100);
    FUN_0c5f657c(param_1,uVar3,0xffffff,0x2ccef414);
    uVar3 = FUN_0c909348(0x2011a0a0);
    FUN_0c5f657c(param_1,uVar3,0xffffff,0x2ccef414);
    uVar3 = FUN_0c909348(0x2011a100);
    FUN_0c5f657c(param_1,uVar3,0xffffff,0x2ccef414);
    uVar3 = FUN_0c909348(0x2011a0a0);
    FUN_0c5f657c(param_1,uVar3,0xffffff,0x2ccef414);
    FUN_0c5f6610(param_1,1);
  }
  if (param_2 == 0) {
    FUN_0c5f6660(param_1,0,0x2cbd9654);
    uVar3 = FUN_0ca41990(0x2cc5fcc0,0x2cc5fca4,0);
    FUN_0c5f6660(param_1,1,uVar3,0);
    FUN_0c5f6660(param_1,2,0x2cbd9654);
    uVar3 = FUN_0ca41990(0x2cc5fcf8,0x2cc5fcdc,0);
    FUN_0c5f6660(param_1,3,uVar3,0);
  }
  else {
    uVar4 = (param_2 / 0x3c) / 0x3c;
    uVar5 = (param_2 / 0x3c) % 0x3c;
    if (param_2 < 0xe10) {
      FUN_0c5f6660(param_1,0,0x2ccef414);
      FUN_0c5f6660(param_1,1,0x2ccef414);
    }
    else {
      FUN_0c5f6660(param_1,0,0x2cc355d4,uVar4);
      uVar3 = FUN_0ca41990(0x2cc5fcc0,0x2cc5fca4,uVar4);
      FUN_0c5f6660(param_1,1,uVar3,uVar4);
    }
    if (uVar5 == 0) {
      FUN_0c5f6660(param_1,2,0x2ccef414);
      FUN_0c5f6660(param_1,3,0x2ccef414);
    }
    else {
      FUN_0c5f6660(param_1,2,0x2cc355d4,uVar5);
      uVar3 = FUN_0ca41990(0x2cc5fcf8,0x2cc5fcdc,uVar5);
      FUN_0c5f6660(param_1,3,uVar3,uVar5);
    }
  }
  func_0x0c597290(param_1,0,4);
  func_0x0c5963e8(param_3,0x2cc5fd14);
  cVar1 = func_0x0c596100(param_3,0,0x27);
  if (cVar1 != '\x01') {
    func_0x0c596ac8(param_3,param_1,0x13,0,0x10);
    return;
  }
  func_0x0c596ac8(param_3,param_1,0x10,0,0x10);
  return;
}


