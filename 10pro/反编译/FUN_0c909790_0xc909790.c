// FUN_0c909790 @ 0xc909790  (thumb)

void FUN_0c909790(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x2e8);
  iVar4 = *(int *)(param_1 + 0x2f0);
  *(bool *)(param_1 + 0x2ec) = iVar4 < iVar3;
  if (iVar4 < iVar3) {
    if (*(char *)(param_1 + 0x2dd) == '\0') {
      iVar4 = 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x2cc);
    *(int *)(param_1 + 0x2c0) = iVar4;
    if (-1 < *(int *)(param_1 + 0x2e0)) {
      iVar3 = *(int *)(param_1 + 0x2e0) + iVar3;
      func_0x0ca01140(uVar1,iVar3);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x2cc),1);
      func_0x0ca00a58(*(undefined4 *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2e8) + iVar3);
      goto LAB_0c90981c;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2d8) == '\b') {
      iVar4 = iVar4 - iVar3;
    }
    else if (*(char *)(param_1 + 0x2d8) == '\t') {
      iVar4 = iVar4 / 2 - iVar3 / 2;
    }
    else {
      iVar4 = 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x2cc);
    *(int *)(param_1 + 0x2c0) = iVar4;
  }
  func_0x0ca000c0(uVar1,1);
  func_0x0ca00a58(*(undefined4 *)(param_1 + 0x2d4),*(undefined4 *)(param_1 + 0x2e8));
LAB_0c90981c:
  uVar2 = *(undefined1 *)(param_1 + 0x2d8);
  if (*(char *)(param_1 + 0x2ec) != '\0') {
    uVar2 = 7;
  }
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar2,0);
  if ((*(char *)(param_1 + 0x2dc) != '\0') && (*(char *)(param_1 + 0x2ec) != '\0')) {
    FUN_0c9095a8(param_1);
    return;
  }
  if ((*(char *)(param_1 + 0x2f4) == '\0') &&
     (iVar3 = func_0x0ca00bc0(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85), iVar3 != 0)) {
    func_0x0ca00e68(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85);
    uVar2 = *(undefined1 *)(param_1 + 0x2d8);
    if (*(char *)(param_1 + 0x2ec) != '\0') {
      uVar2 = 7;
    }
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar2,0,0);
    return;
  }
  return;
}


