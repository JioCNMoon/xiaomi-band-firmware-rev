// FUN_0c382f60 @ 0xc382f60  (thumb)

int FUN_0c382f60(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      FUN_0ca57f88();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c9c1eac(piVar2[4],1);
    }
    FUN_0c9c1eac(piVar2,0x14);
  }
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c9c1eac(*(int *)(param_1 + 0x1c),1);
  }
  return param_1;
}


