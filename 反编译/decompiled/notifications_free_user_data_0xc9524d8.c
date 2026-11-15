/* notifications_free_user_data @ 0xc9524d8 */

int notifications_free_user_data(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r5;
  
  param_1 = param_1 + 0xb4;
  if ((param_4 == 0) && (*(char *)(unaff_r5 + 0x2c7) == '\0')) {
    if (*(int *)(unaff_r5 + 0x28c) == 0) {
      func_0x0ca00ef4(*(undefined4 *)(unaff_r5 + 0x25c),2);
      param_1 = func_0x0ca00594(*(undefined4 *)(unaff_r5 + 0x25c),0x100);
    }
    else {
      if (*(char *)(unaff_r5 + 0x2cc) == '\0') {
        uVar1 = 3;
      }
      else {
        uVar1 = 0xc;
      }
      func_0x0ca00ef4(*(undefined4 *)(unaff_r5 + 0x25c),uVar1);
      param_1 = func_0x0ca00114(*(undefined4 *)(unaff_r5 + 0x25c),0x100);
    }
  }
  return param_1;
}

