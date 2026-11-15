/* bfHfLgIgJ @ 0xc13ab94 */

void bfHfLgIgJ(undefined2 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  *(undefined2 *)(unaff_r6 + 0x1e) = param_1;
  *unaff_r7 = unaff_r5;
  iVar1 = func_0x0c10ffdc();
  *unaff_r7 = iVar1;
  if (iVar1 < 0) {
    func_0x0c10eca8();
    iVar1 = *unaff_r7;
    *(int *)(unaff_r4 + 0x60) = unaff_r5;
    if (iVar1 != 0) {
      return;
    }
  }
  func_0x0c10ffdc();
  return;
}

