/* GRF @ 0xc1079e8 */

undefined4 GRF(void)

{
  int iVar1;
  int *unaff_r4;
  
  if (*unaff_r4 == 0) {
    iVar1 = func_0x0c139090(0x108);
    *unaff_r4 = iVar1;
    if (iVar1 != 0) {
      func_0x0c4c8e04(iVar1,uRam0c107a18,0x108);
      *puRam0c107a1c = 0x16;
      return 0;
    }
  }
  return 0;
}

