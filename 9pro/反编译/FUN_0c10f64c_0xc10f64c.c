//  @ 0xc10f64c  (thumb)

int FUN_0c10f64c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_419 [1029];
  
  uVar3 = 0x2c64cff0;
  if (param_2 == 0) {
    uVar3 = 0x2c64cff8;
  }
  default_pause_btn_click_handler(param_1,uVar3);
  iVar1 = FUN_0c0fff38(param_1,0xffffffff,0);
  if ((iVar1 == 0) && (iVar1 = 0x2c623a08, param_2 == 0)) {
    iVar1 = 0x2c64d001;
  }
  iVar2 = func_0x0c06f4ac();
  func_0x0c06b98e(iVar1,iVar2 + 0x138);
  iVar1 = func_0x0c06f4ac();
  func_0x0c06a2d0(iVar1 + 0x138);
  iVar1 = func_0x0c06f4ac();
  iVar2 = func_0x0c06f4ac();
  iVar1 = func_0x0c086c9c(acStack_419 + 1,0x400,iVar1 + 0xc4,iVar2 + 0x138);
  if (iVar1 != 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    iVar2 = func_0x0c434888(acStack_419 + 1);
    iVar1 = iVar2;
    if (iVar2 != 0) {
      if (acStack_419[iVar2] == '\n') {
        iVar1 = 0;
      }
      if (acStack_419[iVar2] == '\n') {
        acStack_419[iVar2] = (char)iVar1;
        iVar1 = iVar2 + -1;
      }
    }
    if ((param_2 == 0) || (acStack_419[1] != '=')) {
      timer_screen_release(param_1,acStack_419 + 1,iVar1);
      iVar1 = 1;
    }
    else {
      tail_add_content(param_1,0x2c64d005,acStack_419 + 2);
      iVar1 = param_2;
    }
  }
  return iVar1;
}


