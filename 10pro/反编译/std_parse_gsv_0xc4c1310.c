// std_parse_gsv @ 0xc4c1310  (FUN_0c3a2658)

void std_parse_gsv(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_f8 [228];
  
  if (cRam20114208 == '\0') {
    func_0x0c130d20(4,0x2cbb1ea4,0x2cb7aa24,0x2cd27178);
    cRam20114208 = 1;
    func_0x0c2239dc(param_1);
    iVar1 = func_0x0c4ba2f4(4);
    if (iVar1 == 0) {
      func_0x0c4c8980(auStack_f8,0,0xe0);
      auStack_f8[0] = 10;
      func_0x0c4c0d94(auStack_f8);
    }
    else {
      func_0x0c4c0ae8(iVar1,0xff000a,0);
    }
    cRam20114208 = 0;
    return;
  }
  func_0x0c130d20(6,0x2cbb2414,0x2cb7aa24,0x2cd27178);
  return;
}


