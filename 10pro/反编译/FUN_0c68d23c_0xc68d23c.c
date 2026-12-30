// FUN_0c68d23c @ 0xc68d23c  (thumb)

void FUN_0c68d23c(void)

{
  int unaff_r4;
  uint unaff_r8;
  undefined4 unaff_r9;
  int in_stack_00000020;
  
  FUN_0c68e89c();
  *(undefined4 *)(unaff_r4 + 0x114) = unaff_r9;
  if (in_stack_00000020 == 0) {
    if (1 < unaff_r8) {
      do {
        unaff_r8 = unaff_r8 - 1;
        FUN_0c68e8f8();
      } while (unaff_r8 != 1);
    }
    FUN_0c68f328();
  }
  return;
}


