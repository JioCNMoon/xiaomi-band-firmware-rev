// FUN_0c7ccd68 @ 0xc7ccd68  (thumb)

undefined4 FUN_0c7ccd68(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde6648);
  }
  else if (iRam201120e4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6648);
  }
  else if (*param_2 == 0x1000004) {
    FUN_0ca4ef40(6,0,0x2cc9fcf4,0x2cc9a444,0x2cde6648);
    FUN_0c77d788(0x12,iRam201120e4 + 0x3c);
    return 1;
  }
  return 0;
}


