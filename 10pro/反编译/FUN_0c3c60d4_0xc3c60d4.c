// FUN_0c3c60d4 @ 0xc3c60d4  (thumb)

void FUN_0c3c60d4(void)

{
  uint uVar1;
  int unaff_r4;
  
  FUN_0c6aef38();
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  uVar1 = (uint)*(ushort *)(unaff_r4 + 0xb0);
  if (uVar1 < 0x16) {
    if ((uVar1 == 0) || (-1 < (int)((0x208476U >> (uVar1 & 0xff)) << 0x1f))) goto LAB_0c3c60f2;
LAB_0c3c6332:
    *(undefined1 *)(unaff_r4 + 0x104) = 1;
  }
  else {
    if ((uVar1 == 0xd0) || (uVar1 - 0x2c4 < 3)) goto LAB_0c3c6332;
LAB_0c3c60f2:
    if (*(char *)(unaff_r4 + 0x104) == '\0') goto LAB_0c3c60fc;
  }
  FUN_0c36f2f0(uVar1);
  FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0xb0));
  FUN_0c360e74();
  if (*(int *)(unaff_r4 + 0x50) == 0) {
    uVar1 = (uint)*(ushort *)(unaff_r4 + 0xb0);
  }
  else {
    hh_mode_state();
    uVar1 = (uint)*(ushort *)(unaff_r4 + 0xb0);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined1 *)(unaff_r4 + 0x59) = 0;
  }
LAB_0c3c60fc:
  FUN_0c130d20(7,0x2cb7c2b8,0x2cb7bbbc,uVar1);
  return;
}


