// sc6651_handle_recharge_done @ 0xc8def29  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc6651_handle_recharge_done
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = func_0x0c19d6c0(param_2,0xffffffff);
  uVar2 = _DAT_0c8defa4;
  uVar3 = 0xffffffff;
  if (iVar1 == 5) {
    func_0x0c19e420(param_2,0xffffffff,_DAT_0c8defa8);
    uVar2 = func_0x0c19dc40(param_2,0xffffffff,0);
    func_0x0c19d3c4(param_2,0xfffffffe);
    func_0x0c19e420(param_2,0xffffffff,_DAT_0c8defac);
    uVar3 = func_0x0c19dc40(param_2,0xffffffff,0);
    func_0x0c19d3c4(param_2,0xfffffffe);
                    /* WARNING: Could not recover jumptable at 0x0c596d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596d54)(param_1,uVar2,uVar3,uStack_18);
    return;
  }
  iVar1 = func_0x0c1a5a10(param_2,0,auStack_84,uStack_18);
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


