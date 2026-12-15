// FUN_0cb26970 @ 0xcb26970  (thumb)

uint FUN_0cb26970(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint unaff_r4;
  char *pcVar5;
  
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20000;
  }
  else {
    iVar4 = 0;
    pcVar3 = (char *)(param_2 + -1);
    pcVar5 = (char *)0x2ce1b8d7;
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      cVar2 = *pcVar5;
      if (cVar1 != cVar2) {
        unaff_r4 = *(uint *)(param_1 + 0x18) | 0x20000;
      }
      if (cVar1 != cVar2) {
        *(uint *)(param_1 + 0x18) = unaff_r4;
      }
      if (cVar1 == '.') {
        iVar4 = iVar4 + 1;
        if (iVar4 == 2) break;
      }
      else if (cVar1 == '\0') break;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
  }
  return ((*(uint *)(param_1 + 0x18) ^ 0x20000) << 0xe) >> 0x1f;
}


