// FUN_0c6aac9c @ 0xc6aac9c  (thumb)

undefined4 FUN_0c6aac9c(void)

{
  int in_r3;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined1 uStack00000007;
  
  *(undefined4 *)(unaff_r4 + 0x18) = in_r12;
  if (1 < (byte)unaff_r4[0x28]) {
    unaff_r4[0x28] = 2;
  }
  if (in_r3 != 0) {
    unaff_r4[1] = *unaff_r4;
    *unaff_r4 = unaff_r4[0x28];
    if (*(code **)(unaff_r4 + 4) != (code *)0x0) {
      uStack00000007 = *unaff_r4;
      (**(code **)(unaff_r4 + 4))();
    }
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  return 0;
}


