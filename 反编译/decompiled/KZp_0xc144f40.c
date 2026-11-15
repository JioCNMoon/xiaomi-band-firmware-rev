/* KZp @ 0xc144f40 */

undefined4 KZp(int3 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (param_1 != 0) {
    *(byte *)(unaff_r4 + 4) = param_4 | 2;
    return 0x82;
  }
  uVar1 = func_0x0c1241d4(uRam0c144f58,0x84);
  return uVar1;
}

