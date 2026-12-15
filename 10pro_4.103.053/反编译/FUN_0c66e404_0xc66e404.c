// FUN_0c66e404 @ 0xc66e404  (thumb)

undefined4 FUN_0c66e404(int param_1,uint *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_2 == (uint *)0x0) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  uVar4 = 0;
  *param_2 = 0;
  *param_3 = 3;
  if ((((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) &&
      (0 < *piVar1)) && ((iVar2 = piVar1[1], iVar2 != 0 && (*(int *)(iVar2 + 0x14) != 0)))) {
    uVar3 = (uint)*(byte *)(iVar2 + 0x10);
    *param_2 = uVar3;
    if (0x19 < uVar3) {
      if (uVar3 < 0x33) {
        uVar4 = 1;
      }
      else if (uVar3 < 0x51) {
        uVar4 = 2;
      }
      else {
        if (100 < uVar3) {
          return 1;
        }
        uVar4 = 3;
      }
    }
    *param_3 = uVar4;
    return 1;
  }
  return 0;
}


