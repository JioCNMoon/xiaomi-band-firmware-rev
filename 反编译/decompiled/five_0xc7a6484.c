/* five @ 0xc7a6484 */

void five(void)

{
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_store(7,in_cr14,unaff_r7);
  if ((unaff_r6 & 1) != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xcc),*(uint *)(unaff_r7 + 0xc4) & 0xfffffffe);
    return;
  }
  return;
}

