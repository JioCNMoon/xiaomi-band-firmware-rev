// FUN_0c4bf078 @ 0xc4bf078  (thumb)

int FUN_0c4bf078(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0x200edb50;
  iVar1 = func_0x0c434888(0x200edb50);
  pcVar2 = (char *)(iVar1 + 0x200edb50);
  for (iVar3 = 0; iVar4 = iVar1 - iVar3, iVar3 < iVar1; iVar3 = iVar3 + 1) {
    pcVar2 = pcVar2 + -1;
    if ((*pcVar2 != '\n') && (*pcVar2 != '\r')) break;
  }
  bVar6 = iVar4 != 0xff;
  if (bVar6) {
    iVar3 = 10;
  }
  iVar1 = iVar4 + 1;
  if (bVar6) {
    *(char *)(iVar4 + 0x200edb50) = (char)iVar3;
    iVar5 = iVar4 + 0x200edb50;
    iVar4 = 0;
  }
  if (bVar6) {
    *(char *)(iVar5 + 1) = (char)iVar4;
  }
  else {
    iVar1 = 0xff;
  }
  return iVar1;
}


