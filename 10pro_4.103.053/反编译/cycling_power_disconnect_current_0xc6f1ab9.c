// cycling_power_disconnect_current @ 0xc6f1ab9  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f1b36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f1ae4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f1b3a) */
/* WARNING: Removing unreachable block (ram,0x0c6f1ae8) */
/* WARNING: Removing unreachable block (ram,0x0c6f1af0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cycling_power_disconnect_current(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c6f1b3c;
  if (*(int *)(*_DAT_0c6f1b3c + 0x18) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f1b48,_DAT_0c6f1b44);
  }
  else if (*(short *)(param_1 + 8) == 0xd) {
    iVar2 = func_0x0c595b88();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964bc)(*(undefined4 *)(*piVar1 + 0x18),1);
      return;
    }
  }
  else if (*(short *)(param_1 + 8) == 9) {
    iVar2 = func_0x0c596490(*(int *)(*_DAT_0c6f1b3c + 0x18),1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*piVar1 + 0x18);
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x1c);
      if (iVar2 == 0) {
        return;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596cf4)(iVar2,1);
    return;
  }
  return;
}


