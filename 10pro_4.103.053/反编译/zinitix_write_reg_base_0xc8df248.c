// zinitix_write_reg_base @ 0xc8df248  (thumb)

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
  piVar2 = (int *)FUN_0c1a00b4(param_1,1,0x2cccefe8);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar4 + 4) != 0) {
      FUN_0c1a0940(param_1,0xfff0b9d8);
      *(undefined4 *)(iVar4 + 4) = 0xfffffffe;
    }
    FUN_0c19e294(param_1,iVar3);
    FUN_0c19e0bc(param_1);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    func_0x0c595ea0(iVar3);
    return 0;
  }
  iVar3 = FUN_0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar3 != 0) {
    FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
    iVar3 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar3 == 0) {
      uVar1 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2ccceff4);
    }
    else {
      if (iStack_80 == 0) {
        iVar3 = FUN_0c19fa08(param_1,auStack_84);
        if (iVar3 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
        }
      }
      uVar1 = FUN_0c19fbac(param_1,0x2cbbccd8,1,iStack_80,0x2ccceff4);
    }
    return uVar1;
  }
  uVar1 = FUN_0c19fbac(param_1,0x2cbbcca0,1,0x2ccceff4);
  return uVar1;
}


