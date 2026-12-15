// miwear_slave_keys @ 0xc807af5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_slave_keys(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = _DAT_0c807b28;
  if ((((*_DAT_0c807b28 == 0) || (*(char *)(*_DAT_0c807b28 + 0xc) == '\0')) ||
      (iVar2 = func_0x0c596428(param_2), iVar2 < 0)) || (iVar3 = *(int *)(*piVar1 + 4), iVar3 == 0))
  {
    return;
  }
  if (iVar2 == 1) {
    iVar2 = _DAT_0c807b2c;
  }
  else {
    iVar2 = _DAT_0c807b30;
  }
  iVar6 = *(int *)(iVar3 + 0x38);
  if (iVar2 == 0) {
    if (iVar6 != 0) {
      func_0x0c597748(iVar6);
      *(undefined4 *)(iVar3 + 0x38) = 0;
    }
    return;
  }
  if (iVar6 == 0) {
    uVar5 = func_0x0c5965a8();
    *(undefined4 *)(iVar3 + 0x38) = uVar5;
    func_0x0c5964b8(uVar5,2);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x38),9,0,0);
    iVar6 = *(int *)(iVar3 + 0x38);
  }
  func_0x0c5963e8(iVar6,iVar2);
  bVar4 = *(byte *)(iVar3 + 0x60);
  if ((bVar4 & 8) == 0) {
    uVar5 = 0xfffffffc;
  }
  else {
    uVar5 = 4;
  }
  if (*(int *)(iVar3 + 0x34) == 0) {
    iVar2 = *(int *)(iVar3 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      uVar5 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar3 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,0,param_4,unaff_r4);
      iVar2 = *(int *)(iVar3 + 0x38);
      if (iVar2 == 0) {
        return;
      }
      uVar5 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,uVar5,param_4,unaff_r4);
    iVar2 = *(int *)(iVar3 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    bVar4 = *(byte *)(iVar3 + 0x60);
  }
  if ((bVar4 & 0x18) == 0x18) {
    uVar5 = 0x708;
  }
  else {
    uVar5 = 0;
  }
SUB_0c596300:
                    /* WARNING: Could not recover jumptable at 0x0c596300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596304)(iVar2,uVar5);
  return;
}


