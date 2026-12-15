// FUN_0c275c1c @ 0xc275c1c  (thumb)

undefined4 FUN_0c275c1c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = iVar3 + 2;
  iVar1 = param_1[2];
  if (param_1[1] < iVar4) {
    iVar2 = (param_1[1] * 3) / 2;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar2 << 2);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_1[1] = iVar2;
    param_1[2] = iVar1;
  }
  iVar3 = iVar3 * 4;
  func_0x0c595c58(iVar1 + 4,iVar1,iVar3);
  *(undefined4 *)param_1[2] = 0;
  *(undefined4 *)(param_1[2] + iVar3 + 4) = 0xffffffff;
  *param_1 = iVar4;
  FUN_0c2748a0(param_1);
  return 0;
}


