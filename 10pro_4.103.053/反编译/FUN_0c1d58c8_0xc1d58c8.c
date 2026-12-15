// FUN_0c1d58c8 @ 0xc1d58c8  (thumb)

int FUN_0c1d58c8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (param_3 == 0) {
    if (param_1 != 0) {
      FUN_0ca4688c(0x2cbbc91c,param_1);
    }
  }
  else {
    puVar4 = (undefined1 *)(param_2 + -1);
    iVar3 = 0;
    puVar5 = puVar4;
    do {
      puVar5 = puVar5 + 1;
      iVar1 = FUN_0ca3e118(*puVar5);
      if (iVar1 == 0) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_3);
    if (param_1 != 0) {
      FUN_0ca4688c(0x2cbbc91c,param_1);
    }
    if ((param_3 + -1 == iVar3) && (*(char *)(param_2 + iVar3) == '\0')) {
      iVar3 = FUN_0ca47eb0(1);
      FUN_0ca47e70();
      iVar1 = FUN_0ca47ad4(param_2,iVar3);
      if (((0 < iVar1) && (iVar2 = FUN_0ca4773c(&stack0xffffffef,1,iVar3), 0 < iVar2)) &&
         ((-1 < (int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) ||
          (iVar2 = FUN_0ca47954(iVar3), -1 < iVar2)))) {
        FUN_0ca47e80(iVar3);
        return iVar1 + 1;
      }
      FUN_0ca47e80(iVar3);
      return -1;
    }
    do {
      puVar4 = puVar4 + 1;
      FUN_0ca4688c(0x2cce93bc,*puVar4);
    } while ((undefined1 *)(param_2 + param_3 + -1) != puVar4);
  }
  iVar1 = FUN_0ca47eb0(1);
  iVar3 = 10;
  FUN_0ca47e70(iVar1);
  iVar2 = FUN_0ca4773c(&stack0xffffffef,1,iVar1);
  if ((iVar2 < 1) ||
     (((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0 && (iVar2 = FUN_0ca47954(iVar1), iVar2 < 0))
     )) {
    iVar3 = -1;
  }
  FUN_0ca47e80(iVar1);
  return iVar3;
}


