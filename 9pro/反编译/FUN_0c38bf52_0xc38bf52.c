// FUN_0c38bf52 @ 0xc38bf52  (thumb)

int FUN_0c38bf52(int *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xcc))();
  if (iVar1 != 0) {
    if ((*(byte *)((int)param_1 + 0x20d) & param_2) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


