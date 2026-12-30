// FUN_0c003ac0 @ 0xc003ac0  (thumb)

void FUN_0c003ac0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 * 4 + 0x200819cc) << 0x1f < 0) {
    iVar1 = 0x200819c4;
  }
  else {
    iVar1 = 0x200819c2;
  }
  if (*(char *)(iVar1 + param_1) == '\0') {
    return;
  }
  uVar2 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x14) =
       ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10 | *(uint *)(iVar1 + 0x14) & 0xff00ffff;
  return;
}


