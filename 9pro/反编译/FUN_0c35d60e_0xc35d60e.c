// FUN_0c35d60e @ 0xc35d60e  (thumb)

int FUN_0c35d60e(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c434888(param_2);
    uVar1 = FUN_0c364374(param_2,uVar1);
    if (param_3 == 0) {
      uVar2 = 9999;
    }
    else {
      uVar2 = FUN_0c364374(param_3,0);
    }
    param_2 = FUN_0c35d5e6(param_1,uVar1,uVar2);
  }
  return param_2;
}


