/* Command_Complete @ 0xc387988 */

void Command_Complete(int param_1)

{
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  
  if (param_1 != 0x15) {
    uVar1 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3879d4,uRam0c3879d0,uVar1);
  }
  func_0x0c130d74(6,uRam0c3879d8,uRam0c3879d0,*(undefined4 *)(unaff_r5 + 8));
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}

