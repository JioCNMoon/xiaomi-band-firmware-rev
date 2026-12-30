// FUN_0c312b1c @ 0xc312b1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c312b1c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,_gattc_connected_callback,0x2cd00a88,0xec);
  }
  else {
    iVar1 = FUN_0c311e88();
    for (piVar3 = *(int **)(iVar1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3[5],param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0c313228(piVar3[2]);
        if (iVar1 == 0) {
          FUN_0c130d20(3,_gattc_service_discovered_callback,0x2cd00a88,0xf8);
          return 0;
        }
        iVar2 = FUN_0c312914(iVar1,0x401);
        if (iVar2 == 0) {
          FUN_0c313304(iVar1);
          return 0;
        }
        return iVar2;
      }
    }
    FUN_0c130d20(3,_gattc_disconnected_callback,0x2cd00a88,0xf2,param_1);
  }
  return 0;
}


