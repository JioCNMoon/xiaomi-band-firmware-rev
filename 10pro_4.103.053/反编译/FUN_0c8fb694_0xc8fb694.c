// FUN_0c8fb694 @ 0xc8fb694  (thumb)

bool FUN_0c8fb694(uint param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc487c0,0x2cbbdb54,0x2ce04954,param_1);
  if (bRam200eb450 != param_1) {
    FUN_0ca4ef40(6,0,0x2ccd5bbc,0x2cbbdb54,0x2ce04954,param_1);
    iVar1 = FUN_0c54e5e8(param_1);
    if (-1 < iVar1) {
      bRam200eb450 = (byte)param_1;
    }
    FUN_0ca4ef40(6,0,0x2ccd5be0,0x2cbbdb54,0x2ce04954,iVar1);
    return iVar1 == 0;
  }
  return true;
}


