/* lockscreen_manager_request_unlock @ 0xc8184ac */

void lockscreen_manager_request_unlock(void)

{
  int unaff_r4;
  
  if (*(int *)(unaff_r4 + 100) != 0) {
    func_0x0c851bf4();
  }
  return;
}

