// FUN_0c95afdc @ 0xc95afdc  (thumb)

void FUN_0c95afdc(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c9521d0();
  func_0x0ca003b0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xbc),
                  *(undefined4 *)(param_1 + 0xc0));
  func_0x0ca003b0(*(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(param_1 + 0xbc),
                  *(undefined4 *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0x2ec) = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
  }
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0xc0);
  notifications_set_focus_v1_data(param_1,0xea,uVar1,param_1 + 0x2f4);
  notifications_set_focus_v1_data(param_1,0xe4,uVar1,param_1 + 0x2f8);
  *(int *)(param_1 + 0x2fc) =
       (*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2f4)) - *(int *)(param_1 + 0x2f8);
  *(int *)(param_1 + 0x300) =
       (*(int *)(param_1 + 0x2f0) - *(int *)(param_1 + 0x2f4)) - *(int *)(param_1 + 0x2f8);
  FUN_0c952038(param_1);
  *(undefined1 *)(param_1 + 0x288) = 1;
  FUN_0c951cc8(param_1);
  if (*(char *)(param_1 + 0x2c4) == '\0') {
    big_after_work_cb(param_1,*(undefined4 *)(param_1 + 0x28c));
  }
  else {
    big_after_work_cb(param_1,*(undefined4 *)(param_1 + 0x2c0),0);
    *(undefined1 *)(param_1 + 0x2c4) = 0;
  }
  if (*(char *)(param_1 + 0x2c7) != '\0') {
    if (8 < (uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268))) {
      big_work_cb(param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x288) = 0;
  FUN_0c8d18c8(param_1);
  return;
}


