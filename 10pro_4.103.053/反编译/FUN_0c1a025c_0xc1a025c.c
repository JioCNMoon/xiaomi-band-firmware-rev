// FUN_0c1a025c @ 0xc1a025c  (thumb)

int FUN_0c1a025c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c19d6c0();
  if (iVar1 < 1) {
    if (param_4 != (int *)0x0) {
      iVar1 = param_3;
      if (param_3 != 0) {
        iVar1 = func_0x0c5975d8();
      }
      *param_4 = iVar1;
    }
  }
  else {
    param_3 = FUN_0c19dd60(param_1,param_2,param_4);
    if (param_3 == 0) {
      uVar2 = FUN_0c19d740(param_1,4);
      FUN_0c19fcc8(param_1,param_2,uVar2);
    }
  }
  return param_3;
}


