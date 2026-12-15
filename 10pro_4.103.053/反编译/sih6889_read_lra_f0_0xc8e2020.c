// sih6889_read_lra_f0 @ 0xc8e2020  (thumb)

undefined4 sih6889_read_lra_f0(undefined4 param_1)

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
        func_0x0c596d58();
        return 0;
      }
    }
  }
  FUN_0c19fc20(param_1,1,0x2cccf160);
  func_0x0c596d58(0);
  return 0;
}


