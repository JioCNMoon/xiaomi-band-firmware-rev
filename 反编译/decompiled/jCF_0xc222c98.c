/* jCF @ 0xc222c98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 jCF(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined1 *)(unaff_r4 + 4) = param_3;
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xcc) = unaff_r5;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    func_0x0c2211a4(param_1,unaff_r4 + 0xf0,1,uRam0c222ce8);
    return unaff_r5;
  }
  func_0x0c222200(unaff_r4 + 0xf0);
  return *(undefined4 *)(unaff_r4 + 0x2c);
}

