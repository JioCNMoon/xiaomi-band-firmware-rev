// system_time_change_callback @ 0xc8563f9  (thumb)

/* WARNING: Possible PIC construction at 0x0c856456: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c856478: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c85645a) */
/* WARNING: Removing unreachable block (ram,0x0c85647c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_time_change_callback(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar1 = _DAT_0c8564cc;
  if ((*_DAT_0c8564cc == 0) || (iVar3 = *(int *)(*_DAT_0c8564cc + 0xc), iVar3 == 0)) {
    if (param_3 == 1) goto LAB_0c856496;
  }
  else {
    uVar4 = (uint)*(byte *)(iVar3 + 0x80);
    if (uVar4 + 1 == param_3) {
      if (0x13 < uVar4) {
        return;
      }
LAB_0c856496:
      func_0x0c8559cc(param_2);
      iVar3 = *piVar1;
      if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0xc), iVar3 == 0)) ||
         (*(byte *)(iVar3 + 0x80) < 3)) {
        uVar5 = 0xfffffffc;
        uVar2 = 5;
      }
      else {
        uVar5 = 0x18;
        uVar2 = 2;
      }
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c597294)(*_DAT_0c8564d0,uVar2,0,uVar5);
      return;
    }
  }
  if (param_2 != 0) {
    func_0x0c5972e8(param_2);
    iVar3 = *piVar1;
    *_DAT_0c8564d0 = 0;
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc), iVar3 != 0)) &&
       ((uVar4 = param_3 - 1U & 0xff, (int)uVar4 < *(int *)(iVar3 + 0x80) &&
        (iVar3 = *(int *)(iVar3 + uVar4 * 4), iVar3 != 0)))) {
      uVar2 = func_0x0c855dc8(param_2,iVar3);
      func_0x0c596cf0(uVar2,2);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964bc)(uVar2,0x10);
      return;
    }
  }
  return;
}


