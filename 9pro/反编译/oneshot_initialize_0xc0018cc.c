// oneshot_initialize @ 0xc0018cc  (thumb)

void oneshot_initialize(void)

{
  uRam40000060 = 0x8000;
  uRam40080018 = uRam40080018 & 0xfffff7ff;
  return;
}


