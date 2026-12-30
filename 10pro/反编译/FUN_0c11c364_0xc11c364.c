// FUN_0c11c364 @ 0xc11c364  (thumb)

void FUN_0c11c364(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    return;
  }
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x140));
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_0c114648(param_1);
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  FUN_0c11cf18(param_1);
  FUN_0c114fb0(param_1);
  mock_device_basic_info(*(undefined4 *)(param_1 + 0xd74));
  iVar1 = param_1;
  do {
    mock_device_basic_info(*(undefined4 *)(iVar1 + 0xddc));
    iVar2 = iVar1 + 8;
    *(undefined4 *)(iVar1 + 0xddc) = 0;
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x30);
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x110) = 0;
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  FUN_0c11ca78(param_1);
  return;
}


