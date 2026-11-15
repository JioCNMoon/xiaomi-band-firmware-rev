/* Uint8ClampedArray @ 0xc83c520 */

void Uint8ClampedArray(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int unaff_r4;
  
  func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x34),param_2 & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x20) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x28),*(uint *)(unaff_r4 + 0x20) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x14);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x1c),*(uint *)(unaff_r4 + 0x14) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x10),*(uint *)(unaff_r4 + 8) & 0xfffffffe);
    func_0x0c6888b8();
    return;
  }
  func_0x0c6888b8();
  return;
}

