/* argument @ 0xc0bb6d8 */

void argument(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r6;
  uint in_r12;
  char in_ZR;
  
  while (in_ZR == '\0') {
    *param_3 = *(undefined1 *)(unaff_r6 + in_r12);
    param_4 = param_4 + 1 & 0xff;
    param_3 = (undefined1 *)(*(int *)(unaff_r4 + 0x34) + param_1 + param_4);
    in_r12 = param_4;
    in_ZR = *(char *)(*(int *)(unaff_r4 + 0x34) + param_1 + param_4) == '\0';
  }
  *param_3 = *(undefined1 *)(unaff_r6 + param_4);
  if (((int)((uint)*(byte *)(unaff_r4 + 0x6c) << 0x19) < 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
    func_0x0c0adb38();
  }
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0xffffffff;
  *(byte *)(unaff_r4 + 0x6c) = *(byte *)(unaff_r4 + 0x6c) & 0xbf;
  return;
}

