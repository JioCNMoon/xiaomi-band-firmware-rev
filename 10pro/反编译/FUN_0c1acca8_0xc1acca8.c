// FUN_0c1acca8 @ 0xc1acca8  (thumb)

void FUN_0c1acca8(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  uint *unaff_r6;
  
  while( true ) {
    pcVar2 = *(char **)(unaff_r4 + 8);
    if (*pcVar2 != 'U') goto LAB_0c1acc9e;
    if (pcVar2[1] != '\x04') goto LAB_0c1acc9e;
    if (pcVar2[2] != '\x03') goto LAB_0c1acc9e;
    iVar1 = FUN_0c1acbb0(unaff_r4 + 0xc);
    if (iVar1 == 0) break;
    unaff_r4 = *(int *)(unaff_r4 + 0x18);
    while( true ) {
      if (unaff_r4 == 0) {
        *unaff_r6 = *unaff_r6 | 4;
        return;
      }
      if (*(int *)(unaff_r4 + 4) == 3) break;
LAB_0c1acc9e:
      unaff_r4 = *(int *)(unaff_r4 + 0x18);
    }
  }
  return;
}


