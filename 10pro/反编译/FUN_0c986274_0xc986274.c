// FUN_0c986274 @ 0xc986274  (thumb)

void FUN_0c986274(void)

{
  int unaff_r4;
  ushort unaff_r5;
  ushort unaff_r6;
  int in_r12;
  int in_lr;
  char in_ZR;
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int iStack00000010;
  undefined4 uStack00000014;
  
  if (in_ZR != '\0') {
    unaff_r6 = 0;
  }
  if (in_lr == in_r12) {
    in_lr = 0x100;
  }
  uStack00000004 = (uint)unaff_r5;
  uStack00000008 = (uint)unaff_r6;
  if ((*(int *)(unaff_r4 + 0x24) == in_r12) || (*(int *)(unaff_r4 + 0x28) == in_r12)) {
    iStack00000010 = 0;
  }
  else {
    iStack00000010 = unaff_r4 + 0x24;
  }
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
  iStack00000000 = in_lr;
  FUN_0c985c6c();
  return;
}


