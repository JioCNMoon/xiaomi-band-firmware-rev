/* miwear_system_recovery @ 0xc5ee56a */

bool miwear_system_recovery(undefined4 param_1)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = func_0x0c12abe4();
  if (iVar1 != 1) {
    func_0x0c130d74(3,uRam0c5ee5a4,uRam0c5ee5a0,param_1);
  }
  func_0x0c5f3014(0x80000000,unaff_r7 + 7,0);
  return iVar1 == 1;
}

