// FUN_0c2d9de8 @ 0xc2d9de8  (thumb)

void FUN_0c2d9de8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0ca57f88(piVar1[2]);
    FUN_0ca57f88(piVar1[1]);
    FUN_0ca57f88(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}


