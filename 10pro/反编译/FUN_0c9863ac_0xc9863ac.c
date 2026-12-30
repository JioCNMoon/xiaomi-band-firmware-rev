// FUN_0c9863ac @ 0xc9863ac  (thumb)

void FUN_0c9863ac(uint param_1)

{
  int unaff_r4;
  int in_r12;
  uint in_lr;
  uint uStack00000000;
  int iStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000014;
  
  uStack0000000c = *(uint *)(unaff_r4 + 0x30);
  uStack00000008 = *(uint *)(unaff_r4 + 0x2c);
  if (in_lr == param_1) {
    in_lr = 0;
  }
  if (in_r12 == 0) {
    in_r12 = 3;
  }
  if (uStack00000008 == param_1) {
    uStack00000008 = 200;
  }
  if (uStack0000000c == param_1) {
    uStack0000000c = 0;
  }
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
  uStack00000008 = uStack00000008 & 0xffff;
  uStack0000000c = uStack0000000c & 0xffff;
  uStack00000000 = in_lr;
  iStack00000004 = in_r12;
  FUN_0c985888();
  return;
}


