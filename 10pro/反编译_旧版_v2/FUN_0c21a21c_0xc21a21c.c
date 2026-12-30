// FUN_0c21a21c @ 0xc21a21c  (FUN_0c3a2658)

undefined4 FUN_0c21a21c(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1[1];
  uVar1 = iVar3 + 1;
  if (uVar1 <= (uint)param_1[2]) {
    iVar2 = *param_1;
LAB_0c21a230:
    *(undefined1 *)(iVar2 + iVar3) = param_2;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (param_1[3] == 0) {
    uVar4 = (uint)(param_1[2] * 3) >> 1;
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    iVar2 = (*(code *)param_1[4])(param_1[5],*param_1,uVar4,(code *)param_1[4],param_4);
    if (iVar2 != 0) {
      iVar3 = param_1[1];
      *param_1 = iVar2;
      param_1[2] = uVar4;
      goto LAB_0c21a230;
    }
    param_1[3] = 1;
  }
  return 0xffffffff;
}


