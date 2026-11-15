/* ESC @ 0xc7d4ce8 */

undefined4 ESC(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 uVar2;
  int unaff_r8;
  int unaff_r10;
  
  do {
    uVar2 = *unaff_r4;
    iVar1 = func_0x0c4c956c(uVar2);
    unaff_r10 = unaff_r10 + 1;
    if (iVar1 == 0) {
      func_0x0c7d4c2c(uRam0c7d4d34,uVar2,unaff_r4[1],0);
      uVar2 = func_0x0c7d6c74();
      return uVar2;
    }
    unaff_r4 = unaff_r4 + 3;
  } while (unaff_r8 != unaff_r10);
  func_0x0c1ce93c();
  return 0;
}

