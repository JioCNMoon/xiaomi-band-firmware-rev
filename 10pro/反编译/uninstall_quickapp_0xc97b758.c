// uninstall_quickapp @ 0xc97b758  (FUN_0c3a2658)

int uninstall_quickapp(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) ||
     (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) {
    func_0x0c130d20(3,0x2cca8990,0x2cdb9180);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x48;
    } while (*(int *)(param_1 + 8) != iVar2);
  }
  return 0;
}


