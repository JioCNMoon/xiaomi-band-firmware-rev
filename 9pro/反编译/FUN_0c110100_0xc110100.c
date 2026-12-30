// FUN_0c110100 @ 0xc110100  (thumb)

void FUN_0c110100(void)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r10;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(unaff_r6 + 4) == '\0')) {
    *unaff_r10 = 0;
  }
  if (pcRam200bbb8c != (code *)0x0) {
    (*pcRam200bbb8c)(*(int *)(unaff_r4 + 8) + 2);
  }
  return;
}


