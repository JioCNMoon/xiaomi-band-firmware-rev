// FUN_0c3c6784 @ 0xc3c6784  (thumb)

void FUN_0c3c6784(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam200a1dd0;
  if (iRam200a1dd0 != *(int *)(iRam200a1dd0 + 4)) {
    *(int *)iRam200a1dd0 = iRam200a1dd0;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iRam200a1dd4;
    if (iRam200a1dd4 != *(int *)(iRam200a1dd4 + 4)) {
      *(int *)iRam200a1dd4 = iRam200a1dd4;
      *(int *)(iVar1 + 4) = iVar1;
      puVar2 = (undefined4 *)(param_1 + -4);
      while( true ) {
        puVar2 = puVar2 + 1;
        if ((code *)*puVar2 == (code *)0x0) break;
        (*(code *)*puVar2)();
      }
    }
  }
  return;
}


