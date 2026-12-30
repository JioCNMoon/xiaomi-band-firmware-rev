// FUN_0c65e978 @ 0xc65e978  (thumb)

uint FUN_0c65e978(void)

{
  uint uVar1;
  uint uVar2;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  uStack_18 = 0x4a400;
  uStack_1a = 0;
  uStack_14 = 0;
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(3,0x2cc185e4);
  }
  else {
    if (cRam20127956 != '\0') {
      FUN_0c6560fc(0x20127770,0,5);
      uVar1 = FUN_0c65e7e8(&uStack_18,5,0x20127770,0xff,&uStack_1a,10000);
      if (uVar1 == 0) {
        uVar2 = (uint)uStack_1a;
        if (2 < uVar2) {
          uVar1 = (uint)*(byte *)(uVar2 + 0x2012776f);
          if ((*(char *)(uVar2 + 0x2012776e) != -0x70) || (uVar1 != 0)) {
            FUN_0c130d20(3,0x2cc18648,*(char *)(uVar2 + 0x2012776e),uVar1);
            return 3;
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cc18678,uVar1);
      }
      return uVar1;
    }
    FUN_0c130d20(3,0x2cc18614);
  }
  return 4;
}


