// FUN_0c6b475c @ 0xc6b475c  (thumb)

void FUN_0c6b475c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if ((iRam20108ccc != 0) && (iRam20108cc0 != 0)) {
    func_0x0c5972e0(iRam20108ccc,auStack_30);
    func_0x0c5972e0(iRam20108cc0,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) && (iRam20108cc0 != 0)) {
      func_0x0c595d70(iRam20108cc0,0x1e0,param_1);
      if (iRam20108c74 != 0) {
        (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
      }
    }
  }
  if ((iRam20108cb8 != 0) && (iRam20108cac != 0)) {
    func_0x0c5972e0(iRam20108cb8,auStack_30);
    func_0x0c5972e0(iRam20108cac,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) && (iRam20108cac != 0)) {
      func_0x0c595d70(iRam20108cac,0,param_1);
      if (iRam20108c74 != 0) {
        (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x23);
      }
    }
  }
  if ((iRam20108ca4 != 0) && (iRam20108c98 != 0)) {
    func_0x0c5972e0(iRam20108ca4,auStack_30);
    func_0x0c5972e0(iRam20108c98,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) && (iRam20108c98 != 0)) {
      func_0x0c5974a0(iRam20108c98,0x150,param_1);
    }
  }
  if ((iRam20108c90 != 0) && (iRam20108c84 != 0)) {
    func_0x0c5972e0(iRam20108c90,auStack_30);
    func_0x0c5972e0(iRam20108c84,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) && (iRam20108c84 != 0)) {
      func_0x0c5974a0(iRam20108c84,0,param_1);
      if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b4842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam20108c74 + 0x24))();
        return;
      }
    }
  }
  return;
}


