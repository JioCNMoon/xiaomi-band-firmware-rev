// FUN_0c8e2b5c @ 0xc8e2b5c  (thumb)

undefined4 FUN_0c8e2b5c(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0c19df0c(param_1,1);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c19e74c(param_1,1), iVar3 != 0)) {
    FUN_0c19e420(param_1,0xffffffff,0x2cccf14c);
    FUN_0c19e154(param_1,0x2cccf154);
    iVar3 = FUN_0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffc);
    }
    else {
      FUN_0c19d3c4(param_1,0xfffffffc);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c8e2bb8;
    }
  }
  FUN_0c19fc20(param_1,1,0x2cccf160);
  iVar3 = 0;
LAB_0c8e2bb8:
  uVar1 = FUN_0c19dc40(param_1,2,0);
  func_0x0c596678(iVar3,uVar1);
  return 0;
}


