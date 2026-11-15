/* Inquiry_Response_Notification @ 0xc38c910 */

void Inquiry_Response_Notification(int *param_1,int param_2)

{
  int iVar1;
  undefined1 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(param_2 + unaff_r7) = unaff_r4;
  *(char *)(unaff_r6 + unaff_r7) = (char)param_1;
  *(char *)(unaff_r6 * 2) = (char)param_1;
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1 + 0x24) = uRam0c38c93c;
  *(undefined4 *)((int)param_1 + iVar1 + 0x28) = 0;
  *(int **)((int)param_1 + iVar1 + 0x2c) = param_1;
  return;
}

