// FUN_0c85053c @ 0xc85053c  (thumb)

void FUN_0c85053c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_118 [260];
  
  FUN_0c9081b0(auStack_118);
  iVar1 = func_0x0c597140(auStack_118,0x2cc5cea0);
  if (iVar1 == 0) {
    if (param_2 < 0) {
      if (param_3 < 0) {
        func_0x0c5973b8(param_1,0x2ccbb44c,-param_2,-param_3);
      }
      else {
        func_0x0c5973b8(param_1,0x2ccbb440,-param_2,param_3);
      }
    }
    else {
      func_0x0c5973b8(param_1,0x2ccbb434,param_2,param_3);
    }
  }
  else {
    func_0x0c5973b8(param_1,0x2cca8b44,param_2,param_3);
    FUN_0c9081b0(auStack_118);
    iVar1 = func_0x0c597140(auStack_118,0x2cc5cea8);
    if (iVar1 != 0) {
      return;
    }
  }
  (*(code *)0x2c5d15)(param_1,0);
  return;
}


