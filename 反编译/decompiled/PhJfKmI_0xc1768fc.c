/* PhJfKmI @ 0xc1768fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PhJfKmI(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = _DAT_0c17694c;
  iVar2 = (*(code *)*_DAT_0c17694c)(0x30);
  if (iVar2 != 0) {
    func_0x0c4c89d4(iVar2,0,0x30);
    *(undefined4 *)(iVar2 + 0xc) = 0x10;
    if (param_1 != 0) {
      iVar3 = func_0x0c4c8604(param_1);
      iVar4 = (*(code *)*puVar1)(iVar3 + 1);
      if (iVar4 != 0) {
        func_0x0c4c8e04(iVar4,param_1,iVar3 + 1);
        *(int *)(iVar2 + 0x10) = iVar4;
        return iVar2;
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    func_0x0c17587c(iVar2);
  }
  return 0;
}

