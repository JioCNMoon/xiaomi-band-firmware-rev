// FUN_0c886d54 @ 0xc886d54  (thumb)

undefined4 FUN_0c886d54(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_17c [368];
  
  iVar2 = FUN_0c86ef10();
  if (iVar2 != 0) {
    func_0x0c595e30(auStack_17c,iVar2,0x16c);
    if (param_1 == 0) {
      FUN_0c86e93c(0,auStack_17c);
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 4);
      while (iVar1 = iVar3, iVar1 != 0) {
        iVar2 = iVar1;
        iVar3 = *(int *)(iVar1 + 4);
      }
      iVar2 = FUN_0c86e93c(iVar2,auStack_17c);
      if (iVar2 != 0) {
        for (iVar3 = *(int *)(param_1 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
          if (iVar2 == iVar3) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


