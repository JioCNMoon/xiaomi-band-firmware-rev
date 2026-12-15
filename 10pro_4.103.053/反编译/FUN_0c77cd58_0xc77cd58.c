// FUN_0c77cd58 @ 0xc77cd58  (thumb)

void FUN_0c77cd58(void)

{
  int iVar1;
  
  if (sRam2010e6b8 == 0x94) {
    iVar1 = 0;
  }
  else if (sRam2010e6ec == 0x94) {
    iVar1 = 1;
  }
  else if (sRam2010e720 == 0x94) {
    iVar1 = 2;
  }
  else if (sRam2010e754 == 0x94) {
    iVar1 = 3;
  }
  else if (sRam2010e788 == 0x94) {
    iVar1 = 4;
  }
  else {
    if (sRam2010e7bc != 0x94) {
      FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904,0x2cddd454,0x94);
      return;
    }
    iVar1 = 5;
  }
  (*(code *)0x2767f5)(*(undefined4 *)(iVar1 * 0x34 + 0x2010e6c8),0,
                      *(undefined4 *)(iVar1 * 0x34 + 0x2010e6cc));
  return;
}


