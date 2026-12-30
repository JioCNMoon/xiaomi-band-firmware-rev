// FUN_0c005c3c @ 0xc005c3c  (thumb)

void FUN_0c005c3c(void)

{
  LD2OS_writeFile();
  uRam40080068 = uRam40080068 | 0x8000;
  uRam4008003c = uRam4008003c | 0x1a;
  uRam4008009c = uRam4008009c | 0x40;
  BreamHelper_EnableBlindGalSearch();
  uRam400800dc = 0x200;
  uRam400800cc = 0x48;
  return;
}


