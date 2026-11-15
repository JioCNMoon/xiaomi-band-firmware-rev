/* lockscreen_manager_init @ 0xc818832 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lockscreen_manager_init(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)func_0x0c83f4e4();
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x30);
    if (*(code **)(*param_1 + 0x40) == _DAT_0c818878) {
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar2 = param_1[0xf];
      }
      else {
        iVar2 = (int)param_1 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    }
    if (pcVar3 != pcRam0c81887c) {
      (*pcVar3)(piVar1,param_2,iVar2);
      return;
    }
  }
  return;
}

