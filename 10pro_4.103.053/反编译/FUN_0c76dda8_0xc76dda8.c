// FUN_0c76dda8 @ 0xc76dda8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4fa2c) */

undefined8 FUN_0c76dda8(void)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = FUN_0ca4fb0c(0x2010e0d0);
  uStack_20 = 0x2cddc300;
  FUN_0ca4ef40(6,0,0x2cc8c9b0,0x2cca1904);
  if (iRam2010e0d0 != 0 || iRam2010e0d4 != 0) {
    return CONCAT44(iRam2010e0d4,iRam2010e0d0);
  }
  iVar1 = FUN_0ca61a5c(1,&uStack_20);
  if (iVar1 != 0) {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
  }
  return CONCAT44(uStack_1c,uStack_20);
}


