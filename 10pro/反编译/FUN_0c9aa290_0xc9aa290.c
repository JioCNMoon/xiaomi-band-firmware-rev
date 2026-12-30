// FUN_0c9aa290 @ 0xc9aa290  (thumb)

void FUN_0c9aa290(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam200eb640;
  if (iRam200eb640 != *(int *)(iRam200eb640 + 4)) {
    *(int *)iRam200eb640 = iRam200eb640;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iRam200eb644;
    if (iRam200eb644 != *(int *)(iRam200eb644 + 4)) {
      *(int *)iRam200eb644 = iRam200eb644;
      *(int *)(iVar1 + 4) = iVar1;
      pcVar2 = (code *)*param_1;
      while (pcVar2 != (code *)0x0) {
        (*pcVar2)();
        param_1 = param_1 + 1;
        pcVar2 = (code *)*param_1;
      }
    }
  }
  return;
}


