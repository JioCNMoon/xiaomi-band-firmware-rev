// FUN_0c1259e2 @ 0xc1259e2  (thumb)

void FUN_0c1259e2(int param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    FUN_0c123590(iVar1,2);
    FUN_0c12d15a(param_1 + 0x24,piVar2,0);
    FUN_0c125168(iVar1,extraout_r1,0,0,8);
    *(byte *)(iVar1 + 0xc8d) = *(byte *)(iVar1 + 0xc8d) | 0x20;
  }
  return;
}


