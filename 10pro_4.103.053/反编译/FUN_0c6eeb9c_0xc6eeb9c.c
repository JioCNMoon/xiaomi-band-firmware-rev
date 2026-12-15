// FUN_0c6eeb9c @ 0xc6eeb9c  (thumb)

undefined4 FUN_0c6eeb9c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + -8);
  iVar5 = *(int *)(param_1 + -4);
  iVar3 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    piVar4 = (int *)func_0x0c597308(iVar3);
    if (piVar4[1] == iVar5 && *piVar4 == iVar2) break;
    iVar3 = func_0x0c597628(0x200eb140,iVar3);
  }
  uVar1 = (*(code *)0x1c0618f9)(iVar3);
  return uVar1;
}


