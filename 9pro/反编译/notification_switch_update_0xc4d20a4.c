// notification_switch_update @ 0xc4d20a4  (thumb)

void notification_switch_update(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  func_0x0c0ec730(*(undefined4 *)(iVar1 + 4));
  *(undefined4 *)(iVar1 + 4) = 0;
  FUN_0c4c7398(iVar1);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0;
  func_0x0c0e0aa0(iVar1);
  *param_1 = 0;
  return;
}


