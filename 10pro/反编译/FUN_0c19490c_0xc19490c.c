// FUN_0c19490c @ 0xc19490c  (thumb)

undefined4 FUN_0c19490c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
LAB_0c1949cc:
    return 0xffffaf00;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = *(byte *)(param_2 + 4) - 3;
  switch(*(byte *)(param_2 + 4)) {
  case 3:
    iVar1 = async_complete_screen_state_change(1,0x58,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    FUN_0c195254();
    break;
  case 4:
    iVar1 = async_complete_screen_state_change(1,0x5c,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    FUN_0c19d960();
    break;
  case 5:
  case 6:
    iVar1 = async_complete_screen_state_change(1,0x6c,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    FUN_0c19eca4();
    if (param_3 == 0) {
      return 0;
    }
    goto LAB_0c194964;
  case 7:
  case 8:
    iVar1 = async_complete_screen_state_change(1,0xd8,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    guesture_shake_tch_end();
    break;
  case 9:
    iVar1 = async_complete_screen_state_change(1,0x5c,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    FUN_0c199c78();
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar1 = async_complete_screen_state_change(1,0xd0,param_3,iVar1,param_4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0xffffae80;
    }
    FUN_0c1a00e8();
    break;
  default:
    goto LAB_0c1949cc;
  }
  if (param_3 != 0) {
LAB_0c194964:
    iVar1 = async_complete_screen_state_change(2,*(undefined1 *)(param_2 + 6));
    param_1[2] = iVar1;
    if (iVar1 == 0) {
      FUN_0c194808(param_1);
      return 0xffffae80;
    }
  }
  return 0;
}


