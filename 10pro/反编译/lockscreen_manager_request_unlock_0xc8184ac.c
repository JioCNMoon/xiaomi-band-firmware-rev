// lockscreen_manager_request_unlock @ 0xc8184ac  (FUN_0c3a2658)

void lockscreen_manager_request_unlock
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c851fac(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  iVar1 = func_0x0c7d6290();
  if (iVar1 != 0) {
    cut_text(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  }
  func_0x0c7d63f8(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),*(int *)(param_1 + 100),(int)uVar2
                  ,(int)((ulonglong)uVar2 >> 0x20),param_4);
  return;
}


