// FUN_0c1a26c0 @ 0xc1a26c0  (thumb)

int FUN_0c1a26c0(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c1a1fb0();
  iVar2 = FUN_0c18ae40(unaff_r6 + 0x98,unaff_r7 + 0x48,*(undefined4 *)(unaff_r6 + 4),unaff_r7 + 0x78
                      );
  if (iVar2 == 0) {
    if (*(int *)(unaff_r4 + 0x18) == *(int *)(unaff_r7 + 0x10)) {
      if (*(char *)(unaff_r4 + 0x1c) != '\0') {
        iVar2 = *(int *)(unaff_r4 + 0x18);
        pcVar1 = (char *)(iVar2 + -1 + unaff_r9);
        do {
          pcVar3 = pcVar1;
          if (iVar2 == 0) {
            return -0x7200;
          }
          iVar2 = iVar2 + -1;
          pcVar1 = pcVar3 + -1;
        } while (*pcVar3 == '\0');
        *(int *)(unaff_r4 + 0x18) = iVar2;
        *(char *)(unaff_r4 + 8) = *pcVar3;
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0x6c00;
    }
  }
  else if (iVar2 == -0x6300) {
    return -0x7180;
  }
  return iVar2;
}


