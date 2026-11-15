// gui_test_gatts_mtu_changed_callback @ 0xc056190  (thumb)

void gui_test_gatts_mtu_changed_callback(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(((uint)(((param_1 + -0x2880) - (param_1 + -0x2880 >> 0x1f)) * 0x800000) >> 0x18)
                   * 4 + 0x2c5de738);
  if (iVar1 != 0) {
    **(undefined2 **)(iVar1 + 4) = param_2;
  }
  return;
}


