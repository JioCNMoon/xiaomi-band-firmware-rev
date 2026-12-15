// FUN_0c8a48f0 @ 0xc8a48f0  (thumb)

void FUN_0c8a48f0(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam200eb200;
  if (iRam200eb200 != *(int *)(iRam200eb200 + 4)) {
    *(int *)iRam200eb200 = iRam200eb200;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iRam200eb204;
    if (iRam200eb204 != *(int *)(iRam200eb204 + 4)) {
      *(int *)iRam200eb204 = iRam200eb204;
      *(int *)(iVar1 + 4) = iVar1;
      uRam200eb1f8 = 0x200eb1f8;
      uRam200eb1fc = 0x200eb1f8;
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


