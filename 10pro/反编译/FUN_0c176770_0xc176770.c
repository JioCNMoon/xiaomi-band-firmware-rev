// FUN_0c176770 @ 0xc176770  (thumb)

undefined4 FUN_0c176770(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if (param_2 != 0) {
    if ((-1 < param_3[3] << 0x16) && (param_3[10] != 0)) {
      (*pcRam200c96bc)();
    }
    iVar1 = func_0x0c4c85b0(param_2);
    iVar2 = (*pcRam200c96b8)(iVar1 + 1);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,param_2,iVar1 + 1);
    }
    uVar4 = param_3[3];
    param_3[10] = iVar2;
    param_3[3] = uVar4 & 0xfffffdff;
    piVar3 = (int *)FUN_0c174df8(param_1,param_2,0,uVar4 & 0xfffffdff,param_4);
    if ((param_1 != 0) && (piVar3 != (int *)0x0)) {
      if (param_3 != piVar3) {
        iVar1 = *piVar3;
        *param_3 = iVar1;
        param_3[1] = piVar3[1];
        if (iVar1 != 0) {
          *(int **)(iVar1 + 4) = param_3;
        }
        if (piVar3 == *(int **)(param_1 + 8)) {
          piVar5 = param_3;
          if (piVar3 != (int *)piVar3[1]) {
            piVar5 = (int *)param_3[1];
          }
          param_3[1] = (int)piVar5;
          *(int **)(param_1 + 8) = param_3;
        }
        else {
          if ((undefined4 *)param_3[1] != (undefined4 *)0x0) {
            *(undefined4 *)param_3[1] = param_3;
          }
          if (*param_3 == 0) {
            *(int **)(*(int *)(param_1 + 8) + 4) = param_3;
          }
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        png_set_keep_unknown_chunks();
      }
      return 1;
    }
  }
  return 0;
}


