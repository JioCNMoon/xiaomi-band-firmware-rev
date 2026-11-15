// add_style @ 0xc3c1c0c  (thumb)

void add_style(int param_1)

{
  if (*(char *)(param_1 + 0x45) != '\0') {
    *(undefined1 *)(param_1 + 0x45) = 0;
    FUN_0c3c1390();
  }
  return;
}


