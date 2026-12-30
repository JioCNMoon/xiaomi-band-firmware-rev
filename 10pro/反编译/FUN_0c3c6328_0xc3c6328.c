// FUN_0c3c6328 @ 0xc3c6328  (thumb)

void FUN_0c3c6328(void)

{
  uint in_r3;
  int unaff_r4;
  
  if (in_r3 - 0x2c4 < 3) {
    *(undefined1 *)(unaff_r4 + 0x104) = 1;
  }
  else if (*(char *)(unaff_r4 + 0x104) == '\0') goto LAB_0c3c60fc;
  FUN_0c36f2f0(in_r3);
  FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0xb0));
  FUN_0c360e74();
  if (*(int *)(unaff_r4 + 0x50) == 0) {
    in_r3 = (uint)*(ushort *)(unaff_r4 + 0xb0);
  }
  else {
    hh_mode_state();
    in_r3 = (uint)*(ushort *)(unaff_r4 + 0xb0);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined1 *)(unaff_r4 + 0x59) = 0;
  }
LAB_0c3c60fc:
  FUN_0c130d20(7,0x2cb7c2b8,0x2cb7bbbc,in_r3);
  return;
}


