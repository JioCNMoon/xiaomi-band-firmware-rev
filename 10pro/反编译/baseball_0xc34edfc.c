// baseball @ 0xc34edfc  (thumb)

undefined4 baseball(void)

{
  FUN_0c34eb1c(0xc3);
  free_sparring(500);
  if (*(char *)(bRam20107125 + 0x2010712c) != '\x01') {
    return 0;
  }
  FUN_0c34eb64(0x88,*(undefined2 *)((uint)bRam20107125 * 2 + 0x20107130));
  *(undefined1 *)(bRam20107125 + 0x2010712c) = 0;
  return 0;
}


