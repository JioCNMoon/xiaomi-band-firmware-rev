/* placeholderColor @ 0xc9d59bc */

int placeholderColor(int param_1)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (param_1 != 0) {
      func_0x0c12a910(param_1,0x40,uRam0c9d59f4);
      *(undefined4 *)(param_1 + 0x40) = unaff_r5;
      *(undefined4 *)(param_1 + 0x44) = unaff_r9;
      *(undefined4 *)(param_1 + 0x48) = unaff_r6;
      *(undefined4 *)(param_1 + 0x4c) = unaff_r8;
      *(int *)(param_1 + 0x50) = unaff_r10;
      return param_1;
    }
    func_0x0c130d74(3,uRam0c9d5a0c,uRam0c9d59fc,uRam0c9d59f8);
    func_0x0c9c780c();
    letterSpacing();
    if (unaff_r10 != 0) {
      func_0x0c9c1278();
    }
  }
  return 0;
}

