// page_set_shown_state @ 0xc1be980  (thumb)

void page_set_shown_state(int param_1)

{
  int iVar1;
  short sStack_12;
  
  iVar1 = func_0x0c474806(*(undefined4 *)(param_1 + 8));
  sStack_12 = 0;
  func_0x0c1c0ad4(param_1,0x14,&sStack_12);
  if (sStack_12 != iVar1) {
    FUN_0c1bb38a(param_1);
  }
  if (*(int *)(param_1 + 8) == 0) {
    if (sStack_12 != 0) {
      on_create(param_1);
      *(short *)(*(int *)(param_1 + 8) + 0x16) = sStack_12;
    }
  }
  else {
    *(short *)(*(int *)(param_1 + 8) + 0x16) = sStack_12;
  }
  if (sStack_12 != iVar1) {
    FUN_0c1bb38a(param_1);
  }
  return;
}


