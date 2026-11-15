/* trial_timeout_cb @ 0xc010a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void trial_timeout_cb(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined2 unaff_r5;
  undefined1 unaff_r7;
  undefined1 *unaff_r8;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  
  func_0x0c029618(param_1,param_2,_DAT_0c010a98);
  func_0x0c010400();
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined2 *)(unaff_r4 + 0x4e8) = 0;
  *(undefined2 *)(unaff_r4 + 0x518) = 0;
  *(undefined4 *)(unaff_r8 + 8) = in_stack_00000010;
  *(undefined4 *)(unaff_r8 + 0xc) = in_stack_00000018;
  *unaff_r8 = unaff_r7;
  *(undefined2 *)(unaff_r8 + 0x10) = unaff_r5;
  return;
}

