// FUN_0c23a904 @ 0xc23a904  (thumb)

int FUN_0c23a904(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
    return iVar4;
  }
  piVar3 = (int *)(iVar4 + 0xc);
  while( true ) {
    piVar3 = piVar3 + 1;
    if (((*piVar3 != 0) && (piVar1 = *(int **)(*piVar3 + 0x10), piVar1 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2), iVar2 != 0)) break;
    if (piVar3 == (int *)(iVar4 + 0x14)) {
      return 0;
    }
  }
  return iVar2;
}


