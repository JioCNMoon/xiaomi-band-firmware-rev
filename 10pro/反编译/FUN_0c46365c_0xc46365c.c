// FUN_0c46365c @ 0xc46365c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c46365c(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *unaff_r5;
  undefined4 *puVar6;
  uint uStack00000000;
  
  if (param_2 == (byte *)0x0) {
    uStack00000000 = 0x2cb9ca24;
LAB_0c463986:
    FUN_0c130d20(3,_FUN_0c4639ec,0x2cb9d7e0,0x2cd21460);
    return 0;
  }
  uStack00000000 = (uint)*param_2;
  FUN_0c130d20(6,0x2cb9ca30,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = *(uint *)(unaff_r5 + 0x1c);
  FUN_0c130d20(6,0x2cb9ca54,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = (uint)(byte)unaff_r5[0x1a];
  FUN_0c130d20(6,0x2cb9ca7c,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = (uint)(byte)unaff_r5[0x19];
  FUN_0c130d20(6,_FUN_0c4638cc,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = (uint)(byte)unaff_r5[0x18];
  FUN_0c130d20(6,0x2cb9cad0,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = (uint)(byte)unaff_r5[0x10];
  FUN_0c130d20(6,0x2cb9cafc,0x2cb9d7e0,0x2cd21460);
  uStack00000000 = (uint)(byte)unaff_r5[0x12];
  FUN_0c130d20(6,0x2cb9cb28,0x2cb9d7e0,0x2cd21460);
  iVar2 = func_0x0c4c7a40(0x20);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    uStack00000000 = 0x2cb9cb50;
    goto LAB_0c463986;
  }
  func_0x0c4c9520(iVar2,0,0x20);
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = func_0x0c4c7a40(0xc);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar2 != 0) {
    func_0x0c4c9520(iVar2,0,0xc);
    if (*(int **)(unaff_r5 + 4) != (int *)0x0) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 4);
      if (**(int **)(unaff_r5 + 4) == 0) {
        *puVar6 = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *puVar6 = uVar3;
        iVar2 = **(int **)(*(int *)(param_1 + 4) + 4);
        if (iVar2 == 0) goto LAB_0c4638e8;
        uVar3 = **(undefined4 **)(unaff_r5 + 4);
        iVar4 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar2,uVar3,iVar4 + 1);
      }
      uStack00000000 = **(uint **)(unaff_r5 + 4);
      FUN_0c130d20(6,0x2cb9cb64,0x2cb9d7e0,0x2cd21460);
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4) =
           *(undefined1 *)(*(int *)(unaff_r5 + 4) + 4);
      func_0x0c4c89d0(*(int *)(*(int *)(param_1 + 4) + 4) + 5,*(int *)(unaff_r5 + 4) + 5,4);
    }
    iVar2 = *(int *)(param_1 + 4);
    uVar3 = func_0x0c4c7a40(0xc);
    *(undefined4 *)(iVar2 + 8) = uVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
    if (iVar2 != 0) {
      func_0x0c4c9520(iVar2,0,0xc);
      if (*(int **)(unaff_r5 + 8) != (int *)0x0) {
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        if (**(int **)(unaff_r5 + 8) == 0) {
          *puVar6 = 0;
        }
        else {
          iVar2 = func_0x0c4c85b0();
          uVar3 = func_0x0c4c7a40(iVar2 + 1);
          *puVar6 = uVar3;
          iVar2 = **(int **)(*(int *)(param_1 + 4) + 8);
          if (iVar2 == 0) goto LAB_0c4638e8;
          uVar3 = **(undefined4 **)(unaff_r5 + 8);
          iVar4 = func_0x0c4c85b0(uVar3);
          func_0x0c4c89d0(iVar2,uVar3,iVar4 + 1);
        }
        uStack00000000 = **(uint **)(unaff_r5 + 8);
        FUN_0c130d20(6,0x2cb9cb88,0x2cb9d7e0,0x2cd21460);
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4) =
             *(undefined1 *)(*(int *)(unaff_r5 + 8) + 4);
        func_0x0c4c89d0(*(int *)(*(int *)(param_1 + 4) + 8) + 5,*(int *)(unaff_r5 + 8) + 5,4);
      }
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = func_0x0c4c7a40(0xc);
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      if (iVar2 != 0) {
        func_0x0c4c9520(iVar2,0,0xc);
        if (*(int **)(unaff_r5 + 0xc) == (int *)0x0) goto LAB_0c463884;
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 0xc);
        if (**(int **)(unaff_r5 + 0xc) == 0) {
          *puVar6 = 0;
        }
        else {
          iVar2 = func_0x0c4c85b0();
          uVar3 = func_0x0c4c7a40(iVar2 + 1);
          *puVar6 = uVar3;
          iVar2 = **(int **)(*(int *)(param_1 + 4) + 0xc);
          if (iVar2 == 0) goto LAB_0c4638e8;
          uVar3 = **(undefined4 **)(unaff_r5 + 0xc);
          iVar4 = func_0x0c4c85b0(uVar3);
          func_0x0c4c89d0(iVar2,uVar3,iVar4 + 1);
        }
        uStack00000000 = **(undefined4 **)(unaff_r5 + 0xc);
        FUN_0c130d20(6,0x2cb9cbb0,0x2cb9d7e0,0x2cd21460);
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 4) =
             *(undefined1 *)(*(int *)(unaff_r5 + 0xc) + 4);
        func_0x0c4c89d0(*(int *)(*(int *)(param_1 + 4) + 0xc) + 5,*(int *)(unaff_r5 + 0xc) + 5,4);
LAB_0c463884:
        cVar1 = unaff_r5[0x10];
        *(char *)(*(int *)(param_1 + 4) + 0x10) = cVar1;
        if (cVar1 != '\0') {
          uStack00000000 = (uint)(byte)unaff_r5[0x11];
          FUN_0c130d20(6,0x2cb9cbd4,0x2cb9d7e0,0x2cd21460);
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x11) = unaff_r5[0x11];
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x12) = unaff_r5[0x12];
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x13) = unaff_r5[0x13];
          func_0x0c4c89d0(*(int *)(param_1 + 4) + 0x14,unaff_r5 + 0x14,4);
        }
        **(undefined1 **)(param_1 + 4) = *unaff_r5;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x18) = unaff_r5[0x18];
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x19) = unaff_r5[0x19];
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x1a) = unaff_r5[0x1a];
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = *(undefined4 *)(unaff_r5 + 0x1c);
        return 1;
      }
    }
  }
LAB_0c4638e8:
  FUN_0c130d20(3,0x2cb988bc,0x2cb9d7e0,0x2cd21460);
  iVar2 = *(int *)(param_1 + 4);
  piVar5 = *(int **)(iVar2 + 4);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c4c7aa8();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 4);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar2 = *(int *)(param_1 + 4);
  }
  piVar5 = *(int **)(iVar2 + 8);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c4c7aa8();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 8);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(param_1 + 4);
  }
  piVar5 = *(int **)(iVar2 + 0xc);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c4c7aa8();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (*(int *)(param_1 + 4) == 0) goto LAB_0c46396a;
  }
  func_0x0c4c7aa8();
LAB_0c46396a:
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}


