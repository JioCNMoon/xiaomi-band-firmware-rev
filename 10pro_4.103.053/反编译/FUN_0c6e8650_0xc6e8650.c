// FUN_0c6e8650 @ 0xc6e8650  (thumb)

undefined4 FUN_0c6e8650(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    uVar3 = 0x2cbef4a4;
LAB_0c6e88b0:
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd40b8,uVar3);
    return 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 0x2cc74530;
    goto LAB_0c6e88b0;
  }
  iVar2 = func_0x0c596660(0x20);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0x2cc7453c;
    goto LAB_0c6e88b0;
  }
  func_0x0c595e00(iVar2,0,0x20);
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = func_0x0c596660(0xc);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar2 != 0) {
    func_0x0c595e00(iVar2,0,0xc);
    if (*(int **)(param_2 + 4) != (int *)0x0) {
      if (**(int **)(param_2 + 4) == 0) {
        **(undefined4 **)(*(int *)(param_1 + 4) + 4) = 0;
      }
      else {
        iVar2 = func_0x0c5975d8();
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 4);
        uVar3 = func_0x0c596910(iVar2 + 1);
        *puVar6 = uVar3;
        iVar2 = **(int **)(*(int *)(param_1 + 4) + 4);
        if (iVar2 == 0) goto LAB_0c6e880e;
        uVar3 = **(undefined4 **)(param_2 + 4);
        iVar4 = func_0x0c5975d8(uVar3);
        func_0x0c596958(iVar2,uVar3,iVar4 + 1);
      }
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4) =
           *(undefined1 *)(*(int *)(param_2 + 4) + 4);
      func_0x0c596958(*(int *)(*(int *)(param_1 + 4) + 4) + 5,*(int *)(param_2 + 4) + 5,4);
    }
    iVar2 = *(int *)(param_1 + 4);
    uVar3 = func_0x0c596660(0xc);
    *(undefined4 *)(iVar2 + 8) = uVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
    if (iVar2 != 0) {
      func_0x0c595e00(iVar2,0,0xc);
      if (*(int **)(param_2 + 8) != (int *)0x0) {
        if (**(int **)(param_2 + 8) == 0) {
          **(undefined4 **)(*(int *)(param_1 + 4) + 8) = 0;
        }
        else {
          iVar2 = func_0x0c5975d8();
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
          uVar3 = func_0x0c596910(iVar2 + 1);
          *puVar6 = uVar3;
          iVar2 = **(int **)(*(int *)(param_1 + 4) + 8);
          if (iVar2 == 0) goto LAB_0c6e880e;
          uVar3 = **(undefined4 **)(param_2 + 8);
          iVar4 = func_0x0c5975d8(uVar3);
          func_0x0c596958(iVar2,uVar3,iVar4 + 1);
        }
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4) =
             *(undefined1 *)(*(int *)(param_2 + 8) + 4);
        func_0x0c596958(*(int *)(*(int *)(param_1 + 4) + 8) + 5,*(int *)(param_2 + 8) + 5,4);
      }
      iVar2 = *(int *)(param_1 + 4);
      if (*(int *)(param_2 + 0xc) == 0) goto LAB_0c6e87e0;
      uVar3 = func_0x0c596660(0xc);
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      if (iVar2 != 0) {
        func_0x0c595e00(iVar2,0,0xc);
        if (**(int **)(param_2 + 0xc) == 0) {
          **(undefined4 **)(*(int *)(param_1 + 4) + 0xc) = 0;
        }
        else {
          iVar2 = func_0x0c5975d8();
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 0xc);
          uVar3 = func_0x0c596910(iVar2 + 1);
          *puVar6 = uVar3;
          iVar2 = **(int **)(*(int *)(param_1 + 4) + 0xc);
          if (iVar2 == 0) goto LAB_0c6e880e;
          uVar3 = **(undefined4 **)(param_2 + 0xc);
          iVar4 = func_0x0c5975d8(uVar3);
          func_0x0c596958(iVar2,uVar3,iVar4 + 1);
        }
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 4) =
             *(undefined1 *)(*(int *)(param_2 + 0xc) + 4);
        func_0x0c596958(*(int *)(*(int *)(param_1 + 4) + 0xc) + 5,*(int *)(param_2 + 0xc) + 5,4);
        iVar2 = *(int *)(param_1 + 4);
LAB_0c6e87e0:
        cVar1 = param_2[0x10];
        *(char *)(iVar2 + 0x10) = cVar1;
        if (cVar1 != '\0') {
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x11) = param_2[0x11];
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x12) = param_2[0x12];
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x13) = param_2[0x13];
          func_0x0c596958(*(int *)(param_1 + 4) + 0x14,param_2 + 0x14,4);
        }
        **(undefined1 **)(param_1 + 4) = *param_2;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x18) = param_2[0x18];
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x19) = param_2[0x19];
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x1a) = param_2[0x1a];
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
        return 1;
      }
    }
  }
LAB_0c6e880e:
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc0608c,0x2cdd40b8);
  iVar2 = *(int *)(param_1 + 4);
  piVar5 = *(int **)(iVar2 + 4);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c596b38();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 4);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c596b38();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar2 = *(int *)(param_1 + 4);
  }
  piVar5 = *(int **)(iVar2 + 8);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c596b38();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 8);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c596b38();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(param_1 + 4);
  }
  piVar5 = *(int **)(iVar2 + 0xc);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c596b38();
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    }
    *piVar5 = 0;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c596b38();
      iVar2 = *(int *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (*(int *)(param_1 + 4) == 0) goto LAB_0c6e8894;
  }
  func_0x0c596b38();
LAB_0c6e8894:
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}


