// FUN_0c452904 @ 0xc452904  (thumb)

int FUN_0c452904(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c477c7c(uRam200980d4);
  if (iVar1 == 0) {
    return 0;
  }
  *(uint *)(iVar1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = FUN_0c4528cc();
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) goto LAB_0c452958;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    if (-1 < *(int *)(param_1 + 0xc) << 0x16) {
      iVar2 = FUN_0c4528cc();
    }
    *(int *)(iVar1 + 0x28) = iVar2;
    if (iVar2 == 0) goto LAB_0c452958;
  }
  piVar6 = *(int **)(param_1 + 8);
  piVar5 = (int *)0x0;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      if (*(int *)(iVar1 + 8) != 0) {
        *(int **)(*(int *)(iVar1 + 8) + 4) = piVar5;
        return iVar1;
      }
      return iVar1;
    }
    piVar3 = (int *)FUN_0c452904(piVar6);
    if (piVar3 == (int *)0x0) break;
    if (piVar5 == (int *)0x0) {
      *(int **)(iVar1 + 8) = piVar3;
    }
    else {
      *piVar5 = (int)piVar3;
      piVar3[1] = (int)piVar5;
    }
    piVar6 = (int *)*piVar6;
    piVar5 = piVar3;
  }
LAB_0c452958:
  FUN_0c0834a4(iVar1);
  return 0;
}


