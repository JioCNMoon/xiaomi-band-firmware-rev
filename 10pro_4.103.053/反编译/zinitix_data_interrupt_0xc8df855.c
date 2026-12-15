// zinitix_data_interrupt @ 0xc8df855  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
zinitix_data_interrupt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  piVar3 = (int *)func_0x0c1a00b4(param_1,1,_DAT_0c8df880);
  uVar2 = _DAT_0c8df884;
  if (*piVar3 != 0) {
    func_0x0c595ea0();
    return 0;
  }
  iVar1 = func_0x0c1a5a10(param_1,0,auStack_84,param_4);
  if (iVar1 == 0) {
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcbc,1,uVar2);
    return uVar2;
  }
  func_0x0c1a5c80(param_1,_DAT_0c19fcb0,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
  if (iVar1 == 0) {
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcc4,iStack_80,uVar2);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = func_0x0c19fa08(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = _DAT_0c19fcc0;
      }
      else {
        iStack_80 = func_0x0c19dd60(param_1,0xffffffff,0);
      }
    }
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcb8,1,iStack_80,uVar2);
  }
  return uVar2;
}


