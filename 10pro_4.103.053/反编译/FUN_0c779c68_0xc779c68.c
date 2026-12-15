// FUN_0c779c68 @ 0xc779c68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90effa) */

void FUN_0c779c68(void)

{
  int iVar1;
  
  iVar1 = FUN_0c76b72c();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = 0;
  if (sRam2010e6b8 != 0x94) {
    if (sRam2010e6ec == 0x94) {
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
        goto LAB_0c779cbe;
      }
      iVar1 = 5;
    }
  }
  func_0x0c596e18(*(undefined4 *)(iVar1 * 0x34 + 0x2010e6c8),0,
                  *(undefined4 *)(iVar1 * 0x34 + 0x2010e6cc));
LAB_0c779cbe:
  iVar1 = func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 4) == 0xf0000) break;
    iVar1 = func_0x0c597628(0x200eb6ec);
  }
  FUN_0c90e2b4(iVar1);
  return;
}


