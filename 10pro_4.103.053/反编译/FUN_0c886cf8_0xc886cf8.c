// FUN_0c886cf8 @ 0xc886cf8  (thumb)

undefined4 FUN_0c886cf8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_17c [364];
  
  iVar1 = func_0x0c597770();
  if (iVar1 != 0) {
    func_0x0c595e30(auStack_17c,iVar1,0x16c);
    func_0x0c596cf0(param_1,0x300);
    iVar1 = func_0x0c597488(auStack_17c);
    func_0x0c5964b8(param_1,0x300);
    if ((param_1 != 0) && (iVar1 != 0)) {
      for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        if (iVar1 == iVar2) {
          return 1;
        }
      }
    }
  }
  return 0;
}


