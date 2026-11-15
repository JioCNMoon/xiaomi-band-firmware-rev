/* rpk_info @ 0xc2f20bc */

longlong rpk_info(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *unaff_r7;
  longlong lVar4;
  
  func_0x0c142034(4);
  uVar2 = *unaff_r7;
  uVar1 = unaff_r7[1];
  iVar3 = uVar1 + ((((uVar1 << 5 | uVar2 >> 0x1b) - uVar1) - (uint)(uVar2 * 0x20 < uVar2)) * 0x200 |
                  uVar2 * 0x1f >> 0x17) + (uint)CARRY4(uVar2 * 0x3e00,uVar2);
  lVar4 = func_0x0c67e84c(unaff_r7[2],(int)unaff_r7[2] >> 0x1f,1000,0);
  return lVar4 + CONCAT44(uVar1 + (((iVar3 * 0x40 | uVar2 * 0x3e01 >> 0x1a) - iVar3) -
                                  (uint)(uVar2 * 0xf8040 < uVar2 * 0x3e01)) +
                                  (uint)CARRY4(uVar2 * 999999,uVar2),uVar2 * 1000000);
}

