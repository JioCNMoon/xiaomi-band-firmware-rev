// watchface_config_add_new_watchface @ 0xc97b700  (FUN_0c3a2658)

int * watchface_config_add_new_watchface(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) < 1)) ||
     (piVar1 = *(int **)(param_1 + 0x14), piVar1 == (int *)0x0)) {
    func_0x0c130d20(3,0x2cca8990,0x2cdb9194);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*piVar1 == param_2) && (piVar1[1] == param_3)) && (piVar1[2] == param_4)) {
        return piVar1;
      }
      piVar1 = piVar1 + 4;
    } while (*(int *)(param_1 + 0x10) != iVar2);
  }
  return (int *)0x0;
}


