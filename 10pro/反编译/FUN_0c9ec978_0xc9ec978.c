// FUN_0c9ec978 @ 0xc9ec978  (thumb)

undefined4 FUN_0c9ec978(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = EVENT_BLE_BONDED_FAIL();
  if (iVar1 == 0) {
    FUN_0c60b8d8(param_1,1,0x2ccb9a68);
    return 0;
  }
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 == 5) {
    iVar2 = FUN_0c6093a8(param_1,3);
    if (iVar2 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c609928(param_1,3,0);
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    FUN_0c609d88(param_1);
    while (iVar2 = mesure_ill_clicked(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iStack_20 = iVar1;
        uStack_1c = uVar4;
        iVar2 = FUN_0c6093a8(param_1,0xffffffff);
        if ((iVar2 == 4) && (iVar2 = FUN_0c609a48(param_1,0xffffffff,0), iVar2 != 0)) {
          iVar2 = func_0x0ca00a48(iVar2,0x2ccb9a08);
          puVar3 = &UNK_0caa76a9;
          if (iVar2 != 0) goto LAB_0c9ec9da;
        }
        else {
LAB_0c9ec9da:
          puVar3 = &UNK_0caa65f1;
        }
        FUN_0c9ec574(param_1,puVar3,&iStack_20);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  else {
    FUN_0c60b8d8(param_1,2,0x2ccb9a88);
  }
  return 0;
}


