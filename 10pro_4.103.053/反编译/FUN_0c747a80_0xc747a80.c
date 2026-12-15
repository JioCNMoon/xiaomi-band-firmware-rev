// FUN_0c747a80 @ 0xc747a80  (thumb)

void FUN_0c747a80(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = func_0x0c596998();
  cVar2 = func_0x0c597408(param_1);
  iVar4 = iRam2010d058;
  if (iVar3 != 7) {
    return;
  }
  if (iRam2010d058 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d04,0x2cc8755c,0x2cc52434);
    return;
  }
  if (cVar2 == '\0') {
    piVar1 = (int *)(iRam2010d058 + 0x34);
    *(undefined1 *)(iRam2010d058 + 0x38) = 0;
    (**(code **)(*piVar1 + 0x74))();
    goto LAB_0c747ae6;
  }
  if (cVar2 != '\x01') goto LAB_0c747ae6;
  iVar3 = *(int *)(iRam2010d058 + 0x34);
  *(undefined1 *)(iRam2010d058 + 0x38) = 1;
  if ((iVar3 == 0) || (*(int *)(iVar4 + 0x3c) == 0)) {
LAB_0c747b00:
    iVar4 = 2;
  }
  else {
    (**(code **)(iVar3 + 0xc))();
    iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010d058 + 0x3c));
    iVar3 = *(int *)(iRam2010d058 + 0x34);
    if (iVar4 != 1) goto LAB_0c747b00;
  }
  (**(code **)(iVar3 + 0x74))(iVar3,iVar4);
LAB_0c747ae6:
  FUN_0ca4ef40(6,0,0x2cc87578,0x2cc87ddc,0x2cdd9d04,*(undefined1 *)(iRam2010d058 + 0x38));
  return;
}


