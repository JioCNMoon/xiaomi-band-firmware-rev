/* dotAll @ 0xc005888 */

void dotAll(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = in_stack_00000004;
  uVar3 = func_0x0c0042a4();
  iVar1 = *(int *)(iRam0c0047a0 + (int)uVar3 * 4);
  uVar2 = *(uint *)(iVar1 + 0x204);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xfff7ffff;
  }
  else {
    uVar2 = uVar2 | 0x80000;
  }
  *(uint *)(iVar1 + 0x204) = uVar2;
  return;
}

