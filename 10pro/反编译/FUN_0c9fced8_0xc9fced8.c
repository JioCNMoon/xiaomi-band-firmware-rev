// FUN_0c9fced8 @ 0xc9fced8  (thumb)

void FUN_0c9fced8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r8;
  
  uVar1 = *(undefined4 *)(unaff_r8 + 0x44);
  *(undefined4 *)(unaff_r5 + 4) = in_r3;
  iVar2 = FUN_0c9f8ee8(uVar1);
  if (iVar2 == 0) {
    if (*(code **)(unaff_r8 + 0x28) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x28))();
    }
    FUN_0c9f90c0();
  }
  png_set_keep_unknown_chunks();
  return;
}


