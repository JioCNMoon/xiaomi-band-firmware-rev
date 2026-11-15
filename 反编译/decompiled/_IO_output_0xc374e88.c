/* _IO_output @ 0xc374e88 */

void _IO_output(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined2 *)(param_3 + 4);
  *(undefined1 *)(unaff_r5 + 300) = *(undefined1 *)(unaff_r4 + 0x10);
  *(undefined1 *)(unaff_r5 + 0x12d) = *(undefined1 *)(unaff_r4 + 0x11);
  func_0x0c2297f4(*(undefined4 *)(unaff_r5 + 0x118),unaff_r5 + 0x120,uVar1);
  return;
}

