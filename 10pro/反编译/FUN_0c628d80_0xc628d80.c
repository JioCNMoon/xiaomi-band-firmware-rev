// FUN_0c628d80 @ 0xc628d80  (thumb)

char * FUN_0c628d80(void)

{
  char *pcVar1;
  char *unaff_r4;
  int unaff_r5;
  
  while( true ) {
    pcVar1 = unaff_r4 + 1;
    if ((*unaff_r4 != '%') || (unaff_r4 = unaff_r4 + 2, *(char **)(unaff_r5 + 8) <= pcVar1)) {
      unaff_r4 = pcVar1;
    }
    if (*unaff_r4 == ']') break;
    if (*(char **)(unaff_r5 + 8) == unaff_r4) {
      FUN_0c60b864(*(undefined4 *)(unaff_r5 + 0xc));
    }
  }
  return unaff_r4 + 1;
}


