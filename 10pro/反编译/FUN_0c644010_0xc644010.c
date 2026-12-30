// FUN_0c644010 @ 0xc644010  (thumb)

int FUN_0c644010(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *unaff_r7;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puStack00000000;
  uint uStack00000004;
  
  while( true ) {
    puStack00000000 = (undefined4 *)*unaff_r7;
    uStack00000004 = param_4;
    FUN_0c130d20(6,param_2);
    if (*(byte *)(unaff_r7 + 1) == 1) {
      func_0x0c4c8980(unaff_r7 + 0x12,0,0x40);
      FUN_0c12a83c(unaff_r7 + 0x12,0x2cb5c644);
      iVar1 = FUN_0c130b48(unaff_r7 + 0x12);
      if (iVar1 != 0) {
        FUN_0c643dc0(unaff_r7 + 0x12);
      }
    }
    else {
      puStack00000000 = unaff_r7 + 0x12;
      uStack00000004 = (uint)*(byte *)(unaff_r7 + 1);
      FUN_0c130d20(4,0x2cc11f2c);
    }
    iVar1 = FUN_0c21e734(unaff_r7 + 0x6c);
    param_2 = 0x2cc11f0c;
    if (iVar1 == unaff_r10) break;
    param_4 = (uint)*(byte *)(unaff_r7 + 1);
  }
  FUN_0c221d24(unaff_r7 + 0x6c);
  FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
  *unaff_r11 = 0;
  iVar1 = FUN_0c222af8();
  FUN_0c221d24(unaff_r7 + 0x22);
  if (iVar1 < 0) {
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
  return iVar1;
}


