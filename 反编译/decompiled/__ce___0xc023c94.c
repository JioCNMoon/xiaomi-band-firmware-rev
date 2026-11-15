/* __ce__ @ 0xc023c94 */

/* WARNING: Removing unreachable block (ram,0x0c022c48) */

uint __ce__(void)

{
  bool bVar1;
  byte bVar2;
  int in_r3;
  int unaff_r4;
  char in_ZR;
  undefined1 uStack00000001;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uStack0000000c = *(undefined4 *)(in_r3 + 8);
  if (in_ZR == '\0') {
    uStack00000001 = 0x7e;
  }
  else {
    uStack00000001 = 1;
  }
  func_0x0c023bf4();
  if (unaff_r4 << 0x1f < 0) {
    func_0x0c023bf4(&stack0x00000004,1);
  }
  if (unaff_r4 << 0x1e < 0) {
    func_0x0c023bf4(&stack0x00000008,1);
  }
  if (unaff_r4 << 0x1d < 0) {
    func_0x0c023bf4(&stack0x0000000c,1);
  }
  bVar2 = func_0x0c028d3c();
  *(uint *)(iRam0c022c60 + 0x4c) = *(uint *)(iRam0c022c60 + 0x4c) | 0x1000000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}

