// FUN_0c818318 @ 0xc818318  (thumb)

undefined4 FUN_0c818318(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c817660();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45bc8,0x2ccc1534,0x2cdebc38);
    FUN_0c817628();
    iVar1 = FUN_0c817660();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccae69c,0x2ccc1534,0x2cdebc38);
      return 0;
    }
  }
  uStack_1c = uRam2cdebc48;
  uStack_18 = uRam2cdebc4c;
  uStack_14 = uRam2cdebc50;
  uVar2 = FUN_0c5f58e4(&uStack_1c,0);
  return uVar2;
}


