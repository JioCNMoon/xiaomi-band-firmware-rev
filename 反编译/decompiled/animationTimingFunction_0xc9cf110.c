/* animationTimingFunction @ 0xc9cf110 */

void animationTimingFunction(void)

{
  ushort uVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  
  if (in_r3 != 0) {
    func_0x0c40623c(in_r3);
    if (*(int *)(unaff_r4 + 0x54) == 0) goto code_r0x0c9cf120;
  }
  func_0x0c40623c();
code_r0x0c9cf120:
  iVar2 = *(int *)(unaff_r4 + 0x48);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar2 + 0x44) << 0x1a) < 0) &&
       ((uVar1 = *(ushort *)(iVar2 + 0x44) & 0x7f80, uVar1 == 0x1c00 || (uVar1 == 0x1b80)))) {
      func_0x0c9d5548(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r4 + 0x34),
                      *(undefined4 *)(iVar2 + 0x54));
    }
    func_0x0c9d5548(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r4 + 0x34),
                    *(undefined4 *)(unaff_r4 + 0x38));
  }
  if (*(int *)(unaff_r4 + 0x4c) != 0) {
    func_0x0c9c735c();
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  }
  return;
}

