// FUN_0c659c0c @ 0xc659c0c  (thumb)

void FUN_0c659c0c(void)

{
  int in_r3;
  
  if (cRam200e08b4 != '\0') {
    cRam200e08b4 = cRam200e08b4 + -1;
    *(undefined1 *)(in_r3 + 0x25) = 1;
    *(undefined1 *)(in_r3 + 0x24) = 1;
  }
  FUN_0c65616c(*(undefined4 *)(in_r3 + 0x48));
  return;
}


