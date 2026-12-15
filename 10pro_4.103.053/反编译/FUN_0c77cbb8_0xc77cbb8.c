// FUN_0c77cbb8 @ 0xc77cbb8  (thumb)

int FUN_0c77cbb8(uint param_1)

{
  int iVar1;
  
  if (uRam2010e6b8 == param_1) {
    iVar1 = 0;
  }
  else if (uRam2010e6ec == param_1) {
    iVar1 = 1;
  }
  else if (uRam2010e720 == param_1) {
    iVar1 = 2;
  }
  else if (uRam2010e754 == param_1) {
    iVar1 = 3;
  }
  else if (uRam2010e788 == param_1) {
    iVar1 = 4;
  }
  else {
    if (uRam2010e7bc != param_1) {
      return 0;
    }
    iVar1 = 5;
  }
  return iVar1 * 0x34 + 0x2010e6b8;
}


