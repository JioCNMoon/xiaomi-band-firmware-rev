// FUN_0c496078 @ 0xc496078  (thumb)

void FUN_0c496078(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  if (iVar3 == 0) {
    iVar3 = 0;
    uVar4 = 0;
  }
  else {
    if (-1 < iVar3 << 0x1f) {
      iVar3 = iVar3 + -1;
    }
    if (*(char *)(param_1 + 0x120) != '\0') {
      iVar2 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
      uVar4 = iVar2 - ((uint)(iVar3 * *(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x144)) >> 1);
      cVar1 = *(char *)(param_1 + 0x120);
      iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      goto joined_r0x0c4960be;
    }
    iVar2 = func_0x0c595f78();
    uVar4 = iVar2 - ((uint)(*(int *)(param_1 + 0x150) * iVar3 - *(int *)(param_1 + 0x140)) >> 1);
    iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  }
  cVar1 = *(char *)(param_1 + 0x120);
joined_r0x0c4960be:
  if (cVar1 == '\0') {
    iVar2 = *(int *)(param_1 + 0x150) - (*(int *)(param_1 + 0x150) >> 0x1f);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x154) - (*(int *)(param_1 + 0x154) >> 0x1f);
  }
  if (iVar3 <= iVar2 >> 1) {
    return;
  }
  FUN_0c495720(param_1,(int)uVar4 < 1);
  if (*(char *)(param_1 + 0x120) != '\0') {
    iVar3 = *(int *)(param_1 + 0x154);
    if (0 < (int)uVar4) {
      iVar3 = -iVar3;
    }
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar3;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x150);
  if (0 < (int)uVar4) {
    iVar3 = -iVar3;
  }
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + iVar3;
  return;
}


