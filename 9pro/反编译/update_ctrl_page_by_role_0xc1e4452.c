// update_ctrl_page_by_role @ 0xc1e4452  (thumb)

void update_ctrl_page_by_role(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int in_stack_00000000;
  
  func_0x0c1bb38a();
  if (in_stack_00000000 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      bVar1 = *(byte *)(param_1 + 0x50);
      if ((bVar1 & 8) == 0) {
        func_0x0c1d8498();
        *(uint *)(param_1 + 0x24) = bVar1 & 8;
      }
    }
    uVar2 = func_0x0c1d915e(in_stack_00000000);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xf7;
  }
  tomatotimer_write_data(param_1);
  return;
}


