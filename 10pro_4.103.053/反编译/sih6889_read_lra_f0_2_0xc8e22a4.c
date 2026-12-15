// sih6889_read_lra_f0_2 @ 0xc8e22a4  (thumb)

undefined4 sih6889_read_lra_f0_2(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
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
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c8e2300;
    }
  }
  FUN_0c19fc20(param_1,1,0x2cccf160);
  iVar2 = 0;
LAB_0c8e2300:
  uVar3 = func_0x0c5971a8(iVar2);
  FUN_0c19e154(param_1,uVar3);
  return 1;
}


