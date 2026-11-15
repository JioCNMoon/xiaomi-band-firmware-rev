/* start_poll @ 0xc8181a8 */

void start_poll(void)

{
  uint *puVar1;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r8;
  
  while (puVar1 = unaff_r4, unaff_r5 != unaff_r4) {
    while (unaff_r4 = puVar1 + -3, -1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
      puVar1 = unaff_r4;
      if (unaff_r5 == unaff_r4) goto LAB_0c81817a;
    }
    func_0x0c6888b8(puVar1[-1],*unaff_r4 & 0xfffffffe);
  }
LAB_0c81817a:
  *(uint **)(unaff_r8 + 0x20) = unaff_r5;
  func_0x0c6888b8(*(int *)(unaff_r8 + 0x1c),*(int *)(unaff_r8 + 0x24) - *(int *)(unaff_r8 + 0x1c));
  if (*(int *)(unaff_r8 + 0x14) != 0) {
    func_0x0c818bac();
  }
  return;
}

