// sc6651_handle_recharge_done @ 0xc8df605  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc6651_handle_recharge_done(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = func_0x0c19d8b0(param_2,0xffffffff);
  uVar2 = _DAT_0c8df644;
  if (iVar1 != 0) {
    uVar2 = func_0x0c19dd60(param_2,0xffffffff,0);
                    /* WARNING: Could not recover jumptable at 0x0c596f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596f84)(param_1,uVar2);
    return;
  }
  uVar3 = 0xffffffff;
  iVar1 = func_0x0c1a5a10(param_2,0,auStack_84);
  if (iVar1 == 0) {
    func_0x0c19fbac(param_2,_DAT_0c19fcbc,0xffffffff,uVar2);
    return;
  }
  func_0x0c1a5c80(param_2,_DAT_0c19fcb0,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
  if (iVar1 == 0) {
    uVar3 = 0xfffffffe;
  }
  if (iStack_80 == 0) {
    iVar1 = func_0x0c19fa08(param_2,auStack_84);
    if (iVar1 == 0) {
      iStack_80 = _DAT_0c19fcc0;
    }
    else {
      iStack_80 = func_0x0c19dd60(param_2,0xffffffff,0);
    }
  }
  func_0x0c19fbac(param_2,_DAT_0c19fcb8,uVar3,iStack_80,uVar2);
  return;
}


