/* RL @ 0xc13ca80 */

uint RL(void)

{
  uint uVar1;
  int unaff_r4;
  code *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r10;
  
  uVar1 = func_0x0c136244();
  if (*(ushort *)(unaff_r4 + 0x38) == uVar1) {
    *(uint *)(unaff_r4 + 0x30) =
         *(int *)(unaff_r4 + 0x2c) +
         ((*(byte *)(*(int *)(unaff_r4 + 0x2c) + 5) + 0xc) - (uint)*(byte *)(unaff_r4 + 0x19));
    uVar1 = (*unaff_r6)();
    if ((((*(int *)(unaff_r4 + 0x2c) != 0) && (unaff_r8 != 0)) && (uVar1 == 0)) &&
       (*(short *)(unaff_r4 + 0x38) != 0)) {
      func_0x0c13625c();
    }
  }
  func_0x0c13cb34();
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r10;
  return uVar1;
}

