/* lockscreen_manager_lock @ 0xc8184dc */

void lockscreen_manager_lock(int param_1)

{
  int unaff_r4;
  
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0c85175c();
    *(undefined4 *)(unaff_r4 + 100) = 0;
  }
  return;
}

