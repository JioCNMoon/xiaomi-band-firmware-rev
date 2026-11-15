/* part_bwrite @ 0xc83bbd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void part_bwrite(int param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  iVar1 = *(int *)(param_1 + 8);
  *unaff_r4 = _DAT_0c83bbec;
  if (iVar1 != 0) {
    func_0x0c15cab4();
  }
  return;
}

