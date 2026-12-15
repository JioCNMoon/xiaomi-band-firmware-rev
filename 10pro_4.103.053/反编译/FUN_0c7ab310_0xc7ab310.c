// FUN_0c7ab310 @ 0xc7ab310  (thumb)

int FUN_0c7ab310(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7aac30();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a700,0x2cc9a444,0x2cde4288);
  }
  else {
    uStack_1c = uRam2cde42a0;
    uStack_18 = uRam2cde42a4;
    uStack_14 = uRam2cde42a8;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc7ab2c9;
      *(undefined4 *)(iVar1 + 0x10) = 0xc7ab291;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc9a76c,0x2cc9a444,0x2cde4288);
  }
  return 0;
}


