// FUN_0c16df0c @ 0xc16df0c  (thumb)

void FUN_0c16df0c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = 1 << (param_2 & 0xff);
  iVar2 = *(int *)(param_1 * 4 + 0x2ccda91c);
  uVar1 = *(uint *)(iVar2 + 0xc) & uVar3 & 0xff;
  if ((*(uint *)(iVar2 + 4) & uVar3 & 0xff) == 0) {
    if (uVar1 == 0) {
      return;
    }
  }
  else {
    *(uint *)(iVar2 + 8) = uVar3 & 0xff;
    if (uVar1 == 0) goto LAB_0c16df2c;
  }
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xff;
LAB_0c16df2c:
  UNRECOVERED_JUMPTABLE = *(code **)((param_2 + param_1 * 8) * 4 + 0x200fe49c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  iVar2 = iVar2 + param_2 * 0x20;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c16df58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((param_2 | param_1 << 4) & 0xff,*(uint *)(iVar2 + 0x10c) & 0xfff,uVar1,
             *(undefined4 *)(iVar2 + 0x108));
  return;
}


