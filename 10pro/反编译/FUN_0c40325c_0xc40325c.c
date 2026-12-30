// FUN_0c40325c @ 0xc40325c  (thumb)

undefined4 FUN_0c40325c(void)

{
  int iVar1;
  char *unaff_r5;
  
  if (iRam2010d384 != 0) {
    if (*(int *)(iRam2010d384 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(iRam2010d384 + 0x1c),1);
      FUN_0c130d20(6,0x2cb8898c,0x2cb88208,0x2cd1995c);
    }
    iVar1 = func_0x0c4c8df0(0x200cec64);
    if (iVar1 == 0) {
      iRam2010d384 = 0;
    }
    else {
      iVar1 = func_0x0c4c9050(0x200cec64);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x0c4c8c50(0x200cec64);
        if (iVar1 != 0) {
          iRam2010d384 = iVar1;
          if ((*(int *)(iVar1 + 0x1c) != 0) && (cRam2010d380 == '\0')) {
            func_0x0c4c8e30(*(int *)(iVar1 + 0x1c),0xff);
            func_0x0c4c91b0(*(undefined4 *)(iRam2010d384 + 0x1c),1);
            FUN_0c130d20(6,0x2cb889a8,0x2cb88208,0x2cd1995c);
          }
          goto LAB_0c40314e;
        }
      }
      FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
      iRam2010d384 = iVar1;
    }
  }
LAB_0c40314e:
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


