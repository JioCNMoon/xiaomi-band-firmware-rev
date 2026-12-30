// FUN_0c643fd0 @ 0xc643fd0  (thumb)

int FUN_0c643fd0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r11;
  
  func_0x0c4c8980(unaff_r11 + unaff_r4 * -0x10 + 4);
  iVar2 = -(unaff_r4 * 4 + 7U & 0xfffffff8);
  func_0x0c4c8980((int)unaff_r11 + iVar2 + unaff_r4 * -0x40 + 0x10);
  while (iVar3 = FUN_0c21e734(unaff_r7 + 0x6c), iVar3 != -0xfff) {
    *(uint *)((int)unaff_r11 + iVar2 + unaff_r4 * -0x40 + 4) = (uint)*(byte *)(unaff_r7 + 1);
    *(undefined4 *)((int)unaff_r11 + iVar2 + unaff_r4 * -0x40) = *unaff_r7;
    FUN_0c130d20(6,0x2cc11f0c,0x2cb9da58,0x2cd49c60);
    bVar1 = *(byte *)(unaff_r7 + 1);
    if (bVar1 == 1) {
      func_0x0c4c8980(unaff_r7 + 0x12,0,0x40);
      FUN_0c12a83c(unaff_r7 + 0x12,0x2cb5c644);
      iVar3 = FUN_0c130b48(unaff_r7 + 0x12);
      if (iVar3 != 0) {
        FUN_0c643dc0(unaff_r7 + 0x12);
      }
    }
    else {
      *(undefined4 **)((int)unaff_r11 + iVar2 + unaff_r4 * -0x40) = unaff_r7 + 0x12;
      *(uint *)((int)unaff_r11 + iVar2 + unaff_r4 * -0x40 + 4) = (uint)bVar1;
      FUN_0c130d20(4,0x2cc11f2c,0x2cb9da58,0x2cd49c60);
    }
  }
  FUN_0c221d24(unaff_r7 + 0x6c,0x2cc11f0c);
  FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
  *unaff_r11 = 0;
  iVar2 = FUN_0c222af8();
  FUN_0c221d24(unaff_r7 + 0x22);
  if (iVar2 < 0) {
    *unaff_r11 = 0x2cb9fe18;
    FUN_0c130d20(6,0x2cc11e30,0x2cb9da58,0x2cd49c74);
  }
  else {
    *unaff_r11 = 0x2cb9fe18;
    FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
    FUN_0c643dc0(0x2cb9fe18);
  }
  binary_parse_get_animation(0x2cc11fa8);
  FUN_0c9fe3bc(0x2cc11fa8);
  *unaff_r11 = 0x2cc11fa8;
  FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
  return iVar2;
}


