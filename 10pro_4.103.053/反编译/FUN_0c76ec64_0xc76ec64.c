// FUN_0c76ec64 @ 0xc76ec64  (thumb)

bool FUN_0c76ec64(void)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x200e3428;
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      if (puVar2[1] == '\x01') {
        return false;
      }
      goto LAB_0c76ec9c;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
LAB_0c76ec9c:
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      if (*(ushort *)(puVar2 + 8) == 2) {
        return false;
      }
      if ((*(ushort *)(puVar2 + 8) & 0xfffd) == 0x81) {
        return false;
      }
      goto LAB_0c76ecd0;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76ecd0:
  do {
    iVar1 = FUN_0c773878(*pcVar3);
    if (iVar1 != 0) {
      return *pcVar3 == '\x02';
    }
    pcVar3 = pcVar3 + 0x40;
  } while (pcVar3 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  return false;
}


