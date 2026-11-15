/* TWSAPP @ 0xc88e068 */

undefined4 TWSAPP(uint param_1)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  if (param_1 >> 0x1c != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
  if (unaff_r9 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  if (unaff_r6 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
    return 0;
  }
  return 0;
}

