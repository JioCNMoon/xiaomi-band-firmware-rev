/* ignore_btn_event_cb @ 0xc746980 */

int ignore_btn_event_cb(int param_1)

{
  int iVar1;
  int unaff_r4;
  
  do {
    iVar1 = func_0x0c130b9c(param_1);
    if (iVar1 == 0) {
      return unaff_r4;
    }
    param_1 = *(int *)(unaff_r4 + -8);
    unaff_r4 = param_1;
  } while (param_1 != 0);
  return 0;
}

