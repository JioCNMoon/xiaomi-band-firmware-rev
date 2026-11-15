/* QFVF @ 0xc22995e */

int QFVF(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  *(undefined4 *)(unaff_r6 + 0xe04) = param_2;
  if (in_NG == in_OV) {
    iVar1 = func_0x0c1101f8(param_1,0xa80);
    func_0x0c0f9e9c();
    if (-1 < iVar1) {
      return -(uint)(*(int *)(unaff_r7 + 0x14) == 0);
    }
  }
  return -1;
}

