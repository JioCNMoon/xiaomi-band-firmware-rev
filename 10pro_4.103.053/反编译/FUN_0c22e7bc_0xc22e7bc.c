// FUN_0c22e7bc @ 0xc22e7bc  (thumb)

undefined4 FUN_0c22e7bc(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  
  iVar4 = param_4 - param_3;
  puVar5 = (undefined2 *)(param_2 + 0x10 + param_3 * 2);
  if (iVar4 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    puVar6 = puVar5 + -1;
    do {
      puVar6 = puVar6 + 1;
      uVar1 = uVar1 | *puVar6;
    } while (puVar5 + iVar4 + -1 != puVar6);
  }
  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) < iVar4 + iVar3) {
    iVar3 = FUN_0c22e6d4(param_1);
joined_r0x0c22e834:
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0c22e7fe:
      if (0 < iVar4) {
        *(char *)(*(int *)(param_1 + 4) + iVar3 + 0x10) =
             (char)*(undefined2 *)(param_2 + 0x10 + param_3 * 2);
        if (iVar4 != 1) {
          iVar3 = 1;
          do {
            puVar5 = puVar5 + 1;
            iVar2 = *(int *)(param_1 + 4) + iVar3;
            iVar3 = iVar3 + 1;
            *(char *)(iVar2 + *(int *)(param_1 + 8) + 0x10) = (char)*puVar5;
          } while (iVar4 != iVar3);
        }
        iVar3 = *(int *)(param_1 + 8);
      }
      goto LAB_0c22e852;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    if (0xff < uVar1) {
      iVar3 = FUN_0c22e4d0(param_1,*(int *)(param_1 + 0xc),uVar1,iVar3,param_4);
      goto joined_r0x0c22e834;
    }
    goto LAB_0c22e7fe;
  }
  func_0x0c595e30(*(int *)(param_1 + 4) + (iVar3 + 8) * 2,puVar5,iVar4 * 2);
  iVar3 = *(int *)(param_1 + 8);
LAB_0c22e852:
  *(int *)(param_1 + 8) = iVar4 + iVar3;
  return 0;
}


