// FUN_0c7ab13c @ 0xc7ab13c  (thumb)

int FUN_0c7ab13c(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7aac30();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a700,0x2cc9a444,0x2cde420c);
  }
  else {
    uStack_1c = uRam2cde4228;
    uStack_18 = uRam2cde422c;
    uStack_14 = uRam2cde4230;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc7aaf0d;
      *(undefined4 *)(iVar1 + 0x10) = 0xc7aaed5;
      *(undefined4 *)(iVar1 + 0x14) = 0xc7ab02d;
      *(undefined4 *)(iVar1 + 0x18) = 0xc7aaea1;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc7ab061;
      *(undefined4 *)(iVar1 + 0x20) = 0xc7aae6d;
      *(undefined4 *)(iVar1 + 0x24) = 0xc7ab095;
      *(undefined4 *)(iVar1 + 0x28) = 0xc7aad69;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc7ab0c1;
      *(undefined4 *)(iVar1 + 0x30) = 0xc7aafa1;
      *(undefined4 *)(iVar1 + 0x34) = 0xc7aace5;
      *(undefined4 *)(iVar1 + 0x38) = 0xc7aacd5;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc7aacc5;
      *(undefined4 *)(iVar1 + 0x40) = 0xc7aacb5;
      *(undefined4 *)(iVar1 + 0x44) = 0xc7aacf5;
      *(undefined4 *)(iVar1 + 0x48) = 0xc7aaca5;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc9a728,0x2cc9a444,0x2cde420c);
  }
  return 0;
}


