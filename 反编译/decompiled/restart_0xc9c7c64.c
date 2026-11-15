/* restart @ 0xc9c7c64 */

/* WARNING: Removing unreachable block (ram,0x0c9c7c82) */

void restart(void)

{
  int unaff_r4;
  int unaff_r6;
  undefined1 in_stack_00000070;
  
  if (unaff_r4 < 0xcb) {
    func_0x0c9c7830(unaff_r4,0xe8,unaff_r6);
    return;
  }
  *(undefined1 *)(unaff_r6 + 0x13) = in_stack_00000070;
  return;
}

