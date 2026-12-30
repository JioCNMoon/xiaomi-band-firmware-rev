// FUN_0c4c8f08 @ 0xc4c8f08  (thumb)

void FUN_0c4c8f08(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
  if (uVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x55c);
  }
  else {
    draw_alipay_select_list(0x2c7b0884);
    iVar2 = *(int *)(param_1 + 0x55c);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar2 != 0) {
      FUN_0c06aeb8(6,0x2c7b08a8);
      return;
    }
  }
  else {
    unlock_timeout_handler(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
    authorization_receive_callback(iVar2);
    FUN_0c0ec730(*(undefined4 *)(iVar2 + 4));
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c0e0aa0();
    }
    FUN_0c0e0aa0(iVar2);
    *(undefined4 *)(param_1 + 0x55c) = 0;
  }
  return;
}


