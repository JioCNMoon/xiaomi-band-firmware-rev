// FUN_0c787bc0 @ 0xc787bc0  (thumb)

void FUN_0c787bc0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar1 = *(byte *)(iVar2 + 0x704) ^ 1;
    *(char *)(iVar2 + 0x704) = (char)uVar1;
    func_0x0c595e30(iVar2 + uVar1 * 0x82 + 0x500,*(undefined4 *)(param_1 + 8),0x82);
    (*(code *)0x1c0658c5)(iVar2 + 0x498,uVar1 * 0x82 + iVar2 + 0x500);
    return;
  }
  return;
}


