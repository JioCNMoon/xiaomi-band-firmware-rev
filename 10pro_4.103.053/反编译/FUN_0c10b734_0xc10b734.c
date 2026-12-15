// FUN_0c10b734 @ 0xc10b734  (thumb)

undefined4 FUN_0c10b734(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c113d6c();
  if (iVar1 == -1) {
    func_0x0c113adc();
    uVar2 = 0;
  }
  else {
    func_0x0c113adc();
    if (*param_3 < 0) {
      func_0x0c113e6c();
    }
    uVar2 = 1;
  }
  return uVar2;
}


