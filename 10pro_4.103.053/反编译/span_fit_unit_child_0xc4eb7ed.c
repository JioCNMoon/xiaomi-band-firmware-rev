// span_fit_unit_child @ 0xc4eb7ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void span_fit_unit_child(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == _LAB_0c4eb818) {
    *(undefined4 *)(param_1 + 0xc) = _LAB_0c4eb81c;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4eb814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


