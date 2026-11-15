/* getprop @ 0xc70fff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getprop(int param_1)

{
  int iVar1;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  int in_r12;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  
  *(undefined1 *)(param_1 + 1) = unaff_r6;
  *unaff_r5 = (char)in_r12;
  *(undefined2 *)(unaff_r5 + 2) = 10;
  func_0x0c4c8e04(param_1 + in_r12);
  iVar1 = func_0x0c70fcc8(&stack0x00000004,_DAT_0c71003c);
  if (iVar1 != 0) {
    func_0x0c5f9d44();
    return in_stack_00000010;
  }
  func_0x0c5f9d44();
  iVar1 = in_stack_00000014;
  if (in_stack_00000014 == 0) {
    iVar1 = iRam0c710040;
  }
  func_0x0c12a864(uRam0c710044,iVar1);
  return 0;
}

