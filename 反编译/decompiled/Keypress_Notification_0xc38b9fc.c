/* Keypress_Notification @ 0xc38b9fc */

void Keypress_Notification(undefined4 param_1,int param_2,int param_3)

{
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  param_3 = param_3 - unaff_r5;
  *(undefined1 *)(param_2 + unaff_r7) = unaff_r4;
  *(char *)(unaff_r6 + unaff_r7) = (char)param_3;
  *(char *)(unaff_r6 * 2) = (char)param_3;
  *(undefined4 *)(param_3 + 0x24) = uRam0c38ba24;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(int *)(param_3 + 0x2c) = param_3;
  return;
}

