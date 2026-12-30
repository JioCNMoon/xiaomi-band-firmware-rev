// FUN_0c07bc70 @ 0xc07bc70  (thumb)

undefined4 FUN_0c07bc70(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    while (param_1 = FUN_0c07ccbc(param_1), param_1 != 0) {
      if (*(int *)(param_1 + 0x2d0) != 0) {
        uVar3 = 0;
        do {
          FUN_0c07bc70(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + uVar3 * 4),param_2,param_3);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0x2d0));
      }
    }
  }
  else {
    iVar1 = (*param_2)(param_1,param_3);
    if (iVar1 != 2) {
      if ((iVar1 != 1) && (piVar2 = *(int **)(param_1 + 8), piVar2 != (int *)0x0)) {
        uVar3 = 0;
        do {
          if (*(ushort *)(piVar2 + 0xc) <= uVar3) {
            return 0;
          }
          iVar1 = FUN_0c07bc70(*(undefined4 *)(*piVar2 + uVar3 * 4),param_2,param_3);
          uVar3 = uVar3 + 1;
          if (iVar1 == 2) {
            return 2;
          }
          piVar2 = *(int **)(param_1 + 8);
        } while (piVar2 != (int *)0x0);
      }
      return 0;
    }
  }
  return 2;
}


