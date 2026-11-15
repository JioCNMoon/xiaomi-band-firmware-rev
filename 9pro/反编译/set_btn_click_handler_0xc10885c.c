// set_btn_click_handler @ 0xc10885c  (thumb)

bool set_btn_click_handler(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *piVar1 = param_1;
  *(undefined1 *)(piVar1 + 2) = 0x48;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return *(int *)(*(int *)(param_1 + 0x10) + 0xa0) == param_1;
}


