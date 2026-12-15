// FUN_0c7ab530 @ 0xc7ab530  (thumb)

int FUN_0c7ab530(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7aac30();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a700,0x2cc9a444,0x2cde4324);
  }
  else {
    uStack_1c = uRam2cde433c;
    uStack_18 = uRam2cde4340;
    uStack_14 = uRam2cde4344;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc7ab3cd;
      *(undefined4 *)(iVar1 + 0x10) = 0xc7ab489;
      *(undefined4 *)(iVar1 + 0x14) = 0xc7ab455;
      *(undefined4 *)(iVar1 + 0x18) = 0xc7ab4dd;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc7ab3bd;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc9a838,0x2cc9a444,0x2cde4324);
  }
  return 0;
}


