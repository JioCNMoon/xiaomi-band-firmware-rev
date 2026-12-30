// FUN_0c07c690 @ 0xc07c690  (thumb)

void FUN_0c07c690(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    while (param_1 = FUN_0c07ccbc(param_1), param_1 != 0) {
      if (*(int *)(param_1 + 0x2d0) != 0) {
        uVar4 = 0;
        do {
          FUN_0c07bc70(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + uVar4 * 4),param_2,param_3);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x2d0));
      }
    }
  }
  else {
    cVar1 = (*param_2)(param_1,param_3);
    if ((1 < (byte)(cVar1 - 1U)) && (piVar3 = *(int **)(param_1 + 8), piVar3 != (int *)0x0)) {
      uVar4 = 0;
      while (uVar4 < *(ushort *)(piVar3 + 0xc)) {
        iVar2 = FUN_0c07bc70(*(undefined4 *)(*piVar3 + uVar4 * 4),param_2,param_3);
        uVar4 = uVar4 + 1;
        if (iVar2 == 2) {
          return;
        }
        piVar3 = *(int **)(param_1 + 8);
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


