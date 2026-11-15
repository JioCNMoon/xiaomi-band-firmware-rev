/* _8a @ 0xc023cb4 */

/* WARNING: Removing unreachable block (ram,0x0c022c48) */

uint _8a(void)

{
  bool bVar1;
  byte bVar2;
  int unaff_r4;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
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

