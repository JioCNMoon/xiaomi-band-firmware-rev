/* check_fault_plot @ 0xc7a21aa */

undefined4 check_fault_plot(int *param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(short *)(param_2 + 0x38) = (short)param_1;
  *(short *)(param_2 + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r4;
  if (param_1 == (int *)0x0) {
    func_0x0c7a19cc(3,uRam0c7a21f8,uRam0c7a21f0,0x111);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 8))();
      return uVar1;
    }
    func_0x0c7a19cc(3,uRam0c7a21f4,uRam0c7a21f0,0x111);
  }
  return 0;
}

