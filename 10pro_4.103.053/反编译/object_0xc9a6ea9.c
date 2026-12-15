// object @ 0xc9a6ea9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void object(void)

{
  char *pcVar1;
  int unaff_r4;
  undefined1 *unaff_r6;
  
  pcVar1 = _DAT_0c9a6ff4;
  if (*_DAT_0c9a6ff4 == '\x02') {
    *(undefined4 *)(_DAT_0c9a6ff4 + 0x38) = *(undefined4 *)(_DAT_0c9a6ff4 + 0x48);
  }
  if (unaff_r4 != 0x85) {
    *unaff_r6 = 3;
  }
  *pcVar1 = '%';
  pcVar1[0x61] = pcVar1[0x61] & 0xef;
  func_0x0c99e4b4(0xc);
  return;
}


