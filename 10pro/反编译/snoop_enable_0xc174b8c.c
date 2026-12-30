// snoop_enable @ 0xc174b8c  (thumb)

void snoop_enable(void)

{
  FUN_0c002030(0xfffffff0);
  FUN_0c002010(0x10000);
  FUN_0c002010(0x800000);
  FUN_0c15f1e0(0,0xffffffff);
  (*(code *)0x29c4b9)();
  return;
}


