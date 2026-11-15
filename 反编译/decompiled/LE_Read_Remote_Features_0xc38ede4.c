/* LE_Read_Remote_Features @ 0xc38ede4 */

int * LE_Read_Remote_Features(undefined4 param_1)

{
  int *piVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x18) = param_1;
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r4;
  piVar1 = (int *)func_0x0c6896b8(0x7e8);
  if (piVar1 != (int *)0x0) {
    func_0x0c3850a4(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}

