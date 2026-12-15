// FUN_0c27b916 @ 0xc27b916  (thumb)

undefined4 FUN_0c27b916(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = *(int **)(param_2 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_2 + 8)) {
      FUN_0c279788(param_1);
      uVar3 = *param_1;
      func_0x0c596e18(param_1,0xffffffff,0x218);
      *param_1 = uVar3;
      iVar1 = FUN_0c27bb18();
      if (param_1 == *(undefined4 **)(iVar1 + 0x2a8)) {
        iVar1 = FUN_0c27bb18();
        *(undefined4 *)(iVar1 + 0x2a8) = 0;
      }
      return 0;
    }
    if (-1 < piVar2[8] << 0x1b) break;
    piVar2 = (int *)*piVar2;
  }
  return 0xfffffff0;
}


