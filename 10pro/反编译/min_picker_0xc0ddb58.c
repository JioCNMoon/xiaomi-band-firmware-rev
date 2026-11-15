// min_picker @ 0xc0ddb58  (FUN_0c3a2658)

int min_picker(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c0de130(**(undefined4 **)(param_1 + 4));
  uVar2 = func_0x0c0de130(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (*(char *)(param_1 + 0x1c) != -1) {
    func_0x0c0de140(**(undefined4 **)(param_1 + 4));
    func_0x0c0de140(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    func_0x0c161074(*(undefined1 *)(param_1 + 0x1c),uVar1,uVar2);
    iVar3 = func_0x0c1610a6(*(undefined1 *)(param_1 + 0x1c),
                            *(undefined4 *)(*(int *)(param_1 + 4) + 8));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    return -iVar3;
  }
  **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
  *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
  iVar3 = func_0x0c1610da(*(undefined4 *)(param_1 + 8));
  return iVar3;
}


