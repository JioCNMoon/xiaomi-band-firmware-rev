/* alarm_smart_toggle_cb @ 0xc5197ac */

void alarm_smart_toggle_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char acStack_10 [8];
  
  *(short *)(param_2 + 10) = (short)unaff_r4;
  *(int *)(unaff_r4 + 0x40) = unaff_r5 + -0x7c;
  func_0x0c3fedbc(acStack_10,10);
  if ((*pcRam0c5197f8 != acStack_10[0]) && (iVar1 = func_0x0c9b2f90(), iVar1 == 2)) {
    *puRam0c5197fc = 1;
    func_0x0c518a00(0);
  }
  return;
}

