// FUN_0c3d1904 @ 0xc3d1904  (thumb)

void FUN_0c3d1904(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    for (iVar3 = 0; iVar3 < param_1[1]; iVar3 = iVar3 + 1) {
      if (piVar1[5] != 0) {
        uVar2 = 0;
        while( true ) {
          if ((uint)piVar1[4] <= uVar2) break;
          if (*(int *)(piVar1[5] + uVar2 * 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(piVar1[5] + uVar2 * 4) = 0;
          }
          uVar2 = uVar2 + 1;
        }
        if (piVar1[5] != 0) {
          func_0x0c070790();
          piVar1[5] = 0;
        }
      }
      piVar1 = piVar1 + 4;
    }
    if (*param_1 != 0) {
      func_0x0c070790();
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}


