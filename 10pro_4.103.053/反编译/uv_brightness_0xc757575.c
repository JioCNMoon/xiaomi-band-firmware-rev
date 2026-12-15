// uv_brightness @ 0xc757575  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uv_brightness(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [2];
  undefined4 uStack_34;
  
  if (param_3 != 0) {
    func_0x0c596e18(auStack_36,0,0x1e);
    piVar1 = _DAT_0c757604;
    uStack_44 = _DAT_0c757600;
    uStack_40 = _DAT_0c757608;
    uStack_3c = _DAT_0c75760c;
    uStack_38 = 0x28;
    uStack_34 = 0xffffffff;
    if (*_DAT_0c757604 != 0) {
      func_0x0c87eda8();
      *piVar1 = 0;
    }
    iVar2 = func_0x0c87e950(param_1);
    *piVar1 = iVar2;
    func_0x0c87e98c(iVar2,&uStack_44,1);
    func_0x0c597290(*piVar1,2,0,0x28);
    func_0x0c596248(*piVar1,0x1d0,0x126);
    func_0x0c87eca4(*piVar1);
    if (*_DAT_0c757610 != 0) {
      func_0x0c596cf0(*_DAT_0c757610,1);
    }
    return;
  }
  if (*_DAT_0c757610 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*_DAT_0c757610,1);
  return;
}


