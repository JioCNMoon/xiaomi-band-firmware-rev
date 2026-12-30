// lockscreen_manager_request_unlock @ 0xc8184ac  (thumb)

void lockscreen_manager_request_unlock
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c851fac(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  iVar1 = FUN_0c7d6290();
  if (iVar1 != 0) {
    goto_sport_waiting_page(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  }
  FUN_0c7d63f8(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),*(int *)(param_1 + 100),(int)uVar2,
               (int)((ulonglong)uVar2 >> 0x20),param_4);
  return;
}


