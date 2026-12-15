// FUN_0c4f2510 @ 0xc4f2510  (thumb)

int * FUN_0c4f2510(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  param_1[2] = 0;
  iVar3 = *(int *)(param_2 + 0x50);
  iVar2 = *(int *)(param_2 + 0x54) - iVar3;
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      uVar4 = FUN_0ca47fd4();
      ((int *)uVar4)[0x13] = (int)((ulonglong)uVar4 >> 0x20);
      return (int *)uVar4;
    }
    iVar1 = FUN_0c9c1e5c(iVar2);
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 + iVar1;
    func_0x0c595e30(iVar1,iVar3,iVar2);
    param_1[1] = iVar2 + iVar1;
  }
  return param_1;
}


