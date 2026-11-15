/* watchface_config_add_new_watchface @ 0xc97b700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchface_config_add_new_watchface(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) ||
     (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    func_0x0c130d74(3,_DAT_0c97b750,_DAT_0c97b74c);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x20;
    } while (*(int *)(param_1 + 0x18) != iVar2);
  }
  return 0;
}

