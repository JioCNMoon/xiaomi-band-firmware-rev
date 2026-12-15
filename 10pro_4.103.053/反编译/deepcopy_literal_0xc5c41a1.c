// deepcopy_literal @ 0xc5c41a1  (thumb)

/* WARNING: Possible PIC construction at 0x0c5c41c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5c41ca) */
/* WARNING: Removing unreachable block (ram,0x0c5c41da) */
/* WARNING: Removing unreachable block (ram,0x0c5c41fe) */
/* WARNING: Removing unreachable block (ram,0x0c5c41de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deepcopy_literal(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_54 [2];
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar1 = _LAB_0c5c424c;
  uStack_48 = *(uint *)(param_1 + 0x10);
  uStack_2c = *(uint *)(param_1 + 0x14);
  if (((uStack_48 ^ uStack_2c) & 7) == 0) {
    return;
  }
  uStack_34 = _LAB_0c5c4248;
  iStack_4c = param_1;
  uStack_30 = uStack_48;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    apuStack_54[0] = &uStack_34;
    func_0x0c9fbb04(6,0,uVar1,apuStack_54);
  }
  return;
}


