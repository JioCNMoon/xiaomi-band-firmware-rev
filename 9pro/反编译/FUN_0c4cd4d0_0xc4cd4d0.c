// FUN_0c4cd4d0 @ 0xc4cd4d0  (thumb)

void FUN_0c4cd4d0(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((iRam200aef68 != 0x200aef64) && (iVar2 = iRam200aef68, param_1 != (code *)0x0)) {
    do {
      iVar1 = (*param_1)(iVar2,param_2);
      if (iVar1 != 0) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200aef64);
  }
  return;
}


