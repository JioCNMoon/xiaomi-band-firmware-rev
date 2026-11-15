/* ctrl_start_reminder @ 0xc780e48 */

void ctrl_start_reminder(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(char *)(param_3 + (int)unaff_r4) = (char)param_2;
  *(undefined4 *)(unaff_r7 + 0x20) = param_2;
  uVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(int *)(unaff_r7 + 0x28) = param_4 * unaff_r5;
  iVar2 = func_0x0c149c7c(uVar1);
  if (-1 < iVar2) {
    return;
  }
  func_0x0c149ba8(*unaff_r4);
  func_0x0c13904c();
  return;
}

