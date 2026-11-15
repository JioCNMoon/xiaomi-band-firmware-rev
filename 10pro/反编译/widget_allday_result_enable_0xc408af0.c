// widget_allday_result_enable @ 0xc408af0  (FUN_0c3a2658)

void widget_allday_result_enable(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    func_0x0c4c9490();
    if (*(char *)(param_1 + 0x62) != '\0') {
      func_0x0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x0c4c9490(*(int *)(param_1 + 0x40),0);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x40),1);
    if (*(char *)(param_1 + 99) != '\0') {
      func_0x0c9a66d8(*(undefined4 *)(param_1 + 0x40));
      return;
    }
  }
  return;
}


