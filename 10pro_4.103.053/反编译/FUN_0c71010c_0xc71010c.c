// FUN_0c71010c @ 0xc71010c  (thumb)

undefined4 FUN_0c71010c(void)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc7afe8,0x2cc7b4b4,0x2cdd6110);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd602c);
  }
  else if (*(char *)(iRam2010a2f8 + 0x20) == '\x03') {
    uVar1 = FUN_0c70e068();
    dump_assert_info_2(1,uVar1);
    return 1;
  }
  return 1;
}


