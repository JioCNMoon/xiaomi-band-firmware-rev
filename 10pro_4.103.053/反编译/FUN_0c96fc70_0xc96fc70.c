// FUN_0c96fc70 @ 0xc96fc70  (thumb)

undefined4 FUN_0c96fc70(void)

{
  FUN_0c9711a0(0xc3);
  FUN_0c97114c(500);
  if (*(char *)(bRam2011c1ad + 0x2011c13c) != '\x01') {
    return 0;
  }
  FUN_0c9711dc(0x88,*(undefined2 *)((uint)bRam2011c1ad * 2 + 0x2011c140));
  *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 0;
  return 0;
}


