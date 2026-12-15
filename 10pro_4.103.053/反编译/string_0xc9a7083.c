// string @ 0xc9a7083  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void string(void)

{
  byte bVar1;
  char *pcVar2;
  undefined1 *unaff_r6;
  
  pcVar2 = _DAT_0c9a7288;
  if ((*_DAT_0c9a7288 == '\x01') && (*(int *)(_DAT_0c9a7288 + 0x3c) != 0)) {
    func_0x0c9917bc();
    pcVar2[0x3c] = '\0';
    pcVar2[0x3d] = '\0';
    pcVar2[0x3e] = '\0';
    pcVar2[0x3f] = '\0';
  }
  bVar1 = pcVar2[0x61];
  *unaff_r6 = 3;
  pcVar2[0x61] = bVar1 & 0xef;
  *pcVar2 = '%';
  func_0x0c99e4b4(0xb);
  return;
}


