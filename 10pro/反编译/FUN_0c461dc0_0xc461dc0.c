// FUN_0c461dc0 @ 0xc461dc0  (FUN_0c3a2658)

void FUN_0c461dc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21480,0x2cb47da8);
    return;
  }
  if (*(char *)(param_1 + 0xd) == '\x02') {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x18) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x28) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x38) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(char *)(iVar1 + 0x5c) != '\0') {
      if (*(int *)(iVar1 + 0x60) != 0) {
        func_0x0c4c7aa8(*(int *)(iVar1 + 0x60));
        iVar1 = *(int *)(param_1 + 8);
      }
      *(undefined4 *)(iVar1 + 0x60) = 0;
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(iVar1 + 0x70) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *(int *)(param_1 + 8);
      }
      *(undefined4 *)(iVar1 + 0x70) = 0;
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(iVar1 + 0x80) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *(int *)(param_1 + 8);
      }
      *(undefined4 *)(iVar1 + 0x80) = 0;
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(iVar1 + 0x90) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *(int *)(param_1 + 8);
      }
      *(undefined4 *)(iVar1 + 0x90) = 0;
      iVar1 = *(int *)(param_1 + 8);
      if (*(int *)(iVar1 + 0xa0) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *(int *)(param_1 + 8);
      }
      *(undefined4 *)(iVar1 + 0xa0) = 0;
      if (*(int *)(param_1 + 8) == 0) goto LAB_0c461f38;
    }
    func_0x0c4c7aa8();
LAB_0c461f38:
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  if (*(char *)(param_1 + 0xd) != '\x01') {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)(iVar1 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 4);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar1 = *(int *)(param_1 + 4);
  }
  piVar2 = *(int **)(iVar1 + 8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar1 = *(int *)(param_1 + 4);
  }
  piVar2 = *(int **)(iVar1 + 0xc);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(param_1 + 4) == 0) goto LAB_0c461e5e;
  }
  func_0x0c4c7aa8();
LAB_0c461e5e:
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


