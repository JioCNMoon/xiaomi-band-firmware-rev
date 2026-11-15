/* charger_timer_start @ 0xc7a2258 */

bool charger_timer_start(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  
  *(short *)(param_2 + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r4;
  if (param_1 == (int *)0x0) {
    func_0x0c7a19cc(3,uRam0c7a22a8,uRam0c7a22a0,0x124,param_4);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar1 = (**(code **)(*param_1 + 0x18))();
      return iVar1 == 0;
    }
    func_0x0c7a19cc(3,uRam0c7a22a4,uRam0c7a22a0,0x124,param_4);
  }
  return false;
}

