/* hr_rest_get @ 0xc5ac970 */

void hr_rest_get(void)

{
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000008 = 5;
  *(undefined2 *)(unaff_r7 + 4) = 0xc550;
  *(undefined1 *)(unaff_r7 + 6) = 0x10;
  uStack00000010 = 0xffffffdd;
  uStack00000014 = 0;
  uStack0000000c = 0;
  uStack00000000 = 0x8c;
  uStack00000004 = 0x50;
  func_0x0c5a9e98();
  func_0x0c5ac0b0();
  func_0x0c5ac108();
  return;
}

