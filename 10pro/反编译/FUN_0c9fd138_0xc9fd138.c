// FUN_0c9fd138 @ 0xc9fd138  (thumb)

void FUN_0c9fd138(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r5 + 4) = in_r3;
  iVar1 = FUN_0c9f9168();
  if (iVar1 == 0) {
    if (*(code **)(unaff_r8 + 0x30) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x30))();
    }
    FUN_0c9fb8f4();
    FUN_0c9f9178();
  }
  png_set_keep_unknown_chunks();
  return;
}


