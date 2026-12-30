// FUN_0c469c70 @ 0xc469c70  (thumb)

void FUN_0c469c70(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    while (iVar1 = *piVar2, iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      FUN_0c070790();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c4908d4(piVar2[4],1);
    }
    FUN_0c4908d4(piVar2,0x14);
  }
  FUN_0c34d6fa(param_1 + 0x18);
  return;
}


