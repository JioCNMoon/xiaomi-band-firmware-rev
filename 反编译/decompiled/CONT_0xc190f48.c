/* CONT @ 0xc190f48 */

int CONT(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r6 + 0x20) = unaff_r5;
    if (9 < *(uint *)(unaff_r4 + 4)) {
      uVar2 = 9;
      do {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + uVar2 * 4) = unaff_r5;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(unaff_r4 + 4));
    }
  }
  iVar1 = func_0x0c185770(unaff_r7 + 4,unaff_r7 + 4,unaff_r7 + 0x10);
  if (iVar1 == 0) {
    iVar1 = func_0x0c184f38();
    return iVar1;
  }
  return iVar1;
}

