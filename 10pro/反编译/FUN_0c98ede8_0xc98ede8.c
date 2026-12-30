// FUN_0c98ede8 @ 0xc98ede8  (thumb)

void FUN_0c98ede8(void)

{
  undefined2 in_r3;
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x6c) = in_r3;
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(unaff_r4 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5);
  return;
}


