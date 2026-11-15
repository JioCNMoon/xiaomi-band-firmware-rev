/* color @ 0xc148038 */

void color(int param_1,byte param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  
  *param_3 = param_4;
  *(undefined4 *)(param_1 + 4) = param_4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_2);
  }
  return;
}

