// ctrl_find_widget_by_id @ 0xc10a8ce  (thumb)

void ctrl_find_widget_by_id(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_3 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    *puVar1 = param_2;
    *(undefined1 *)(puVar1 + 2) = 0x16;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  else {
    init_ctrl_center_is_limit();
  }
  return;
}


