//  @ 0xc45fe04  (thumb)

void FUN_0c45fe04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c77f177;
  }
  else {
    iVar1 = func_0x0c3b73dc(0x2c69834e,0x2c77f16a,param_3,param_4,param_4);
    if ((iVar1 - 1U < 8) &&
       (iVar1 = func_0x0c3b7514(0x2c69834e,0x2c77f16a,param_1,8), iVar1 - 1U < 8)) {
      return;
    }
    uVar2 = 0x2c698367;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6923b3,0x2c791530);
  return;
}


