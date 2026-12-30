// free_training @ 0xc3453d8  (thumb)

void free_training(void)

{
  puRam201070a0 = (undefined4 *)screen_init(0x20);
  if (puRam201070a0 != (undefined4 *)0x0) {
    *puRam201070a0 = 0x2cd08e84;
  }
  return;
}


