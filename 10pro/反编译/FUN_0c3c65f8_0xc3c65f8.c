// FUN_0c3c65f8 @ 0xc3c65f8  (thumb)

void FUN_0c3c65f8(undefined4 param_1)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c130d20(param_1,0x2cb7c298);
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    FUN_0c6a9610(*(int *)(unaff_r4 + 0x20),*(undefined2 *)(unaff_r4 + 0xb0),4);
    FUN_0c6a9a9c(*(undefined4 *)(unaff_r4 + 0x20));
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  if (*(char *)(unaff_r4 + 0x106) != '\0') {
    FUN_0c360e74();
  }
  FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(unaff_r5 + 0x18));
  if ((*(char *)(unaff_r5 + 0x18) != '\a') && (*(int *)(unaff_r4 + 0x24) != 0)) {
    FUN_0c6aee7c(*(int *)(unaff_r4 + 0x24),0);
    FUN_0c6aef38(*(undefined4 *)(unaff_r4 + 0x24));
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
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


