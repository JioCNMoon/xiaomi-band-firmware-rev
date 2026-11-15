// app_widget_add_to_edit_ll @ 0xc116d74  (thumb)

void app_widget_add_to_edit_ll(void)

{
  uint in_r3;
  undefined4 unaff_r4;
  int iVar1;
  
  iVar1 = *(int *)(in_r3 + 0x58);
  *(undefined2 *)(iVar1 + 4) = 0x211;
  *(undefined4 *)(iVar1 + 0xc) = unaff_r4;
  update_order_info_list_cb(iVar1 + 4,in_r3 >> 0x10);
  return;
}


