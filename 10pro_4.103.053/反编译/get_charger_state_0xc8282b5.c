// get_charger_state @ 0xc8282b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar2 = _LAB_0c828310;
  piVar1 = _LAB_0c828308;
  if ((*_LAB_0c828308 != 0) && (0x3be < *(int *)(param_1 + 0x1c) + 0x1dfU)) {
    if (*(int *)(param_1 + 0x1c) < 0) {
      uVar4 = 4;
    }
    else {
      uVar4 = 8;
    }
    *_LAB_0c82830c = uVar4;
    func_0x0c390d98(uVar2,0);
    func_0x0c390d64(_LAB_0c828310,0);
    iVar3 = *(int *)(*piVar1 + 4);
    if ((iVar3 != 0) && (iVar3 = func_0x0c596490(iVar3,1), iVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596824)(*(undefined4 *)(*piVar1 + 4));
      return;
    }
  }
  return;
}


