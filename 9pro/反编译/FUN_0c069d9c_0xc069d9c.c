// FUN_0c069d9c @ 0xc069d9c  (thumb)

void FUN_0c069d9c(int param_1)

{
  int iVar1;
  
  iVar1 = battery_state();
  if (iVar1 < 0) {
    nfc_bridge_stack_msgq_init();
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return;
}


