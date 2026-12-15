// FUN_0c7a4b84 @ 0xc7a4b84  (thumb)

void FUN_0c7a4b84(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  
  if ((((param_2 != 0) && (param_1 != 0)) &&
      (pcVar2 = *(char **)(param_1 + 0x114), pcVar2 != (char *)0x0)) &&
     ((0x47 < *(uint *)(param_1 + 0x118) && (*pcVar2 == '\x01')))) {
    uVar1 = *(byte *)(param_2 + 0x26c) ^ 1;
    *(char *)(param_2 + 0x26c) = (char)uVar1;
    cVar3 = pcVar2[4];
    iVar4 = param_2 + uVar1 * 2;
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    *(char *)(iVar4 + 0x268) = cVar3;
    cVar3 = pcVar2[4];
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    *(char *)(iVar4 + 0x269) = cVar3;
    (*(code *)0x1c0658c5)(param_2 + 0x248,iVar4 + 0x268);
    return;
  }
  return;
}


