// zinitix_write_reg_base @ 0xc8df249  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
zinitix_write_reg_base(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar2 = (int *)func_0x0c1a00b4(param_1,1,_DAT_0c8df2a0);
  uVar1 = _DAT_0c8df2a8;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar4 + 4) != 0) {
      func_0x0c1a0940(param_1,_DAT_0c8df2a4);
      *(undefined4 *)(iVar4 + 4) = 0xfffffffe;
    }
    func_0x0c19e294(param_1,iVar3);
    func_0x0c19e0bc(param_1);
    func_0x0c19ec14(param_1,_DAT_0c8df2a4);
    func_0x0c595ea0(iVar3);
    return 0;
  }
  iVar3 = func_0x0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar3 == 0) {
    uVar1 = func_0x0c19fbac(param_1,_DAT_0c19fcbc,1,uVar1);
    return uVar1;
  }
  func_0x0c1a5c80(param_1,_DAT_0c19fcb0,auStack_84);
  iVar3 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
  if (iVar3 == 0) {
    uVar1 = func_0x0c19fbac(param_1,_DAT_0c19fcc4,iStack_80,uVar1);
  }
  else {
    if (iStack_80 == 0) {
      iVar3 = func_0x0c19fa08(param_1,auStack_84);
      if (iVar3 == 0) {
        iStack_80 = _DAT_0c19fcc0;
      }
      else {
        iStack_80 = func_0x0c19dd60(param_1,0xffffffff,0);
      }
    }
    uVar1 = func_0x0c19fbac(param_1,_DAT_0c19fcb8,1,iStack_80,uVar1);
  }
  return uVar1;
}


