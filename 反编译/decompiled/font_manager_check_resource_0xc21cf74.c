/* font_manager_check_resource @ 0xc21cf74 */

int font_manager_check_resource(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c129960(&stack0x00000000);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = func_0x0c129998(&stack0x00000000,1);
  if ((iVar1 == 0) && (iVar1 = func_0x0c1299bc(param_1,&stack0x00000000), iVar1 == 0)) {
    iVar1 = func_0x0c129984(&stack0x00000000);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c1299ec(param_1);
  }
  func_0x0c129984(&stack0x00000000);
  return -iVar1;
}

