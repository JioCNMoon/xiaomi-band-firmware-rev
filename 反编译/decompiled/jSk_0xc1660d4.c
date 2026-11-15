/* jSk @ 0xc1660d4 */

void jSk(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_stack_0000000c;
  
  while( true ) {
    func_0x0c12a33c(param_1,param_2);
    if (in_stack_0000000c < 2) {
      func_0x0c147124(*(undefined4 *)(unaff_r7 + 8));
    }
    iVar2 = func_0x0c0ef9a4();
    if (iVar2 != 0) break;
    unaff_r6 = unaff_r6 + 1;
    in_stack_0000000c = iVar2;
    func_0x0c0efa10();
    if (unaff_r6 == 10) break;
    param_1 = *(undefined4 *)(unaff_r7 + 8);
    param_2 = &stack0x0000000c;
  }
  uVar1 = uRam0c1660f4;
  *(undefined4 *)(unaff_r4 + 0x140) = 0;
  *(undefined4 *)(unaff_r4 + 0x154) = 0;
  func_0x0c130d74(2,uVar1,unaff_r6);
  *(undefined1 *)(unaff_r4 + 0x150) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x151) = unaff_r5;
  return;
}

