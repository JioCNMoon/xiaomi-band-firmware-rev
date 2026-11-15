// phone_remove_notification_id_ios @ 0xc9506e4  (FUN_0c3a2658)

void phone_remove_notification_id_ios(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = func_0x0c96fbec(param_2);
  if (*(int *)(param_1 + 0x2c0) != iVar2) {
    iVar1 = *(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2;
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      func_0x0c9089b4(1,0x2cca7a18,0x2cca79f4,iVar2,iVar1);
    }
    *(int *)(param_1 + 0x2c0) = iVar2;
    *(undefined1 *)(param_1 + 0x2c4) = 1;
  }
  return;
}


