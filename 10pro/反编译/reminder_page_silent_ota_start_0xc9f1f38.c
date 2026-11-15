// reminder_page_silent_ota_start @ 0xc9f1f38  (FUN_0c3a2658)

undefined4 reminder_page_silent_ota_start(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c609598(param_1,1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = func_0x0c609a48(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c60c990(param_1,1,0x2cc045b8);
    if ((iVar1 != 0) && (iVar1 = func_0x0c6093a8(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar2 = func_0x0c6093a8(param_1,1);
    uVar2 = func_0x0c609428(param_1,uVar2);
    iVar1 = func_0x0c609e7c(param_1,0x2cc045c4,uVar2);
  }
  func_0x0c60bbd4(param_1,param_1,iVar1,1);
  func_0x0c130d20(3,0x2ccbb144,0x2cb89a74,0x2cdc1990,iVar1);
  return 1;
}


