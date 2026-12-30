// std_parse_gsv @ 0xc4c1310  (thumb)

void std_parse_gsv(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_f8 [228];
  
  if (cRam20114208 == '\0') {
    FUN_0c130d20(4,0x2cbb1ea4,0x2cb7aa24,0x2cd27178);
    cRam20114208 = 1;
    FUN_0c2239dc(param_1);
    iVar1 = FUN_0c4ba2f4(4);
    if (iVar1 == 0) {
      func_0x0c4c8980(auStack_f8,0,0xe0);
      auStack_f8[0] = 10;
      FUN_0c4c0d94(auStack_f8);
    }
    else {
      FUN_0c4c0ae8(iVar1,0xff000a,0);
    }
    cRam20114208 = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbb2414,0x2cb7aa24,0x2cd27178);
  return;
}


