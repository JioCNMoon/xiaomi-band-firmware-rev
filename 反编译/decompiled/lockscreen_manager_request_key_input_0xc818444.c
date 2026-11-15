/* lockscreen_manager_request_key_input @ 0xc818444 */

void lockscreen_manager_request_key_input(int *param_1,int param_2)

{
  int *piVar1;
  int *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r7[4] = (int)param_1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    func_0x0c8093cc();
    piVar1 = (int *)unaff_r7[4];
  }
  else {
    unaff_r7[4] = (int)unaff_r7;
    (**(code **)(*param_1 + 0xc))();
    func_0x0c8093cc();
    piVar1 = (int *)unaff_r7[4];
  }
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*unaff_r7 + 0x10))(unaff_r7);
  return;
}

