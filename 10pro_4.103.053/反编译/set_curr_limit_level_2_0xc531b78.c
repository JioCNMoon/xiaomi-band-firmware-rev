// set_curr_limit_level_2 @ 0xc531b78  (thumb)

void set_curr_limit_level_2(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)*param_2;
  if (iVar1 != 0) {
    while (iVar1 == 1) {
      iVar1 = *(int *)*param_2;
    }
  }
  return;
}


