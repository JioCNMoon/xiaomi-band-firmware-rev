/* G8d @ 0xc2bb848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int G8d(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  uVar1 = _DAT_0c2bb88c;
  if (param_1 != 0) {
    *(undefined4 *)(unaff_r7 + 0x148) = _DAT_0c2bb890;
    *(undefined4 *)(unaff_r7 + 0x14c) = uVar1;
    *(undefined4 *)(unaff_r7 + 0xe8) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0xec) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0xe4) = unaff_r4;
    *(int *)(unaff_r7 + 0x150) = param_1;
    func_0x0c4c8e04(param_1,unaff_r7 + 0x78,0x340);
    return param_1;
  }
  return 0;
}

