/* setting_reminder_pop_window @ 0xc5c5d18 */

void setting_reminder_pop_window(void)

{
  int unaff_r4;
  
  if (*(int **)(unaff_r4 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x24) + 4))();
  }
  func_0x0c5cd868();
  return;
}

