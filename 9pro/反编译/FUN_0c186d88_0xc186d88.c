// FUN_0c186d88 @ 0xc186d88  (thumb)

void FUN_0c186d88(int param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  
  bVar3 = *(char *)(param_1 + 0x5d) + *(char *)(param_1 + 0x52);
  *(byte *)(param_1 + 0x5d) = bVar3;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 0x10);
  if ((*(uint *)(param_1 + 0x4c) < uVar1) || (0x15143 < *(uint *)(param_1 + 0x4c) - uVar1)) {
    cVar4 = '\x01';
  }
  else if (bVar3 < *(byte *)(param_1 + 0x5c)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  cVar2 = *(char *)(param_1 + 0x53);
  if (*(char *)(param_1 + 0x53) == '\0') {
    cVar2 = cVar4;
  }
  *(char *)(param_1 + 0x53) = cVar2;
  return;
}


