// FUN_0c1a263c @ 0xc1a263c  (thumb)

undefined4 FUN_0c1a263c(void)

{
  char *pcVar1;
  char *pcVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r9;
  
  pcVar1 = (char *)(in_r3 + -1 + unaff_r9);
  do {
    pcVar2 = pcVar1;
    if (in_r3 == 0) {
      return 0xffff8e00;
    }
    in_r3 = in_r3 + -1;
    pcVar1 = pcVar2 + -1;
  } while (*pcVar2 == '\0');
  *(int *)(unaff_r4 + 0x18) = in_r3;
  *(char *)(unaff_r4 + 8) = *pcVar2;
  return 0;
}


