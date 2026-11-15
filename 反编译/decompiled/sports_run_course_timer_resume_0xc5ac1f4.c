/* sports_run_course_timer_resume @ 0xc5ac1f4 */

void sports_run_course_timer_resume(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = func_0x0c4c917c(0,0xd0);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  uVar1 = func_0x0c4c917c(0,0x160);
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  func_0x0c4c7c5c(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20));
  func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x1c),1);
  func_0x0c130d74(6,uRam0c5ac244);
  return;
}

