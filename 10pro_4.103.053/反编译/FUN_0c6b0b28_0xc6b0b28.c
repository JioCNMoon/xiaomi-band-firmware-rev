// FUN_0c6b0b28 @ 0xc6b0b28  (thumb)

void FUN_0c6b0b28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 == 0) || (piVar3 = *(int **)(iVar1 + 0x44), piVar3 == (int *)0x0)) {
    FUN_0c646a00();
    goto FUN_0c6b475c;
  }
  if (*piVar3 == 0) {
    FUN_0c646a00();
  }
  else {
    (**(code **)(*piVar3 + 0x7c))();
    FUN_0c646a00();
  }
  if (piVar3[0x11] == 0) goto FUN_0c6b475c;
  FUN_0c897cbc(piVar3[0x11],0,param_1);
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 != 2) {
    FUN_0c895f38(piVar3[0x11],0);
  }
  if (*piVar3 == 0) {
    uVar2 = (uint)*(byte *)((int)piVar3 + 0xb);
  }
  else {
    uVar2 = (**(code **)(*piVar3 + 0x70))();
    *(char *)((int)piVar3 + 0xb) = (char)uVar2;
  }
  iVar1 = piVar3[0x11];
  if (uVar2 == 0) {
    bVar4 = (char)piVar3[1] == '\0';
    if (iVar1 != 0) {
      if ((short)piVar3[1] != 0) goto LAB_0c6b0b7c;
      func_0x0c596cf0(iVar1,0x10);
    }
  }
  else if (iVar1 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = false;
LAB_0c6b0b7c:
    func_0x0c5964b8(iVar1,0x10);
  }
  FUN_0c6b4b98(bVar4);
FUN_0c6b475c:
  if ((iRam20108ccc != 0) && (iRam20108cc0 != 0)) {
    func_0x0c5972e0(iRam20108ccc,auStack_30);
    func_0x0c5972e0(iRam20108cc0,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) &&
       ((iRam20108cc0 != 0 && (func_0x0c595d70(iRam20108cc0,0x1e0,param_1), iRam20108c74 != 0)))) {
      (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
    }
  }
  if ((iRam20108cb8 != 0) && (iRam20108cac != 0)) {
    func_0x0c5972e0(iRam20108cb8,auStack_30);
    func_0x0c5972e0(iRam20108cac,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if ((iVar1 != 0) &&
       ((iRam20108cac != 0 && (func_0x0c595d70(iRam20108cac,0,param_1), iRam20108c74 != 0)))) {
      (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x23);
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
    if ((iVar1 != 0) &&
       ((iRam20108c84 != 0 && (func_0x0c5974a0(iRam20108c84,0,param_1), iRam20108c74 != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0c6b4842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20108c74 + 0x24))();
      return;
    }
  }
  return;
}


