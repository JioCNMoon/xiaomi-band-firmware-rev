/* r0h @ 0xc167c54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void r0h(void)

{
  int iVar1;
  int in_r3;
  undefined4 in_stack_0000001c;
  
  func_0x0c4c8414(0x10);
  iVar1 = _DAT_0c167c70;
  func_0x0c1241d4(uRam0c167c74,0x8ca);
  if (iVar1 == 1) {
    *(undefined4 *)(in_r3 + 4) = uRam0c167c78;
    *(undefined1 *)(in_r3 + 2) = 0x34;
    in_stack_0000001c._1_1_ = 0x34;
    func_0x0c4c8e04((int)&stack0x0000001c + 2,*(undefined4 *)(in_r3 + 4),0xd0);
    func_0x0c1697cc(0xfcff,0xd2,&stack0x0000001c);
  }
  func_0x0c4c83ec(0x10);
  return;
}

