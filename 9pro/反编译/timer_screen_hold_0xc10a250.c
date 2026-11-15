// timer_screen_hold @ 0xc10a250  (thumb)

void timer_screen_hold(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  if (param_3 != 0) {
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(unaff_r5 + 0x53) = (char)(param_3 >> 2);
  }
  if (param_4 != 0) {
    if (param_4 < 0) {
      param_4 = param_4 + 3;
    }
    *(char *)(unaff_r5 + 0x54) = (char)(param_4 >> 2);
  }
  if (param_2 != 0) {
    *(char *)(unaff_r5 + 0x55) = (char)param_2;
  }
  iVar1 = *(int *)(unaff_r6 + 0x10);
  if (*(char *)(iVar1 + 0x4e) != '\0') {
    func_0x0c0f8182(iVar1);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}


