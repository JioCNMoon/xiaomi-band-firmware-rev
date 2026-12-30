// stack_enable @ 0xc16690c  (thumb)

void stack_enable(void)

{
  uRamd0702004 = 1;
  func_0x0c4c8398(0x10);
  uRamd0702000 = 0;
  return;
}


