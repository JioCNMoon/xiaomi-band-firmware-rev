/* hBh @ 0xc107bd8 */

void hBh(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  
  uVar1 = func_0x0c10944c();
  if (0 < (int)uVar1) {
    uVar2 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar2 + uVar1;
    *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar2,uVar1);
  }
  return;
}

