// FUN_0c8a6af8 @ 0xc8a6af8  (thumb)

undefined4 FUN_0c8a6af8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c595e30(param_1,param_2,0x1b0);
  if (*(int *)(param_2 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar1 = *(int *)(param_2 + 0x28);
  }
  else {
    iVar1 = func_0x0c5975d8();
    iVar1 = func_0x0c596660(iVar1 + 1);
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 == 0) goto LAB_0c8a6b6c;
    uVar3 = *(undefined4 *)(param_2 + 0x24);
    iVar2 = func_0x0c5975d8(uVar3);
    func_0x0c596958(iVar1,uVar3,iVar2 + 1);
    iVar1 = *(int *)(param_2 + 0x28);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return 1;
  }
  iVar1 = func_0x0c5975d8();
  iVar1 = func_0x0c596660(iVar1 + 1);
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x28);
    iVar2 = func_0x0c5975d8(uVar3);
    func_0x0c596958(iVar1,uVar3,iVar2 + 1);
    return 1;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  func_0x0c596b38();
  *(undefined4 *)(param_1 + 0x24) = 0;
LAB_0c8a6b6c:
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return 0;
}


