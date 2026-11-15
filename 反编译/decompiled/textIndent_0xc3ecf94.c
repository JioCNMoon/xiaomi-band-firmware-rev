/* textIndent @ 0xc3ecf94 */

undefined4 textIndent(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 uVar1;
  
  *(int *)(unaff_r5 + 0x14) = unaff_r6 + param_1;
  *(undefined1 *)(unaff_r5 + 0xa0) = unaff_r4;
  if (param_4 == 2) {
    uVar1 = func_0x0c3eef38();
    if ((int)uVar1 != 0) {
      func_0x0c3eb75c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(unaff_r5 + 0x10));
      func_0x0c3eee74();
      return 0;
    }
  }
  else if (param_4 == 3) {
    *(undefined1 *)(unaff_r5 + 0xa1) = unaff_r4;
  }
  return 0;
}

