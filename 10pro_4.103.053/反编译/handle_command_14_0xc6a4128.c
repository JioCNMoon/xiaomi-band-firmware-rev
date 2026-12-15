// handle_command_14 @ 0xc6a4128  (thumb)

void handle_command_14(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (iRam20108ba8 == 0) {
    uVar4 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam20108ba8 + 0x58) != 0) {
      if (param_3 < 0) {
        return;
      }
      if (*(int *)(iRam20108ba8 + 0x4c) < param_3) {
        return;
      }
      if (*(int *)(iRam20108ba8 + 0x48) == 3) {
        if (param_3 != 1) {
          return;
        }
      }
      else if (param_3 != 0) {
        iVar5 = param_3 + -1;
        if ((*(char *)(iRam20108ba8 + 0x50) == '\0') || (iVar5 == 0)) {
          FUN_0c5f77bc(param_2,*(undefined4 *)(iRam20108ba8 + iVar5 * 4 + 4));
        }
        else {
          iVar1 = FUN_0c5f77ac(param_2);
          if (iVar1 != 0) {
            func_0x0c5973b8(iVar1,*(undefined4 *)(iRam20108ba8 + param_3 * 4),
                            *(undefined4 *)(iRam20108ba8 + param_3 * 4 + 0x1c));
          }
        }
        iVar1 = FUN_0c5f7a38(param_2);
        if (iVar1 == 0) {
          return;
        }
        iVar2 = func_0x0c596428(*(undefined4 *)(iRam20108ba8 + 0x58));
        if (iVar5 == iVar2) {
          for (piVar3 = (int *)func_0x0c597308(*(undefined4 *)(iVar1 + 100)); piVar3 != (int *)0x0;
              piVar3 = (int *)func_0x0c597628(*(undefined4 *)(iVar1 + 100),piVar3)) {
            iVar5 = *piVar3;
            if (iVar5 != iVar1) {
              func_0x0c595f40(iVar5,1);
            }
            else {
              func_0x0c595f40(iVar1,0);
            }
            func_0x0c596678(*piVar3,iVar5 == iVar1);
            func_0x0c596a48(*piVar3,0x21,0);
          }
          return;
        }
        return;
      }
      (*(code *)0x1c075625)(param_2,*(undefined4 *)(iRam20108ba8 + 0x40));
      return;
    }
    uVar4 = 0x2cc6613c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf81c,uVar4);
  return;
}


