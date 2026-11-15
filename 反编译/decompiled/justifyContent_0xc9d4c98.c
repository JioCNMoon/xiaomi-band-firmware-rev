/* justifyContent @ 0xc9d4c98 */

int justifyContent(int param_1,ushort *param_2,uint param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 0;
  }
  for (; param_4 < param_3; param_4 = param_4 + 1) {
    *(int *)(unaff_r5 + param_4 * 8) = (int)((uint)*param_2 << 0x16) >> 0x16;
    *(int *)(param_1 + param_4 * 8) = (*(int *)param_2 << 0xc) >> 0x16;
    param_3 = *(uint *)(unaff_r4 + 0x14);
    param_2 = param_2 + 2;
  }
  *(int *)(unaff_r4 + 0x18) = unaff_r5;
  func_0x0c13904c();
  return unaff_r4;
}

