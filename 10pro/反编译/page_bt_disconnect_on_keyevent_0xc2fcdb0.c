// page_bt_disconnect_on_keyevent @ 0xc2fcdb0  (thumb)

void page_bt_disconnect_on_keyevent(undefined4 *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  uVar1 = *param_2;
  switch(param_3) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb55978,param_3);
    }
    param_3 = 1;
  }
  FUN_0c300508(&uStack_18,uVar1,param_3);
  return;
}


