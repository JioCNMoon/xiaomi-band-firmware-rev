/* model @ 0xc0b1174 */

void model(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  
  if (param_4 != 0) {
    iVar1 = param_1 + 0x28;
    do {
      iVar2 = iVar1 + 0xc;
      func_0x0c0c7d54(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_1 + 0xa0);
    param_1 = *(int *)(unaff_r6 + 0x1b8);
  }
  func_0x0c0adb38(param_1);
  *(undefined4 *)(unaff_r6 + 0x1b8) = 0;
  return;
}

