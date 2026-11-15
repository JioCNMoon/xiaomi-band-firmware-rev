/* LE_Read_Remote_Features @ 0xc889954 */

void LE_Read_Remote_Features(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  func_0x0c4c7dd4();
  uVar1 = *(undefined4 *)(unaff_r5 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r5 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  return;
}

