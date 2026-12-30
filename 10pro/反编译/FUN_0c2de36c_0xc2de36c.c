// FUN_0c2de36c @ 0xc2de36c  (thumb)

void FUN_0c2de36c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1fc);
  iVar1 = *(int *)(param_1 + 0x204);
  *(int *)(param_1 + 0x200) = iVar2;
  if (iVar1 != iVar2) {
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    *(undefined4 *)(param_1 + 0x204) = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,iVar1 - iVar2);
      return;
    }
  }
  return;
}


