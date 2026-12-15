// sih6889_cont_get_f0_2 @ 0xc8e1fa0  (thumb)

undefined4 sih6889_cont_get_f0_2(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0c19e74c(param_1,1), iVar2 != 0)) {
    FUN_0c19e420(param_1,0xffffffff,0x2cccf14c);
    FUN_0c19e154(param_1,0x2cccf154);
    iVar2 = FUN_0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffc);
    }
    else {
      FUN_0c19d3c4(param_1,0xfffffffc);
      if (*piVar1 != 0) {
        func_0x0c595c00();
        return 0;
      }
    }
  }
  FUN_0c19fc20(param_1,1,0x2cccf160);
  func_0x0c595c00(0);
  return 0;
}


