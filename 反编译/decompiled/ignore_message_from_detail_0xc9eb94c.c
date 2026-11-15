/* ignore_message_from_detail @ 0xc9eb94c */

undefined4 ignore_message_from_detail(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000030;
  
  iVar1 = func_0x0ca00a34();
  if (iVar1 == 0) {
    func_0x0c609ddc(in_stack_00000030);
    return 1;
  }
  func_0x0c609fb0(in_stack_00000030,iVar1);
  func_0x0c60a2fc(in_stack_00000030,uRam0c9eb99c);
  iVar2 = func_0x0c6093fc(in_stack_00000030,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  iVar1 = func_0x0c9eb874(in_stack_00000030,iVar1);
  *(undefined1 *)(iVar1 + 4) = 0;
  return 1;
}

