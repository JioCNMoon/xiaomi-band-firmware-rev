// FUN_0c6ee8c4 @ 0xc6ee8c4  (thumb)

undefined4 FUN_0c6ee8c4(void)

{
  uint in_r3;
  undefined4 uVar1;
  undefined4 uStack00000000;
  uint in_stack_0000023c;
  int in_stack_00000240;
  
  if (in_r3 < in_stack_0000023c) {
    iRam2013774c = in_stack_0000023c - in_stack_00000240;
  }
  else {
    iRam2013774c = in_stack_00000240 - in_stack_0000023c;
  }
  if (iRam2013774c < 0x1f) {
    uStack00000000 = 0x191;
    FUN_0c6f2da4(0x2cd88a44,0x2cd8843c,0x2cd88431,0x2cd8938c);
    uVar1 = 0;
  }
  else {
    uStack00000000 = 0x18d;
    FUN_0c6f2da4(0x2cd88a00,0x2cd884e4,0x2cd88431,0x2cd8938c);
    uVar1 = 0x12;
  }
  return uVar1;
}


