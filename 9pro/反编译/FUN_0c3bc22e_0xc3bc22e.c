// FUN_0c3bc22e @ 0xc3bc22e  (thumb)

void FUN_0c3bc22e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = FUN_0c3bbb1a();
  for (piVar4 = *(int **)(param_1 + 0x3c); piVar4 != (int *)0x0;
      piVar4 = *(int **)((int)piVar4 + *(int *)(param_1 + 0x38) + 4)) {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      if ((iVar3 == *(int *)(param_1 + 0x28)) || (iVar3 == *(int *)(param_1 + 0x24))) {
        uVar2 = FUN_0c3bc1e6(param_1,iVar3,uVar1);
      }
      else {
        uVar2 = 0x7f;
      }
      FUN_0c1c304a(iVar3,uVar2,0);
    }
  }
  return;
}


