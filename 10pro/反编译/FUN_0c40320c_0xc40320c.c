// FUN_0c40320c @ 0xc40320c  (thumb)

undefined4 FUN_0c40320c(void)

{
  int iVar1;
  int in_r3;
  char *unaff_r5;
  
  func_0x0c4c91b0(*(undefined4 *)(in_r3 + 0x1c),1);
  FUN_0c130d20(6,0x2cb889a8,0x2cb88208,0x2cd1995c);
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


