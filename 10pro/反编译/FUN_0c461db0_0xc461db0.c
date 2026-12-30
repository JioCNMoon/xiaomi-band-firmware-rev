// FUN_0c461db0 @ 0xc461db0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c461db0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  uVar1 = (uint)*(byte *)(unaff_r5 + 0x16);
  if (!SBORROW4(param_4 >> 0x20,0xd2)) {
    *(int *)param_4 = param_4;
    *(int *)(param_4 + 4) = unaff_r5;
    *(undefined4 *)(param_4 + 8) = unaff_r6;
    if (uVar1 == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,uRam0c461db4,_FUN_0c461db0);
      return 0;
    }
    if (*(char *)(uVar1 + 0x11c) != '\0') {
      return (uint)*(byte *)(uVar1 + 0x11d);
    }
    return 0;
  }
  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  if (uVar1 == 0) {
    uVar1 = FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21480,0x2cb47da8);
    return uVar1;
  }
  if (*(char *)(uVar1 + 0xd) == '\x02') {
    iVar2 = *(int *)(uVar1 + 8);
    if (iVar2 == 0) {
      return uVar1;
    }
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x18) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x18) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x28) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x28) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x38) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x48) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(char *)(iVar2 + 0x5c) != '\0') {
      if (*(int *)(iVar2 + 0x60) != 0) {
        func_0x0c4c7aa8(*(int *)(iVar2 + 0x60));
        iVar2 = *(int *)(uVar1 + 8);
      }
      *(undefined4 *)(iVar2 + 0x60) = 0;
      iVar2 = *(int *)(uVar1 + 8);
      if (*(int *)(iVar2 + 0x70) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *(int *)(uVar1 + 8);
      }
      *(undefined4 *)(iVar2 + 0x70) = 0;
      iVar2 = *(int *)(uVar1 + 8);
      if (*(int *)(iVar2 + 0x80) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *(int *)(uVar1 + 8);
      }
      *(undefined4 *)(iVar2 + 0x80) = 0;
      iVar2 = *(int *)(uVar1 + 8);
      if (*(int *)(iVar2 + 0x90) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *(int *)(uVar1 + 8);
      }
      *(undefined4 *)(iVar2 + 0x90) = 0;
      iVar2 = *(int *)(uVar1 + 8);
      if (*(int *)(iVar2 + 0xa0) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *(int *)(uVar1 + 8);
      }
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      uVar3 = *(uint *)(uVar1 + 8);
      if (uVar3 == 0) goto LAB_0c461f38;
    }
    uVar3 = func_0x0c4c7aa8();
LAB_0c461f38:
    *(undefined4 *)(uVar1 + 8) = 0;
    return uVar3;
  }
  if (*(char *)(uVar1 + 0xd) != '\x01') {
    return uVar1;
  }
  iVar2 = *(int *)(uVar1 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  piVar4 = *(int **)(iVar2 + 4);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      func_0x0c4c7aa8();
      piVar4 = *(int **)(*(int *)(uVar1 + 4) + 4);
    }
    *piVar4 = 0;
    iVar2 = *(int *)(uVar1 + 4);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 4);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar2 = *(int *)(uVar1 + 4);
  }
  piVar4 = *(int **)(iVar2 + 8);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      func_0x0c4c7aa8();
      piVar4 = *(int **)(*(int *)(uVar1 + 4) + 8);
    }
    *piVar4 = 0;
    iVar2 = *(int *)(uVar1 + 4);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 4);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(uVar1 + 4);
  }
  piVar4 = *(int **)(iVar2 + 0xc);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      func_0x0c4c7aa8();
      piVar4 = *(int **)(*(int *)(uVar1 + 4) + 0xc);
    }
    *piVar4 = 0;
    iVar2 = *(int *)(uVar1 + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 4);
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    uVar3 = *(uint *)(uVar1 + 4);
    if (uVar3 == 0) goto LAB_0c461e5e;
  }
  uVar3 = func_0x0c4c7aa8();
LAB_0c461e5e:
  *(undefined4 *)(uVar1 + 4) = 0;
  return uVar3;
}


