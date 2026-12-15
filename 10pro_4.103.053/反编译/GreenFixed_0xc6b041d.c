// GreenFixed @ 0xc6b041d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GreenFixed(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6b0530,_DAT_0c6b052c,_DAT_0c6b0528);
    return;
  }
  iVar3 = (**(code **)(*(int *)(_DAT_0c6b0520 + 0x1c) + 0x58))(_DAT_0c6b0524);
  if (iVar3 == 0) {
    if (param_3 == 0) goto LAB_0c6b0440;
  }
  else {
    if (param_3 == 0) {
LAB_0c6b0440:
      if (*(char *)(param_2 + 0x2d) != '\x11') {
        return;
      }
      if (*(code **)(param_2 + 0x68) == (code *)0x0) {
        return;
      }
      (**(code **)(param_2 + 0x68))(param_2);
      *(undefined1 *)(param_2 + 0x2d) = 0x12;
      goto SUB_0c81e9d0;
    }
    iVar3 = *(int *)(iVar3 + 0x44);
    if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0x44), iVar4 != 0)) {
      if (*(int *)(iVar3 + 0x3c) != 0) {
        func_0x0c595ea0(*(int *)(iVar3 + 0x3c));
        iVar4 = *(int *)(iVar3 + 0x44);
      }
      iVar4 = func_0x0c596478(iVar4);
      uVar1 = _DAT_0c6b0534;
      if (iVar4 != 0) {
        iVar7 = 0;
        do {
          iVar5 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x44),iVar7);
          if (((((iVar5 != 0) && (iVar6 = func_0x0c596478(), iVar6 != 0)) &&
               (iVar5 = func_0x0c597210(iVar5,0), iVar5 != 0)) &&
              ((iVar6 = func_0x0c596478(), iVar6 != 0 &&
               (iVar5 = func_0x0c597210(iVar5,0), iVar5 != 0)))) &&
             (iVar6 = func_0x0c596168(iVar5,uVar1), iVar6 != 0)) {
            func_0x0c8ac7a8(iVar5,0);
          }
          iVar7 = iVar7 + 1;
        } while (iVar4 != iVar7);
      }
    }
  }
  if (((*(char *)(param_2 + 0x2d) != '\x05') && (*(char *)(param_2 + 0x2d) != '\x12')) ||
     (*(code **)(param_2 + 0x5c) == (code *)0x0)) {
    return;
  }
  (**(code **)(param_2 + 0x5c))(param_2);
  *(undefined1 *)(param_2 + 0x2d) = 0x11;
SUB_0c81e9d0:
  piVar2 = _DAT_0c81e9f4;
  if (*_DAT_0c81e9f4 == 0) {
    iVar3 = func_0x0c836780();
    *piVar2 = iVar3;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*_DAT_0c81e9f4 + 0x14);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c81e9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


