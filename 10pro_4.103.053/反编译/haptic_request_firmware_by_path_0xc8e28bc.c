// haptic_request_firmware_by_path @ 0xc8e28bc  (thumb)

undefined4 haptic_request_firmware_by_path(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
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
      if (iVar2 != 0) goto LAB_0c8e2918;
    }
  }
  FUN_0c19fc20(param_1,1,0x2cccf160);
  iVar2 = 0;
LAB_0c8e2918:
  uVar3 = func_0x0c5972a0(iVar2);
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
  return 1;
}


