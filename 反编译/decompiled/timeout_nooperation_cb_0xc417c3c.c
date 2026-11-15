/* timeout_nooperation_cb @ 0xc417c3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeout_nooperation_cb
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int in_r12;
  
  *(undefined2 *)(in_r12 + -0xb8) = param_3;
  piVar1 = _DAT_0c417c7c;
  func_0x0c130d74(4,_DAT_0c417c88,_DAT_0c417c84,_DAT_0c417c80,param_4);
  if (*piVar1 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  iVar2 = func_0x0c418d14();
  if (iVar2 != 0) {
    func_0x0c417840(iVar2,0);
    return;
  }
  func_0x0c130d74(3,uRam0c417c8c,_DAT_0c417c84,_DAT_0c417c80,param_4);
  return;
}

