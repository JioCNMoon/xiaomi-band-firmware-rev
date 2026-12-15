// FUN_0cb255ca @ 0xcb255ca  (thumb)

int * FUN_0cb255ca(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = 0x20;
  }
  piVar1 = (int *)FUN_0cb29f90(0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0cb29f90(param_1);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      func_0x0cbbb510(iVar2,0,param_1);
      piVar1[2] = param_1;
      piVar1[1] = 0;
      piVar1[3] = 0;
      return piVar1;
    }
    FUN_0cb29fa8(piVar1);
  }
  return (int *)0x0;
}


