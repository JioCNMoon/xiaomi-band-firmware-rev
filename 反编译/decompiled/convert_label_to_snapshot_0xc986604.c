/* convert_label_to_snapshot @ 0xc986604 */

void convert_label_to_snapshot(uint param_1)

{
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int in_lr;
  int iStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000014;
  
  if (in_lr == 0) {
    in_lr = 3;
  }
  if (unaff_r5 == param_1) {
    unaff_r5 = 0x14a;
  }
  if (unaff_r6 == param_1) {
    unaff_r6 = 0;
  }
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
  uStack00000008 = unaff_r5 & 0xffff;
  uStack0000000c = unaff_r6 & 0xffff;
  iStack00000004 = in_lr;
  func_0x0c986ab4();
  return;
}

