// FUN_0c296d80 @ 0xc296d80  (thumb)

undefined4
FUN_0c296d80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0c29cd8c(param_1,0x2cbe8828);
      *param_5 = 2;
      return 0xffffffff;
    }
    if ((*(byte *)(piVar1 + 5) & 1) != 0) break;
    piVar1 = (int *)piVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x0c296db2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
  return uVar2;
}


