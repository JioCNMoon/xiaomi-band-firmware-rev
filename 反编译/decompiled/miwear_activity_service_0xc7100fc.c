/* miwear_activity_service @ 0xc7100fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
miwear_activity_service(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined1 *unaff_r5;
  undefined1 in_r12;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  
  *unaff_r5 = in_r12;
  *(undefined2 *)(unaff_r5 + 2) = param_4;
  func_0x0c4c8e04(param_1 + 8);
  iVar1 = func_0x0c70fcc8(&stack0x00000004,_DAT_0c71013c);
  if (iVar1 != 0) {
    func_0x0c5f9d44();
    return in_stack_00000010;
  }
  func_0x0c5f9d44();
  iVar1 = in_stack_00000014;
  if (in_stack_00000014 == 0) {
    iVar1 = iRam0c710140;
  }
  func_0x0c12a864(uRam0c710144,iVar1);
  return 0;
}

