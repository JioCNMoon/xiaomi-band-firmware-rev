// calendar_reminder_state_get @ 0xc9eca64  (thumb)

undefined4
calendar_reminder_state_get
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95ac,param_4,param_4);
  uVar4 = *puVar1;
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 == 5) {
    FUN_0c609d88(param_1);
    while (iVar2 = mesure_ill_clicked(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iVar2 = FUN_0c6093a8(param_1,0xffffffff);
        if ((iVar2 == 4) && (iVar2 = FUN_0c609a48(param_1,0xffffffff,0), iVar2 != 0)) {
          iVar2 = func_0x0ca00a48(iVar2,0x2ccb9a08);
          puVar3 = &UNK_0caa65b5;
          if (iVar2 != 0) goto LAB_0c9ecac0;
        }
        else {
LAB_0c9ecac0:
          puVar3 = &UNK_0caa6ce1;
        }
        FUN_0c9ec574(param_1,puVar3,uVar4);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  else {
    FUN_0c60b8d8(param_1,2,0x2ccb9a88);
  }
  return 0;
}


