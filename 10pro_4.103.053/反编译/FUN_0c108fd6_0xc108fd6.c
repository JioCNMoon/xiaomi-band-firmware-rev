// FUN_0c108fd6 @ 0xc108fd6  (thumb)

int FUN_0c108fd6(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar5 = *(int *)(param_1 + 0x70);
  if (*(char *)(param_1 + 0x81) == '\0') {
    if (param_3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x3c);
      iVar3 = *(int *)(iVar4 + 0x1c);
      *(int *)(param_1 + 0x3c) = iVar3;
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    iVar3 = FUN_0c108f2e(*param_2,param_2[1],param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar6 = *(int *)(param_1 + 0x3c);
    iVar3 = iVar5;
    while (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0x18);
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x1c);
      *(int *)(iVar3 + 0x1c) = iVar1;
      iVar3 = iVar1;
    }
    iVar3 = *(int *)(iVar5 + 0x18);
    *(int *)(iVar6 + 0x1c) = iVar3;
    *(int *)(iVar3 + 0x18) = iVar6;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(int *)(param_1 + 0x3c) = iVar5;
    iVar5 = FUN_0c108f2e(*param_2,param_2[1],param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c108f2e(**(undefined4 **)(param_1 + 0x6c),(*(undefined4 **)(param_1 + 0x6c))[1],
                         param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c108f2e(**(undefined4 **)(iVar6 + 0x18),(*(undefined4 **)(iVar6 + 0x18))[1],param_1
                        );
    if (iVar5 != 0) {
      return iVar5;
    }
    if (param_3 != 0) {
      iVar5 = *(int *)(param_1 + 0x3c);
      *(int *)(iVar4 + 0x1c) = iVar5;
      *(int *)(iVar5 + 0x18) = iVar4;
      *(int *)(param_1 + 0x3c) = iVar4;
    }
  }
  else {
    if (param_3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x38);
      iVar3 = *(int *)(iVar4 + 0x18);
      *(int *)(param_1 + 0x38) = iVar3;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    iVar3 = FUN_0c108f82(*param_2,param_2[1],param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar6 = *(int *)(param_1 + 0x38);
    iVar3 = iVar5;
    while (iVar3 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x18);
      iVar1 = *(int *)(iVar3 + 0x1c);
      *(int *)(iVar3 + 0x18) = iVar1;
      *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      iVar3 = iVar1;
    }
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x1c);
    }
    *(int *)(*(int *)(iVar5 + 0x1c) + 0x1c) = iVar6;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(int *)(param_1 + 0x38) = iVar5;
    iVar5 = FUN_0c108f82(*param_2,param_2[1],param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c108f82(**(undefined4 **)(param_1 + 0x6c),(*(undefined4 **)(param_1 + 0x6c))[1],
                         param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_0c108f82(**(undefined4 **)(iVar6 + 0x1c),(*(undefined4 **)(iVar6 + 0x1c))[1],param_1
                        );
    if (iVar5 != 0) {
      return iVar5;
    }
    if (param_3 != 0) {
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 0x38);
      }
      *(int *)(*(int *)(param_1 + 0x38) + 0x1c) = iVar4;
      *(int *)(param_1 + 0x38) = iVar4;
    }
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 0;
}


