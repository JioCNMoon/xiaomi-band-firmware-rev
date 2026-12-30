// FUN_0c95b0ac @ 0xc95b0ac  (thumb)

void FUN_0c95b0ac(int param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  FUN_0c8d17f8();
  *(undefined4 *)(param_1 + 0x2ec) = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
  }
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0xc0);
  notifications_set_focus_v1_data(param_1,0xea,uVar1,param_1 + 0x2f4,in_stack_00000000);
  notifications_set_focus_v1_data(param_1,0xe4,uVar1,param_1 + 0x2f8);
  *(int *)(param_1 + 0x2fc) =
       (*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2f4)) - *(int *)(param_1 + 0x2f8);
  *(int *)(param_1 + 0x300) =
       (*(int *)(param_1 + 0x2f0) - *(int *)(param_1 + 0x2f4)) - *(int *)(param_1 + 0x2f8);
  *(undefined1 *)(param_1 + 0x288) = 1;
  FUN_0c951cc8(param_1);
  *(undefined1 *)(param_1 + 0x288) = 0;
  return;
}


