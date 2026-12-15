// FUN_0c9da4cc @ 0xc9da4cc  (thumb)

void FUN_0c9da4cc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = 1 << (param_2 & 0xff);
  iVar2 = *(int *)(param_1 * 4 + 0x2ce24174);
  uVar1 = *(uint *)(iVar2 + 0xc) & uVar3 & 0xff;
  if ((*(uint *)(iVar2 + 4) & uVar3 & 0xff) == 0) {
    if (uVar1 == 0) {
      return;
    }
  }
  else {
    *(uint *)(iVar2 + 8) = uVar3 & 0xff;
    if (uVar1 == 0) goto LAB_0c9da4ec;
  }
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xff;
LAB_0c9da4ec:
  UNRECOVERED_JUMPTABLE = *(code **)((param_2 + param_1 * 8) * 4 + 0x20127404);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  iVar2 = iVar2 + param_2 * 0x20;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9da518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((param_2 | param_1 << 4) & 0xff,*(uint *)(iVar2 + 0x10c) & 0xfff,uVar1,
             *(undefined4 *)(iVar2 + 0x108));
  return;
}


