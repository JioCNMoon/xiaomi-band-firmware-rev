// FUN_0c0df004 @ 0xc0df004  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c0df004(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  uint unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (*(char *)(unaff_r6 + 5) != '\f') goto LAB_0c0defd0;
    FUN_0c167d7c(0x200c8110,0xc);
    iVar1 = FUN_0c1714dc(uRam200ee824,uRam200ee825,0x200c8110,0xc);
    if (iVar1 < 0) {
      FUN_0c130d20();
      FUN_0c124180(0x2cb239e4,0x1b5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(char *)(unaff_r6 + 2) != '\x04') goto LAB_0c0defd0;
    unaff_r9 = (uint)*(byte *)(unaff_r6 + 4);
  }
  if ((unaff_r9 == 0x77) && (*(char *)(unaff_r6 + 5) == -4)) {
    if (cRam200ee835 != '\0') {
      return unaff_r4;
    }
    cRam200ee835 = 1;
    FUN_0c1471fc(0x200ee828);
    X18j(0x200ee838);
    return unaff_r4;
  }
LAB_0c0defd0:
  iVar1 = (*pcRam200ee814)(0x200ee804);
  if (iVar1 < 0) {
    return iVar1;
  }
  return iVar1 + iRam200ee804;
}


