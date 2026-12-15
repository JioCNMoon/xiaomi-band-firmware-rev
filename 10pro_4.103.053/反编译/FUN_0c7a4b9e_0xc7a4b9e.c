// FUN_0c7a4b9e @ 0xc7a4b9e  (thumb)

void FUN_0c7a4b9e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *(byte *)(param_2 + 0x26c) ^ 1;
  *(char *)(param_2 + 0x26c) = (char)uVar1;
  cVar2 = *(char *)(param_4 + 4);
  iVar3 = param_2 + uVar1 * 2;
  if (cVar2 != '\0') {
    cVar2 = '\x01';
  }
  *(char *)(iVar3 + 0x268) = cVar2;
  cVar2 = *(char *)(param_4 + 4);
  if (cVar2 != '\0') {
    cVar2 = '\x01';
  }
  *(char *)(iVar3 + 0x269) = cVar2;
  (*(code *)0x1c0658c5)(param_2 + 0x248,iVar3 + 0x268);
  return;
}


