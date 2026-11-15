//  @ 0xc468ffc  (thumb)

void FUN_0c468ffc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_0c468ffc(*(undefined4 *)(iVar1 + 8));
    }
    if (*(int **)(param_1 + 0x240) != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x244);
      if (iVar1 != 0) {
        for (piVar2 = *(int **)(iVar1 + 0x34); piVar2 != (int *)0x0;
            piVar2 = *(int **)((int)piVar2 + *(int *)(iVar1 + 0x30) + 4)) {
          if (*(int **)(param_1 + 0x240) == piVar2) {
            func_0x0c1d7ece(iVar1 + 0x30,piVar2);
            if ((*piVar2 != 0) && (-1 < (int)((uint)*(byte *)(piVar2 + 4) << 0x1f))) {
              func_0x0c1d8498();
            }
            func_0x0c1d9b8c(piVar2 + 2);
            func_0x0c1d8498(piVar2);
            break;
          }
        }
        func_0x0c1d1e32(iVar1);
        *(undefined4 *)(param_1 + 0x244) = 0;
      }
      *(undefined4 *)(param_1 + 0x240) = 0;
    }
  }
  return;
}


