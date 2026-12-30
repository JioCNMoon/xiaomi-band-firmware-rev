// FUN_0c986300 @ 0xc986300  (thumb)

void FUN_0c986300(void)

{
  int unaff_r4;
  ushort unaff_r5;
  uint unaff_r6;
  uint in_r12;
  uint in_lr;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int iStack00000010;
  undefined4 uStack00000014;
  
  if (unaff_r6 == in_r12) {
    unaff_r6 = 0;
  }
  if (in_lr == in_r12) {
    in_lr = 0xcc;
  }
  uStack00000004 = (uint)unaff_r5;
  uStack00000008 = unaff_r6 & 0xffff;
  if ((*(uint *)(unaff_r4 + 0x24) == in_r12) || (*(uint *)(unaff_r4 + 0x28) == in_r12)) {
    iStack00000010 = 0;
  }
  else {
    iStack00000010 = unaff_r4 + 0x24;
  }
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
  uStack00000000 = in_lr;
  FUN_0c985db0();
  return;
}


