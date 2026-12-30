// FUN_0c0c5400 @ 0xc0c5400  (thumb)

void FUN_0c0c5400(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 auStack_14 [2];
  
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  auStack_14[0] = 0x7f;
  pcRam20103384 = (char *)0x0;
  func_0x0c0c7dd0(param_1,0x1f,auStack_14);
  if (pcRam20103384 != (char *)0x0) {
    if (*pcRam20103384 == '\0') {
      return;
    }
    iVar1 = FUN_0c0ada6c(pcRam20103384,auStack_14);
    if (iVar1 != 0) {
      FUN_0c0c50c0(param_1,pcRam20103384);
      return;
    }
  }
  uVar2 = FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34));
  FUN_0c0ac8d0(uVar2,*(int *)(param_1 + 0x54) + -1,1);
  FUN_0c0bc478(*(undefined4 *)(param_1 + 0x34),uVar2);
  iVar1 = FUN_0c0bcd94(*(undefined4 *)(param_1 + 0x34));
  if ((iVar1 != 0xffff) || (iVar1 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0xffff))
  {
    argument(*(undefined4 *)(param_1 + 0x34),0xffff);
    Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (pcVar3 = (char *)FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34)), *pcVar3 == '\0')) {
    FUN_0c078744(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    FUN_0c0ac8d0(*(undefined4 *)(param_1 + 0x3c),iVar1 + -1,1);
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    iVar1 = FUN_0c0ada48(uVar2);
    iVar1 = FUN_0c0adafc(uVar2,iVar1 + 1);
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x54);
  }
  FUN_0c0c4e54(param_1,iVar1 + -1);
  func_0x0c0c7dd0(param_1,0x1e,0);
  return;
}


