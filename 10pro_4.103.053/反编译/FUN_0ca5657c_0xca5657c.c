// FUN_0ca5657c @ 0xca5657c  (thumb)

void FUN_0ca5657c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)0x20133f44;
  if (iRam20133f44 == 0) {
    return;
  }
  iVar3 = iRam20133f44;
  if (iRam20133f44 != param_1) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 == 0) {
        return;
      }
    } while (param_1 != iVar3);
    puVar1 = (undefined4 *)(iVar2 + 4);
  }
  *puVar1 = *(undefined4 *)(param_1 + 4);
  return;
}


