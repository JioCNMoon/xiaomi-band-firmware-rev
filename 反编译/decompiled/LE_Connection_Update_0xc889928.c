/* LE_Connection_Update @ 0xc889928 */

void LE_Connection_Update(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)(param_2 + 8) = param_4;
  func_0x0c4c7dd4(param_2 + 9);
  uVar1 = *(undefined4 *)(unaff_r5 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r5 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  return;
}

