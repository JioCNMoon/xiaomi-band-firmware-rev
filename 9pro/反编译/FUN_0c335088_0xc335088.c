// FUN_0c335088 @ 0xc335088  (thumb)

void FUN_0c335088(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r4;
  char *unaff_r5;
  
  if (((in_r3 & 0x80) == 0) && (*(char *)(unaff_r4 + 0x26) == -0x11)) {
    *(undefined1 *)(unaff_r4 + 0x26) = 0;
    if (*unaff_r5 == '\0') {
      iVar1 = FUN_0c330f34();
      if (iVar1 != 0) {
        if (*(int *)(unaff_r4 + 4) == 0) {
          FUN_0c332270();
        }
        else {
          FUN_0c334fb4();
        }
      }
    }
    else {
      FUN_0c332748();
    }
  }
  FUN_0c070790();
  return;
}


