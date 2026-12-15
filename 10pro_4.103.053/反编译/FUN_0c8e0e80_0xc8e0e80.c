// FUN_0c8e0e80 @ 0xc8e0e80  (thumb)

undefined4 FUN_0c8e0e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c,param_4,param_4);
  if (*piVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
  }
  piVar2 = (int *)FUN_0c19df0c(param_1,2);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c19e74c(param_1,2), iVar3 != 0)) {
    FUN_0c19e420(param_1,0xffffffff,0x2cccf14c);
    FUN_0c19e154(param_1,0x2cccf154);
    iVar3 = FUN_0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffc);
    }
    else {
      FUN_0c19d3c4(param_1,0xfffffffc);
      if (*piVar2 != 0) {
        func_0x0c596a60(*piVar1);
        return 0;
      }
    }
  }
  FUN_0c19fc20(param_1,2,0x2cccf160);
  func_0x0c596a60(*piVar1,0);
  return 0;
}


