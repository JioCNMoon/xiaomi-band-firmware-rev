/* cross_fit @ 0xc348664 */

undefined4 cross_fit(void)

{
  int iVar1;
  int unaff_r7;
  undefined1 unaff_r8;
  char in_stack_0000062a;
  
  iVar1 = (int)in_stack_0000062a;
  func_0x0c3469a0(iVar1,0x57);
  if ((*(char *)(iVar1 + 0x60) == '\0') && (*(char *)(iVar1 + 0xd0) == '\0')) {
    func_0x0c346cf0(iVar1,0x53);
    *(undefined1 *)(unaff_r7 + 0x28) = unaff_r8;
    func_0x0c3469a0(iVar1,0x55);
    *(byte *)(unaff_r7 + 0x18) = *(byte *)(unaff_r7 + 0x18) & 0xe1 | 2;
    func_0x0c3469a0(iVar1,0x53);
  }
  *(undefined4 *)(iVar1 + 0x1c4) = 0;
  return 0;
}

