// FUN_0c34f23c @ 0xc34f23c  (thumb)

void FUN_0c34f23c(void)

{
  FUN_0c34eb1c(0xc3);
  free_sparring(500);
  if (*(char *)(bRam20107125 + 0x2010712c) == '\x01') {
    FUN_0c34eb64(0x88,*(undefined2 *)((uint)bRam20107125 * 2 + 0x20107130));
    *(undefined1 *)(bRam20107125 + 0x2010712c) = 0;
  }
  FUN_0c34ec44(0x408,0,0);
  FUN_0c34eb64(0x508,0xc00);
  FUN_0c34ec44(0x408,0,0,1);
  softball();
  return;
}


