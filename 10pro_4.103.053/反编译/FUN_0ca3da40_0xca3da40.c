// FUN_0ca3da40 @ 0xca3da40  (thumb)

undefined4 FUN_0ca3da40(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0ca2cf70();
  iVar1 = FUN_0ca2d03c(param_1,0xf0,0);
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff2);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xe4);
    piVar2 = *(int **)(param_1 + 0xe8);
    uVar3 = 0;
    *(byte *)(param_1 + 0xee) = *(byte *)(param_1 + 0xee) & 0xef;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
  }
  FUN_0ca2cfb4();
  return uVar3;
}


