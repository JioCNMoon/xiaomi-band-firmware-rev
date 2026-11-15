/* F8k @ 0xc173808 */

undefined4 F8k(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r8;
  
  iVar2 = func_0x0c16dffc();
  if ((iVar2 == 0) && (iVar2 = func_0x0c16e41c(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    func_0x0c16e6ac(*(undefined1 *)(unaff_r8 + unaff_r4));
    uVar1 = 3;
    *(undefined1 *)(unaff_r8 + unaff_r4) = 0xff;
  }
  return uVar1;
}

