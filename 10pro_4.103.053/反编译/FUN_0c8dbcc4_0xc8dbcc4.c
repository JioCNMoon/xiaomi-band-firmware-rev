// FUN_0c8dbcc4 @ 0xc8dbcc4  (thumb)

undefined4 FUN_0c8dbcc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)ps_record_2(1,0xc,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0ca499d8(8,param_2);
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2,param_1,param_2);
      FUN_0ca4584c(*(int *)(param_1 + 4) + 0xc);
      iVar3 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(iVar3 + 8);
      *piVar1 = iVar3 + 4;
      piVar1[1] = iVar2;
      **(int **)(iVar3 + 8) = (int)piVar1;
      *(int **)(iVar3 + 8) = piVar1;
      FUN_0ca458a8(*(int *)(param_1 + 4) + 0xc);
      iVar2 = FUN_0c27ea2c(**(undefined4 **)(param_1 + 4));
      if (-1 < iVar2) {
        return 0;
      }
      if (piVar1[2] != 0) {
        FUN_0ca57f88();
      }
    }
    FUN_0ca57f88(piVar1);
  }
  return 0xffffffff;
}


