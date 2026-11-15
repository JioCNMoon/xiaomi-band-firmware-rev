/* J9I @ 0xc13c868 */

int J9I(int param_1)

{
  int *piVar1;
  uint unaff_r4;
  uint uVar2;
  int iVar3;
  
  if (0x1f < unaff_r4) {
    func_0x0c1241d4(uRam0c13c8b8,0x8b,0);
    func_0x0c141b94(0xf);
    piVar1 = (int *)*piRam0c13c8e8;
    if (piVar1 == (int *)0x0) {
      func_0x0c141ba4();
      return 0;
    }
    iVar3 = 0;
    do {
      piVar1 = (int *)*piVar1;
      iVar3 = iVar3 + 1;
    } while (piVar1 != (int *)0x0);
    func_0x0c141ba4();
    return iVar3;
  }
  func_0x0c141b94();
  if (-1 < (int)((*puRam0c13c8b4 >> (unaff_r4 & 0xff)) << 0x1f)) {
    do {
      uVar2 = unaff_r4;
      unaff_r4 = uVar2 + 1;
      if (unaff_r4 == 0x20) {
        func_0x0c141ba4();
        return -0x13;
      }
    } while (-1 < (int)((*puRam0c13c8b4 >> (unaff_r4 & 0xff)) << 0x1f));
    param_1 = uVar2 + 2;
  }
  func_0x0c141ba4();
  return param_1;
}

