// FUN_0c754c78 @ 0xc754c78  (thumb)

int FUN_0c754c78(void)

{
  int unaff_r4;
  char in_ZR;
  
  while ((in_ZR == '\0' && (*(char *)(unaff_r4 + 6) != '\x04'))) {
    unaff_r4 = *(int *)(unaff_r4 + -8);
    in_ZR = unaff_r4 == 0;
  }
  return unaff_r4;
}


