/* CURLUSESSL_ALL @ 0xc2ef902 */

ushort CURLUSESSL_ALL(undefined4 param_1)

{
  ushort uVar1;
  int unaff_r7;
  
  uVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x3c);
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar1 = *(ushort *)(unaff_r7 + 0x10);
  }
  return uVar1;
}

