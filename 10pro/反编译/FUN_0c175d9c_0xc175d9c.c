// FUN_0c175d9c @ 0xc175d9c  (thumb)

int FUN_0c175d9c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(uint *)(param_1 + 0xc) & 0x110) == 0x10) {
    uVar1 = func_0x0c4c85b0(param_2);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = func_0x0c4c85b0(uVar4);
    if (uVar1 <= uVar2) {
      func_0x0c4c8db0(uVar4,param_2,uVar1 + 1);
      return *(int *)(param_1 + 0x10);
    }
    iVar3 = (*pcRam200c96b8)(uVar1 + 1);
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,param_2,uVar1 + 1);
      if (*(int *)(param_1 + 0x10) != 0) {
        (*pcRam200c96bc)();
      }
      *(int *)(param_1 + 0x10) = iVar3;
      return iVar3;
    }
  }
  return 0;
}


