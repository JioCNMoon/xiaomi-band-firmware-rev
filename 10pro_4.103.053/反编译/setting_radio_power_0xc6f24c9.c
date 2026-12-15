// setting_radio_power @ 0xc6f24c9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setting_radio_power(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *apuStack_1c [3];
  
  iVar2 = func_0x0c6ff37c();
  piVar1 = _DAT_0c6f251c;
  if ((param_2 != 0) && (param_2 <= iVar2 + -2)) {
    if ((*_DAT_0c6f251c != 0) && (iVar2 = *(int *)(*_DAT_0c6f251c + 4), iVar2 != 0)) {
      (**(code **)(iVar2 + 4))(apuStack_1c,iVar2,param_2 + -1);
      if (((apuStack_1c[0] != (undefined4 *)0x0) && ((int *)*piVar1 != (int *)0x0)) &&
         (iVar2 = *(int *)*piVar1, iVar2 != 0)) {
        (**(code **)(iVar2 + 0x1c))
                  (iVar2,*(code **)(iVar2 + 0x1c),*apuStack_1c[0],apuStack_1c[0][1],0);
        return;
      }
    }
  }
  return;
}


