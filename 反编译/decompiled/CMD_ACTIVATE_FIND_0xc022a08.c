/* CMD_ACTIVATE_FIND @ 0xc022a08 */

uint CMD_ACTIVATE_FIND(byte param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint unaff_r4;
  int unaff_r9;
  
  HintPreloadInstruction(unaff_r9 + 0x4f);
  *(uint *)(param_3 + 0x74) = *(uint *)(param_3 + 0x74) & 0xffffff3f | unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}

