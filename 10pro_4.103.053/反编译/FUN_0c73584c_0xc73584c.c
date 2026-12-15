// FUN_0c73584c @ 0xc73584c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900a1c) */

bool FUN_0c73584c(undefined4 param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = iRam201196c4 != 0;
  if (bVar1) {
    FUN_0c54c618(0x2ccd709c,param_2 == '\x01');
    *(char *)(iRam201196c4 + 8) = param_2;
    FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c,0x2ce055f8,0x14);
    FUN_0c8f7474(9,0);
  }
  return bVar1;
}


