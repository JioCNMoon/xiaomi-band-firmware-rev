/* yCF @ 0xc1ac490 */

undefined4 yCF(int param_1)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  int unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  char in_NG;
  
  uVar2 = unaff_r4 - param_1;
  param_1 = unaff_r6 + param_1;
  if (in_NG != '\0') {
    uVar1 = func_0x0c12a910(param_1,uVar2,uRam0c1ac4dc);
    if ((int)uVar1 < 0) {
      return uRam0c1ac4e0;
    }
    if (uVar2 <= uVar1) {
      return uRam0c1ac4e0;
    }
    uVar2 = uVar2 - uVar1;
    param_1 = param_1 + uVar1;
  }
  *unaff_r9 = uVar2;
  *unaff_r8 = param_1;
  return 0;
}

