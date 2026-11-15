/* preview_res @ 0xc347fec */

void preview_res(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte in_r3;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  uint uVar5;
  uint *unaff_r7;
  uint uVar6;
  undefined4 in_cr1;
  undefined4 in_cr11;
  
  coprocessor_moveto(8,4,1,unaff_r7,in_cr1,in_cr11);
  *(byte *)unaff_r7 = in_r3 | 3;
  func_0x0c3469a0();
  uVar2 = uRam0c348038;
  uVar1 = uRam0c34802c;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0x41800000;
  func_0x0c130d74(6,uVar1,0,uVar2);
  func_0x0c346d88();
  func_0x0c346cf0();
  *(byte *)unaff_r7 = (byte)*unaff_r7 & 0xfc | 3;
  func_0x0c3469a0();
  func_0x0c135d60(0x1c2);
  func_0x0c1421e8();
  uVar5 = *unaff_r7;
  uVar4 = unaff_r7[1];
  iVar3 = uVar4 + ((((uVar4 << 5 | uVar5 >> 0x1b) - uVar4) - (uint)(uVar5 * 0x20 < uVar5)) * 0x200 |
                  uVar5 * 0x1f >> 0x17) + (uint)CARRY4(uVar5 * 0x3e00,uVar5);
  uVar6 = (int)((longlong)iRam0c348024 * (longlong)(int)unaff_r7[2] >> 0x26) -
          ((int)unaff_r7[2] >> 0x1f);
  func_0x0c130d74(6,uRam0c348028,uVar5 * 1000000 + uVar6,
                  uVar4 + (((iVar3 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar3) -
                          (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) +
                          (uint)CARRY4(uVar5 * 999999,uVar5) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar6));
  return;
}

