// FUN_0c2a5a90 @ 0xc2a5a90  (thumb)

undefined4 FUN_0c2a5a90(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = (*pcRam200d3018)(param_1[4] << 4);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (0 < param_1[4]) {
      iVar1 = 0;
      while( true ) {
        FUN_0c2ad990(iVar3 + iVar1 * 0x10,0xc2a5a49);
        iVar1 = iVar1 + 1;
        if (param_1[4] <= iVar1) break;
        iVar3 = *param_1;
      }
      iVar3 = *param_1;
    }
  }
  iVar1 = (*(code *)param_1[1])(param_2,param_3);
  piVar2 = *(int **)(iVar3 + iVar1 * 0x10);
  iVar3 = iVar3 + iVar1 * 0x10;
  if (piVar2 == (int *)0x0) {
LAB_0c2a5af0:
    iVar1 = (*pcRam200d3018)(param_3 + 0x18);
  }
  else {
    do {
      iVar1 = (*(code *)param_1[2])(*piVar2 + 0x14,*(undefined4 *)(*piVar2 + 0x10),param_2,param_3);
      if (iVar1 != 0) {
        FUN_0c2ad9f0(iVar3,piVar2,param_1);
        param_1[5] = param_1[5] + -1;
        goto LAB_0c2a5af0;
      }
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != (int *)0x0);
    iVar1 = (*pcRam200d3018)(param_3 + 0x18);
  }
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c595e30(iVar1 + 0x14,param_2,param_3);
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(int *)(iVar1 + 0x10) = param_3;
  FUN_0c2ad9a8(iVar3,*(undefined4 *)(iVar3 + 4),iVar1,iVar1);
  param_1[5] = param_1[5] + 1;
  return param_4;
}


