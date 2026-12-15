// FUN_0c780ab0 @ 0xc780ab0  (thumb)

void FUN_0c780ab0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  iVar3 = 0;
  puVar6 = (undefined1 *)0x2010e8a8;
  do {
    iVar1 = FUN_0c77fd8c(iVar3);
    *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(puVar6 + 0xc) = 0;
    *puVar6 = (char)iVar3;
    iVar4 = iVar3 * 0x14;
    puVar6[1] = *(undefined1 *)(iVar1 + 0xd);
    iVar3 = iVar3 + 1;
    *(ushort *)(iVar4 + 0x2010e8b8) = *(ushort *)(iVar4 + 0x2010e8b8) & 0xc000 | 2;
    puVar6[2] = 0xff;
    puVar6 = puVar6 + 0x14;
  } while (iVar3 != 0xa3);
  iVar4 = 0;
  iVar3 = 0x2010e8a8;
  cVar5 = '\0';
  do {
    while( true ) {
      iVar1 = FUN_0c77ff24(*(undefined4 *)(iVar3 + 8));
      cVar2 = cVar5 + '\x01';
      if (iVar1 == 0) break;
      if (iVar4 == 0xa2) {
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x14;
    }
    bVar7 = iVar4 != 0xa2;
    *(byte *)(iVar4 * 0x14 + 0x2010e8b9) = *(byte *)(iVar4 * 0x14 + 0x2010e8b9) | 1;
    *(char *)(iVar3 + 2) = cVar2;
    iVar4 = iVar4 + 1;
  } while ((bVar7) && (iVar3 = iVar3 + 0x14, cVar5 = cVar2, cVar2 != '\t'));
  return;
}


