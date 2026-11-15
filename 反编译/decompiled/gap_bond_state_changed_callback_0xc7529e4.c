/* gap_bond_state_changed_callback @ 0xc7529e4 */

void gap_bond_state_changed_callback(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  
  iVar1 = *(int *)(unaff_r6 + 0x18);
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 0xc) == *(short *)(unaff_r5 + 2)) {
        (*unaff_r8)(iVar1,0);
        break;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  func_0x0c780cb4();
  return;
}

