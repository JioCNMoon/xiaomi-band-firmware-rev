// FUN_0c192eb0 @ 0xc192eb0  (thumb)

void FUN_0c192eb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 auStack_14 [2];
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  auStack_14[0] = 0x7f;
  pcRam20101548 = (char *)0x0;
  func_0x0c196174(param_1,0x22,auStack_14);
  if (pcRam20101548 != (char *)0x0) {
    if (*pcRam20101548 == '\0') {
      return;
    }
    iVar1 = FUN_0c17a280(pcRam20101548,auStack_14);
    if (iVar1 != 0) {
      FUN_0c192b6c(param_1,pcRam20101548);
      return;
    }
  }
  uVar2 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
  FUN_0c178640(uVar2,*(int *)(param_1 + 0x5c) + -1,1);
  FUN_0c1898d0(*(undefined4 *)(param_1 + 0x34),uVar2);
  iVar1 = FUN_0c18a228(*(undefined4 *)(param_1 + 0x34));
  if ((iVar1 != 0xffff) || (iVar1 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0xffff))
  {
    FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
    FUN_0c188af0(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (pcVar3 = (char *)FUN_0c188b00(*(undefined4 *)(param_1 + 0x34)), *pcVar3 == '\0')) {
    FUN_0c13fc14(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
    FUN_0c178640(*(undefined4 *)(param_1 + 0x44),iVar1 + -1,1);
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    iVar1 = FUN_0c17a228(uVar2);
    iVar1 = FUN_0c17a358(uVar2,iVar1 + 1);
    *(int *)(param_1 + 0x44) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  FUN_0c19296c(param_1,iVar1 + -1);
  func_0x0c196174(param_1,0x21,0);
  return;
}


