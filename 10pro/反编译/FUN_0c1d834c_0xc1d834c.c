// FUN_0c1d834c @ 0xc1d834c  (thumb)

undefined4 FUN_0c1d834c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 auStack_60 [68];
  
  if ((int)param_2 < 0) {
    FUN_0c12a8bc(auStack_60,0x40,0x2cb76660,param_2 & 0x7fffffff);
    uVar1 = func_0x0c4c85b0(auStack_60);
    uVar5 = FUN_0c1d4b50(param_1,auStack_60,uVar1);
    iVar2 = (int)(uVar5 >> 0x20);
    if (iVar2 == 6) {
      return 0;
    }
    uVar4 = FUN_0c1d460c(param_1,0,(int)uVar5,iVar2,0);
    if (uVar5 < 0xfffffff500000000) {
      return (int)uVar4;
    }
  }
  else {
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar3 = *(int **)(iVar2 + param_2 * 4);
    if (((*(byte *)((int)piVar3 + 0xb) & 0xc0) != 0x40) && (piVar3[1] == -0x80000000)) {
      piVar3 = *(int **)(iVar2 + 0xc4);
    }
    uVar5 = CONCAT44(0xfffffff9,piVar3);
    *piVar3 = *piVar3 + 1;
    uVar4 = FUN_0c1d460c(param_1,0,piVar3,0xfffffff9,0);
  }
  piVar3 = (int *)uVar5;
  iVar2 = *piVar3;
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar4 >> 0x20),piVar3,
                 (int)(uVar5 >> 0x20));
    return (int)uVar4;
  }
  return (int)uVar4;
}


