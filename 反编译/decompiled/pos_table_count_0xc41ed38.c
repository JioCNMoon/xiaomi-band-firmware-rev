/* pos_table_count @ 0xc41ed38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pos_table_count(int param_1)

{
  int *piVar1;
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x3a) = (short)param_1;
  piVar1 = _DAT_0c41ed78;
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c4c89b4(*(int *)(param_1 + 0xc),2);
    if (*piVar1 != 0) {
      func_0x0c4c8c5c();
      *piVar1 = 0;
    }
    return;
  }
  func_0x0c130d74(3,uRam0c41ed88,uRam0c41ed84,uRam0c41ed80,uRam0c41ed7c);
  return;
}

