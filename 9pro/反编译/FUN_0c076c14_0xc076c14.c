// FUN_0c076c14 @ 0xc076c14  (thumb)

int FUN_0c076c14(int *param_1,int param_2,uint *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = param_4;
  if ((*param_1 != 0) && (iVar1 = FUN_unresolved(), iVar1 == -1)) {
    *param_1 = 0;
  }
  iVar1 = *param_1;
  if ((param_2 == 0) || (iVar5 = FUN_unresolved(param_2), iVar5 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar1 == 0)) {
    uVar4 = *param_3 | 6;
  }
  else {
    uVar2 = FUN_unresolved(*param_1);
    iVar1 = (**(code **)(*param_4 + 0xc))(param_4,0x40,uVar2,*(code **)(*param_4 + 0xc),piVar6);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_4 + 0x34))(param_4,uVar2,0);
      FUN_0c076be0(*param_1);
      while( true ) {
        iVar5 = iVar1 + -0x30;
        param_5 = param_5 + -1;
        if ((*param_1 != 0) && (iVar1 = FUN_unresolved(), iVar1 == -1)) {
          *param_1 = 0;
        }
        iVar1 = *param_1;
        if ((param_2 == 0) || (iVar3 = FUN_unresolved(param_2), iVar3 == -1)) {
          param_2 = 0;
        }
        if (((param_2 == 0) == (iVar1 == 0)) || (param_5 == 0)) break;
        uVar2 = FUN_unresolved();
        iVar1 = (**(code **)(*param_4 + 0xc))(param_4,0x40,uVar2);
        if (iVar1 == 0) {
          return iVar5;
        }
        iVar1 = (**(code **)(*param_4 + 0x34))(param_4,uVar2,0);
        iVar1 = iVar5 * 10 + iVar1;
        FUN_0c076be0(*param_1);
      }
      if ((*param_1 != 0) && (iVar1 = FUN_unresolved(), iVar1 == -1)) {
        *param_1 = 0;
      }
      iVar1 = *param_1;
      if ((param_2 == 0) || (iVar3 = FUN_unresolved(param_2), iVar3 == -1)) {
        param_2 = 0;
      }
      if ((param_2 == 0) != (iVar1 == 0)) {
        return iVar5;
      }
      *param_3 = *param_3 | 2;
      return iVar5;
    }
    uVar4 = *param_3 | 4;
  }
  *param_3 = uVar4;
  return 0;
}


