// FUN_0c8e3f90 @ 0xc8e3f90  (thumb)

int FUN_0c8e3f90(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c19df0c();
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0c19e74c(param_1,param_2), iVar2 != 0)) {
    FUN_0c19e420(param_1,0xffffffff,0x2cccf14c);
    FUN_0c19e154(param_1,0x2cccf154);
    iVar2 = FUN_0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffc);
      FUN_0c19fc20(param_1,param_2,0x2cccf160);
      return 0;
    }
    FUN_0c19d3c4(param_1,0xfffffffc);
    if (*piVar1 != 0) {
      return *piVar1;
    }
  }
  FUN_0c19fc20(param_1,param_2,0x2cccf160);
  return 0;
}


