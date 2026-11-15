/* calculate_picker_value @ 0xc049ffc */

undefined4 calculate_picker_value(undefined4 param_1,int param_2)

{
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(undefined4 *)(unaff_r5 + 0x20) = 0;
  }
  if (in_ZR == '\0') {
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  if (*(int *)(unaff_r6 + 0x14) != 0) {
    func_0x0c049d98(*(undefined1 *)(unaff_r5 + 1));
  }
  func_0x0c049d98(*(undefined1 *)(unaff_r5 + 1));
  *(undefined4 *)(unaff_r5 + 0x24) = 0;
  return 1;
}

