// FUN_0c747198 @ 0xc747198  (thumb)

int FUN_0c747198(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (iRam2010d050 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9cd4,0x2cc874b8,0x2cc52434);
  }
  else if ((*(char *)(param_2 + 8) == 'K') &&
          (iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d050 + 0xc),1), iVar1 != 0)) {
    *(undefined4 *)(iRam2010d050 + 0x14) = *(undefined4 *)(iRam2010d050 + 0x18);
    FUN_0c746f94();
    if (iRam2010d050 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d050 + 0x10),1);
      func_0x0c5964b8(*(undefined4 *)(iRam2010d050 + 0xc),1);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9cac,0x2cc874b8,0x2cc52434);
    return iVar1;
  }
  return 0;
}


