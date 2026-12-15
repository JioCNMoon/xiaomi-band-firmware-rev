// sih6889_init_2 @ 0xc8e0df4  (thumb)

undefined4 sih6889_init_2(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_0c8e076c();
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
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c8e0e58;
    }
  }
  FUN_0c19fc20(param_1,2,0x2cccf160);
  iVar3 = 0;
LAB_0c8e0e58:
  uVar1 = func_0x0c596020(uVar1,iVar3);
  FUN_0c19e154(param_1,uVar1);
  return 1;
}


