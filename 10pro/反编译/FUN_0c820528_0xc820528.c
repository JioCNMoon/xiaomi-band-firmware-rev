// FUN_0c820528 @ 0xc820528  (thumb)

int * FUN_0c820528(int *param_1,int param_2)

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
      uVar4 = heapcheck();
      ((int *)uVar4)[0x13] = (int)((ulonglong)uVar4 >> 0x20);
      return (int *)uVar4;
    }
    iVar1 = FUN_0c689664(iVar2);
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 + iVar1;
    func_0x0c4c8db0(iVar1,iVar3,iVar2);
    param_1[1] = iVar2 + iVar1;
  }
  return param_1;
}


