// FUN_0c00f06e @ 0xc00f06e  (thumb)

void FUN_0c00f06e(void)

{
  int unaff_r4;
  undefined1 in_stack_0000001c;
  
  FUN_0c00c46c();
  *(undefined2 *)(*(int *)(unaff_r4 + 0xe40) + 0x17d4) = 0;
  *(undefined2 *)(*(int *)(unaff_r4 + 0xe40) + 0x17d6) = 0;
  *(undefined4 *)(unaff_r4 + 0xdb4) = 0;
  if (((*(char *)(unaff_r4 + 0xe) != '\0') && (*(char *)(unaff_r4 + 0xf) == '\0')) &&
     (*(char *)(unaff_r4 + 0x10) == '\0')) {
    FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
  }
  *(undefined1 *)(unaff_r4 + 0xa00) = in_stack_0000001c;
  return;
}


