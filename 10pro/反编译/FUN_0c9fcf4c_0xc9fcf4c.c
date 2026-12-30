// FUN_0c9fcf4c @ 0xc9fcf4c  (thumb)

void FUN_0c9fcf4c(void)

{
  int iVar1;
  int unaff_r8;
  
  iVar1 = FUN_0c9f81bc(*(undefined4 *)(unaff_r8 + 0x44));
  if (iVar1 == 0) {
    if (*(code **)(unaff_r8 + 0x20) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x20))();
    }
    FUN_0c9f83a8();
  }
  png_set_keep_unknown_chunks();
  return;
}


