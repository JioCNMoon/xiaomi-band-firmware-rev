// FUN_0c7099d4 @ 0xc7099d4  (thumb)

void FUN_0c7099d4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint unaff_r4;
  uint unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 uStack00000000;
  undefined *puStack00000004;
  int iStack0000000c;
  undefined4 in_stack_00000038;
  
  iStack0000000c = param_3;
  do {
    while (0x4d841e4e < unaff_r4) {
      if (unaff_r4 == unaff_r10) {
        unaff_r4 = 0x1b5d22bf;
      }
      else if (unaff_r4 == unaff_r11) {
        unaff_r4 = 0x2980657e;
        if (iStack0000000c == 0) {
          unaff_r4 = unaff_r10;
        }
      }
      else if (unaff_r4 == 0x81fc3f9a) {
LAB_0c709a16:
        unaff_r4 = unaff_r8;
      }
    }
    if (unaff_r4 == 0x2980657e) {
      uStack00000000 = in_stack_00000038;
      puStack00000004 = &UNK_0c7c7f39;
      FUN_0c7094d0();
      goto LAB_0c709a16;
    }
    if (unaff_r4 == unaff_r8) {
      return;
    }
    if (unaff_r4 == 0x1b5d22bf) {
      uStack00000000 = in_stack_00000038;
      puStack00000004 = &UNK_0c7c85cd;
      FUN_0c709730();
      unaff_r4 = 0x81fc3f9a;
    }
  } while( true );
}


