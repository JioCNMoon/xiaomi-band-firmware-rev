// FUN_0c8fa244 @ 0xc8fa244  (thumb)

bool FUN_0c8fa244(void)

{
  int iVar1;
  
  iVar1 = FUN_0c8f0908(uRam20118f90);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca46938(iRam20118f94 + 0x100,0x60,0x2cbe8de4,iVar1);
    if (0 < iVar1) {
      iVar1 = FUN_0c8ee7a8(iRam20118f94 + 0x100,0,3,1,0,0,0);
      return iVar1 == 0;
    }
    FUN_0ca4ef40(3,0,0x2ccd5470,0x2ccd5354,0x2ce04864,iVar1);
  }
  return false;
}


