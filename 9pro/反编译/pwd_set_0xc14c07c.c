// pwd_set @ 0xc14c07c  (thumb)

void pwd_set(void)

{
  int unaff_r4;
  int unaff_r5;
  
  if (*(char *)(unaff_r4 + 0x68) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x68) = 1;
    while (unaff_r5 != *(int *)(unaff_r4 + 0x5c)) {
      if (*(int *)(*(int *)(unaff_r4 + 0x5c) + -8) != 0) {
        func_0x0c064b8a(0x2c65dea0,0x1652,0);
      }
      func_0x0c14c57c();
    }
    *(undefined1 *)(unaff_r4 + 0x68) = 0;
  }
  return;
}


