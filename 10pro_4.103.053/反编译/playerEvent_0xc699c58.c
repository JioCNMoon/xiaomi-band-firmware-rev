// playerEvent @ 0xc699c58  (thumb)

undefined4 playerEvent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return param_1;
  }
  *(char *)(iRam20108b40 + 0xdb) = (char)param_1;
  *(undefined4 *)(iVar1 + 0xdc) = param_2;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  if (iVar1 + 0xd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc65e90,0x2cdceea4);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc649b0,0x2cc649a0,iVar1 + 0xd4,0x20);
    if (iVar1 == 0x20) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc65e90,0x2cdceea4);
  }
  return 0;
}


