// FUN_0c24434c @ 0xc24434c  (thumb)

uint FUN_0c24434c(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar2 = FUN_0c25a29c(param_1,iVar3 + 0x240,0);
  cVar1 = *(char *)(iVar3 + 0x2de);
  *(bool *)param_2 = cVar1 == '\0';
  if (cVar1 != '\0' || (uVar2 & 0xff) != 0) {
    return uVar2;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (*(char *)(*(int *)(param_1 + 0x11c) + 8) == '\0') {
    *(byte *)(iVar3 + 0x1c1) = *(byte *)(iVar3 + 0x1c1) | 0x20;
  }
  else {
    FUN_0c263344(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
  }
  *(byte *)(iVar3 + 0x2e2) = *(byte *)(iVar3 + 0x2e2) | 4;
  return uVar2;
}


