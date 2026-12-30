// FUN_0c644024 @ 0xc644024  (thumb)

int FUN_0c644024(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 *unaff_r11;
  
  while( true ) {
    if (param_3 == 1) {
      func_0x0c4c8980(unaff_r7 + 0x48,0,0x40);
      FUN_0c12a83c(unaff_r7 + 0x48,0x2cb5c644);
      iVar1 = FUN_0c130b48(unaff_r7 + 0x48);
      if (iVar1 != 0) {
        FUN_0c643dc0(unaff_r7 + 0x48);
      }
    }
    else {
      FUN_0c130d20(4,param_2);
    }
    iVar1 = FUN_0c21e734(unaff_r7 + 0x1b0);
    if (iVar1 == unaff_r10) break;
    FUN_0c130d20(6);
    param_3 = (uint)*(byte *)(unaff_r7 + 4);
    param_2 = 0x2cc11f2c;
  }
  FUN_0c221d24(unaff_r7 + 0x1b0,0x2cc11f0c);
  FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
  *unaff_r11 = 0;
  iVar1 = FUN_0c222af8();
  FUN_0c221d24(unaff_r7 + 0x88);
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


