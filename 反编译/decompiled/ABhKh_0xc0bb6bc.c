/* ABhKh @ 0xc0bb6bc */

void ABhKh(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int unaff_r4;
  undefined1 *unaff_r6;
  uint uVar1;
  
  if (param_4 != 0) {
    uVar1 = 0;
    do {
      *param_3 = unaff_r6[uVar1];
      uVar1 = uVar1 + 1 & 0xff;
      param_3 = (undefined1 *)(*(int *)(unaff_r4 + 0x34) + param_1 + uVar1);
    } while (*(char *)(*(int *)(unaff_r4 + 0x34) + param_1 + uVar1) != '\0');
    unaff_r6 = unaff_r6 + uVar1;
  }
  *param_3 = *unaff_r6;
  if (((int)((uint)*(byte *)(unaff_r4 + 0x6c) << 0x19) < 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
    func_0x0c0adb38();
  }
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0xffffffff;
  *(byte *)(unaff_r4 + 0x6c) = *(byte *)(unaff_r4 + 0x6c) & 0xbf;
  return;
}

