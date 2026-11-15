/* fetch_create @ 0xc079d6a */

uint fetch_create(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  uVar1 = func_0x0c0a7a44();
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = func_0x0c076228();
    if (iVar2 != 0) {
      *unaff_r7 = unaff_r6;
      *(undefined1 *)(unaff_r7 + 1) = 1;
      func_0x0c0c7e24();
      uVar1 = (uint)*(byte *)(unaff_r7 + 1);
    }
  }
  return uVar1;
}

