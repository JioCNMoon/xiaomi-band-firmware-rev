/* __append_child @ 0xc53074c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __append_child(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int unaff_r6;
  
  param_4[9] = unaff_r6;
  if (((param_4[1] == param_3 + 0x2f0ef) && (*_DAT_0c530774 == 0x4c)) ||
     ((*param_4 == iRam0c530770 &&
      ((param_4[1] == iRam0c530770 + 0xde0f0ef && (*_DAT_0c530774 == 0x4c)))))) {
    func_0x0c9d5cf4();
    func_0x0c130d74(6,uRam0c530780,uRam0c53077c,uRam0c530778);
  }
  func_0x0c533714(1);
  func_0x0c52ef6c();
  func_0x0c9d98b4(0x20000);
  return;
}

