/* yl @ 0xc0e6fc8 */

int yl(int param_1)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  char in_NG;
  char in_OV;
  undefined8 in_d0;
  undefined8 in_d3;
  undefined8 in_d18;
  
  VectorComplexMultiplyAccumulate(in_d18,in_d3,in_d0,0x5a,2);
  if (in_NG == in_OV) {
    while (*(int *)(unaff_r6 + 0x24) == 0) {
      func_0x0c1269d0();
      if (*unaff_r5 << 0x19 < 0) {
        return -0xb;
      }
      iVar1 = func_0x0c146998(unaff_r6 + 0x18);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = func_0x0c126990();
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    *unaff_r9 = *(int *)(unaff_r6 + 0x24);
    *(undefined4 *)(unaff_r6 + 0x24) = 0;
    func_0x0c1269d0();
    param_1 = 4;
  }
  return param_1;
}

