// FUN_0c3183bc @ 0xc3183bc  (thumb)

int FUN_0c3183bc(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 < 0xffffffff / param_3) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_3 * param_2 != 0) {
      if (*(code **)(param_1 + 0x28c) == (code *)0x0) {
        iVar1 = FUN_0ca57fd4(param_3 * param_2);
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x28c))();
      }
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    FUN_0c31b824(param_1,0x2cbded08);
    return 0;
  }
  FUN_0c31b824(param_1,0x2cbf6038);
  return 0;
}


