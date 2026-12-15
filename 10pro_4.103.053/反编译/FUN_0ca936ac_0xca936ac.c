// FUN_0ca936ac @ 0xca936ac  (thumb)

void FUN_0ca936ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_1;
  iVar4 = param_1[0x30];
  iVar3 = param_1[0x18];
  if (*(char *)(iVar1 + 5) != '\x01') {
    param_1[0x31] = iVar4;
    iVar3 = iVar3 + 8;
    iVar4 = iVar4 + 8;
  }
  param_1[0x1a] = iVar3;
  param_1[0x32] = iVar4;
  if (*(char *)(iVar1 + 5) == '\x01') {
    iVar2 = iVar4 + 0xb;
    param_1[0x31] = iVar4 + 3;
    iVar5 = iVar4 + 0xd;
  }
  else {
    iVar5 = iVar4 + 5;
    iVar2 = iVar4 + 3;
  }
  param_1[0x35] = iVar5;
  param_1[0x36] = iVar5;
  param_1[0x33] = iVar2;
  param_1[0x34] = iVar2;
  if (*(char *)(iVar1 + 5) == '\x01') {
    iVar4 = iVar3 + 0xb;
    iVar2 = iVar3 + 0xd;
    iVar1 = iVar3 + 3;
  }
  else {
    iVar2 = iVar3 + 5;
    iVar1 = iVar3 + -8;
    iVar4 = iVar3 + 3;
  }
  param_1[0x1b] = iVar4;
  param_1[0x1c] = iVar4;
  param_1[0x1d] = iVar2;
  param_1[0x1e] = iVar2;
  param_1[0x19] = iVar1;
  return;
}


