/* Identity @ 0xc4c4320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Identity(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  uVar1 = func_0x0c125c8c();
  uVar2 = _DAT_0c4c4344;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  return;
}

