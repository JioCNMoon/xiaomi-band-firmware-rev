/* Flow_Spec_Modify_Complete @ 0xc38e6f8 */

void Flow_Spec_Modify_Complete(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x710) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x714) = *(undefined4 *)(param_2 + 0x70);
  return;
}

