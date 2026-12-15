// FUN_0c8270f0 @ 0xc8270f0  (thumb)

void FUN_0c8270f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];
  
  iVar3 = param_2[2];
  uVar1 = *param_2;
  if ((iVar3 + 1 < 0 != SCARRY4(iVar3,1)) || (*(int *)(param_1 + 0x50) <= iVar3)) {
SUB_0c596cf0:
    (*(code *)0x1c029299)(uVar1,1);
    return;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    if (iVar3 == -1) goto SUB_0c596cf0;
    func_0x0c5964b8(uVar1);
LAB_0c827118:
    uVar1 = param_2[1];
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
    if (iVar2 != 1) {
      auStack_1c[2] = (char)((uint)iVar2 >> 0x10);
      auStack_1c._0_2_ = *(undefined2 *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
      goto SUB_0c5964d0;
    }
  }
  else {
    func_0x0c5964b8(uVar1,1);
    if (iVar3 != -1) goto LAB_0c827118;
    uVar1 = param_2[1];
  }
  auStack_1c._0_3_ = 0xffffff;
SUB_0c5964d0:
  (*(code *)0x2c5761)(uVar1,auStack_1c._0_3_,0);
  return;
}


