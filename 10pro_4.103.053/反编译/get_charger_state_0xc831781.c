// get_charger_state @ 0xc831781  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (iVar1 = func_0x0c597068(iVar3), iVar1 != 0)) {
    func_0x0c596248(iVar3,0xe6,0x148);
    uVar2 = *(uint *)(iVar3 + 0x18) & 0xffff;
    if (uVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c597708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c59770c)(iVar3,uVar2);
      return;
    }
  }
  return;
}


