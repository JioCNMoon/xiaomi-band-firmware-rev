// FUN_0c9fcfc4 @ 0xc9fcfc4  (thumb)

void FUN_0c9fcfc4(void)

{
  int iVar1;
  int unaff_r8;
  
  iVar1 = FUN_0c9f8164();
  if (iVar1 == 0) {
    if (*(code **)(unaff_r8 + 0x18) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x18))();
    }
    FUN_0c9fc3e0();
    FUN_0c9f8174();
  }
  png_set_keep_unknown_chunks();
  return;
}


