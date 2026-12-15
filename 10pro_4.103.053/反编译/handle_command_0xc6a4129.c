// handle_command @ 0xc6a4129  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar2 = _DAT_0c6a41e0;
  iVar3 = *_DAT_0c6a41e0;
  if (iVar3 == 0) {
    uVar4 = _DAT_0c6a41e4;
  }
  else {
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (param_3 < 0) {
        return;
      }
      if (*(int *)(iVar3 + 0x4c) < param_3) {
        return;
      }
      if (*(int *)(iVar3 + 0x48) == 3) {
        if (param_3 != 1) {
          return;
        }
      }
      else if (param_3 != 0) {
        iVar5 = param_3 + -1;
        if ((*(char *)(iVar3 + 0x50) == '\0') || (iVar5 == 0)) {
          func_0x0c5f77bc(param_2,*(undefined4 *)(iVar3 + iVar5 * 4 + 4));
        }
        else {
          iVar3 = func_0x0c5f77ac(param_2);
          if (iVar3 != 0) {
            iVar1 = *piVar2;
            func_0x0c5973b8(iVar3,*(undefined4 *)(iVar1 + param_3 * 4),
                            *(undefined4 *)(iVar1 + param_3 * 4 + 0x1c));
          }
        }
        iVar3 = func_0x0c5f7a38(param_2);
        if (iVar3 == 0) {
          return;
        }
        iVar1 = func_0x0c596428(*(undefined4 *)(*piVar2 + 0x58));
        if (iVar5 != iVar1) {
          return;
        }
        for (piVar2 = (int *)func_0x0c597308(*(undefined4 *)(iVar3 + 100)); piVar2 != (int *)0x0;
            piVar2 = (int *)func_0x0c597628(*(undefined4 *)(iVar3 + 100),piVar2)) {
          iVar5 = *piVar2;
          if (iVar5 != iVar3) {
            func_0x0c595f40(iVar5,1);
          }
          else {
            func_0x0c595f40(iVar3,0);
          }
          func_0x0c596678(*piVar2,iVar5 == iVar3);
          func_0x0c596a48(*piVar2,0x21,0);
        }
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595c24)(param_2,*(undefined4 *)(iVar3 + 0x40));
      return;
    }
    uVar4 = _DAT_0c6a41f4;
  }
  func_0x0ca4ef40(3,0,_DAT_0c6a41f0,_DAT_0c6a41ec,_DAT_0c6a41e8,uVar4);
  return;
}


