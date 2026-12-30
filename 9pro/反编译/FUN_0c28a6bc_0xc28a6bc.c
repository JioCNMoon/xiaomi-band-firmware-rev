// FUN_0c28a6bc @ 0xc28a6bc  (thumb)

int FUN_0c28a6bc(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != param_1)) {
    do {
      uVar2 = FUN_0c28a674(iVar1);
      if ((int)uVar2 != 0) {
        return (int)uVar2;
      }
      iVar1 = *(int *)((int)((ulonglong)uVar2 >> 0x20) + 4);
    } while (param_1 != iVar1);
  }
  return 0;
}


