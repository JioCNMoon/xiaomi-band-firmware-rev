/* GWM2 @ 0xc1947b2 */

void GWM2(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  
  if (param_1 >> 0x1c != 0) {
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
    }
    else {
      iVar1 = func_0x0c1944f4();
      if (iVar1 != 0) {
        return;
      }
    }
  }
  if (unaff_r5 != 0) {
    do {
      uVar2 = unaff_r5;
      if (unaff_r10 <= unaff_r5) {
        uVar2 = unaff_r10;
      }
      iVar1 = func_0x0c195054();
      if (iVar1 != 0) {
        return;
      }
      iVar1 = func_0x0c194f28();
      if (iVar1 != 0) {
        return;
      }
      iVar1 = func_0x0c194f8c();
      if (iVar1 != 0) {
        return;
      }
      func_0x0c4c8e04(unaff_r8,unaff_r6 + 0xc,uVar2);
      unaff_r5 = unaff_r5 - uVar2;
      unaff_r8 = unaff_r8 + uVar2;
    } while (unaff_r5 != 0);
  }
  iVar1 = func_0x0c1944f4();
  if (iVar1 != 0) {
    return;
  }
  *(int *)(unaff_r6 + 0x4c) = *(int *)(unaff_r6 + 0x4c) + 1;
  return;
}

