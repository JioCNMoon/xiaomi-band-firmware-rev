/* Csmall @ 0xc7c48a8 */

void Csmall(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int in_stack_00000000;
  
  iVar1 = unaff_r6 + unaff_r5;
  iVar2 = func_0x0c7a20f4(iVar1,*(undefined4 *)(in_stack_00000000 + 8),uRam0c7c48f0,0xcb,
                          unaff_r5 + (unaff_r6 >> 0x1a));
  if (iVar2 == 0) {
    func_0x0c7c3494(3,uRam0c7c48f8,uRam0c7c48f4,0x1fa);
  }
  func_0x0c7a21b8(iVar1,*(undefined4 *)(in_stack_00000000 + 4));
  func_0x0c7a21b8(iVar1,*(undefined4 *)(in_stack_00000000 + 8));
  return;
}

