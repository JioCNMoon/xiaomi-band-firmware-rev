// FUN_0c62393c @ 0xc62393c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8abe30) */

void FUN_0c62393c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  iVar1 = func_0x0c5971f8(param_2);
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x18), iVar1 != 0)) ||
      (iVar1 = *(int *)(param_1 + 0x48), iVar1 != 0)) && (*(char *)(iVar1 + 0x3a) != '\0')) {
    uVar2 = (uint)*(byte *)(iVar1 + 0x38);
    if (uVar2 < 2) {
      iStack_48 = 2 - (uVar2 ^ 1);
      FUN_0c8abce4();
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x1e0001;
      auStack_3c[0] = 2;
      uStack_38 = &iStack_48;
      (*pcRam200eae94)(auStack_44);
    }
    else if (uVar2 == 2) {
      if (param_1 == 0) {
        return;
      }
      if (param_2 != 0) {
        iVar1 = func_0x0c596998(param_2,param_2,param_3);
        func_0x0c5971f8(param_2);
        if (iVar1 == 4) {
          FUN_0c8abce4();
          func_0x0c596e18(auStack_44,0,0x2c);
          auStack_3c[0] = 2;
          uStack_40 = CONCAT22(*(undefined2 *)(param_1 + 2),6);
          (*pcRam200eae94)();
        }
      }
      return;
    }
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c596998(param_2,param_2,param_3);
    func_0x0c5971f8(param_2);
    if (iVar1 == 4) {
      FUN_0c8abce4();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = (int *)CONCAT22(*(undefined2 *)(param_1 + 2),(undefined2)uStack_38);
      uStack_34 = 2;
      (*pcRam200eae98)(auStack_3c);
      return;
    }
  }
  return;
}


