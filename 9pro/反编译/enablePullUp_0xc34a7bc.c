// enablePullUp @ 0xc34a7bc  (thumb)

bool enablePullUp(int param_1)

{
  return *(char *)(param_1 + 0x12) == '\x05';
}


