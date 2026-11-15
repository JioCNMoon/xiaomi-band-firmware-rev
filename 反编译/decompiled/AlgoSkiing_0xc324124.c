/* AlgoSkiing @ 0xc324124 */

void AlgoSkiing(void)

{
  uint uVar1;
  undefined4 in_r3;
  int unaff_r5;
  
  uVar1 = unaff_r5 * 0x8000;
  func_0x0c130d74(6,uRam0c32416c,uRam0c324168,uVar1,in_r3);
  if (uVar1 < 0x20) {
    *puRam0c324170 = *puRam0c324170 & 0xfffffffe;
    return;
  }
  func_0x0c130d74(3,uRam0c324174,uRam0c324168,uVar1,in_r3);
  return;
}

