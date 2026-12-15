// FUN_0c71e878 @ 0xc71e878  (thumb)

void FUN_0c71e878(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iVar1 = func_0x0c597408(param_1), iVar1 != 0)) {
    iVar2 = (**(code **)(iRam2010bd3c + 0x28))();
    if (iVar2 == 0) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      iStack_30 = 2;
    }
    else {
      if (cRam2010bd2b != '\0') {
        (**(code **)(iRam2010bd3c + 0xc))(iRam2010bd3c,iVar1);
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0x290004;
        iStack_30 = iVar1;
        (*pcRam200eae94)(auStack_3c);
        return;
      }
      func_0x0c596e18(auStack_3c,0,0x2c);
      iStack_30 = 1;
    }
    uStack_38 = 0x290006;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


