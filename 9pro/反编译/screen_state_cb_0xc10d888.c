// screen_state_cb @ 0xc10d888  (thumb)

undefined4
screen_state_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0fff38(param_1,1,0,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = func_0x0c44eaac(param_1,1);
    if ((iVar1 != 0) && (iVar1 = FUN_0c0ffea4(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    iVar1 = FUN_0c0ffea4(param_1,1);
    iVar1 = tail_add_content(param_1,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
  }
  on_create(param_1,param_1,iVar1,1);
  return 1;
}


