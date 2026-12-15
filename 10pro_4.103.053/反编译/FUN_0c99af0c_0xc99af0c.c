// FUN_0c99af0c @ 0xc99af0c  (thumb)

int FUN_0c99af0c(void)

{
  int iVar1;
  uint uVar2;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  uStack_18 = 0x4a400;
  uStack_1a = 0;
  uStack_14 = 0;
  if (cRam2011e530 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf3318);
  }
  else {
    if (cRam2011e4c2 != '\0') {
      FUN_0c9917e4(0x2011e264,0,5);
      iVar1 = FUN_0c99ac8c(&uStack_18,5,0x2011e264,0xff,&uStack_1a,10000);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf337c,iVar1);
        return iVar1;
      }
      uVar2 = (uint)uStack_1a;
      if (uVar2 < 2) {
        FUN_0ca4ef40(3,0,0x2ccf33b0);
      }
      else {
        if ((*(char *)(uVar2 + 0x2011e262) == -0x70) && (*(char *)(uVar2 + 0x2011e263) == '\0')) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccf33dc,*(char *)(uVar2 + 0x2011e262),*(char *)(uVar2 + 0x2011e263));
      }
      return 3;
    }
    FUN_0ca4ef40(3,0,0x2ccf3348);
  }
  return 4;
}


