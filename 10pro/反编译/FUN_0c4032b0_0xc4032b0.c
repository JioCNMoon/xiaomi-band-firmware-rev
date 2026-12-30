// FUN_0c4032b0 @ 0xc4032b0  (thumb)

undefined4 FUN_0c4032b0(undefined2 param_1)

{
  int iVar1;
  int unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000000;
  
  *(undefined2 *)(unaff_r4 + 0x3a) = param_1;
  uStack00000000 = 0x2cba2be4;
  FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
  *unaff_r6 = unaff_r4;
  iVar1 = children();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb88a08,0x2cb88208,0x2cd1995c);
    uRam2010d389 = 1;
  }
  else {
    FUN_0c130d20(6,0x2cb889c0,0x2cb88208,0x2cd1995c);
    if ((*unaff_r5 == '\0') && (cRam2010d380 == '\0')) {
      FUN_0c402e2c();
      FUN_0c130d20(6,0x2cb889e0,0x2cb88208,0x2cd1995c);
    }
  }
  return 1;
}


