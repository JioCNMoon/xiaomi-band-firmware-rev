// FUN_0c90a90c @ 0xc90a90c  (thumb)

int FUN_0c90a90c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0xd) {
    uVar2 = *(undefined4 *)(param_1 * 4 + 0x2ce06210);
    iVar1 = FUN_0c390b04(uVar2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd9228,0x2cbe4134,0x2ce061fc,uVar2);
      iVar1 = 0x2cd82454;
    }
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2ccd91f8,0x2cbe4134,0x2ce061fc,param_1,0xc);
  return 0;
}


