/* lK @ 0xc143a5c */

void lK(int param_1,byte param_2,int param_3)

{
  bool bVar1;
  
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_2);
  }
  return;
}

