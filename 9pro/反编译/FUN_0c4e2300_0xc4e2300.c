// FUN_0c4e2300 @ 0xc4e2300  (thumb)

undefined4 FUN_0c4e2300(void)

{
  undefined4 uStack_c;
  
  uStack_c = 0x2c7bca00;
  if (cRam200ee95c == '\x01') {
    uStack_c = 0x2c7bca04;
  }
  else if (cRam200ee95c == '\0') {
    uStack_c = 0x2c7bca08;
  }
  else {
    FUN_0c4e4dc0(0x2c7bca0c,0x2c7bc778,0x2c7bc738,0x2c7bda9c,0x9e);
  }
  FUN_0c068350(0x200eea04,8,0x2c7bca40,uStack_c,3,1,0);
  return 0x200eea04;
}


