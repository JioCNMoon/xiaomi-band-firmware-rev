// zinitix_data_interrupt @ 0xc8df854  (thumb)

undefined4
zinitix_data_interrupt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  piVar3 = (int *)FUN_0c1a00b4(param_1,1,0x2cccefe8);
  if (*piVar3 != 0) {
    func_0x0c595ea0();
    return 0;
  }
  iVar1 = FUN_0c1a5a10(param_1,0,auStack_84,param_4);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar2 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2ccceff4);
    }
    else {
      if (iStack_80 == 0) {
        iVar1 = FUN_0c19fa08(param_1,auStack_84);
        if (iVar1 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
        }
      }
      uVar2 = FUN_0c19fbac(param_1,0x2cbbccd8,1,iStack_80,0x2ccceff4);
    }
    return uVar2;
  }
  uVar2 = FUN_0c19fbac(param_1,0x2cbbcca0,1,0x2ccceff4);
  return uVar2;
}


