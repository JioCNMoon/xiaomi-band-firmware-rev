// FUN_0c44672a @ 0xc44672a  (thumb)

undefined4 FUN_0c44672a(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  uint in_stack_00000004;
  
  if (in_ZR || in_NG != in_OV) {
    bVar1 = (byte)unaff_r7;
    if (unaff_r7 < unaff_r6) {
      bVar1 = (byte)unaff_r6;
    }
    if (0x5f < bVar1) {
      bVar1 = 0x60;
    }
  }
  else {
    bVar1 = 0x60;
  }
  uVar2 = 0xfffe;
  *(byte *)(unaff_r4 + 0xa8) = bVar1;
  if (0xfffe < in_stack_00000004) {
    uVar2 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  }
  return 0;
}


