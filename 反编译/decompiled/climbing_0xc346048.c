/* climbing @ 0xc346048 */

int climbing(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    if (unaff_r5 == 2) {
      return unaff_r4;
    }
    unaff_r5 = 1;
    while( true ) {
      unaff_r4 = func_0x0c0e1bdc(*(undefined4 *)(*(int *)(unaff_r6 + 0x2c) + 0xc),unaff_r7 + 8,
                                 unaff_r7 + 7,1);
      if (-1 < unaff_r4) {
        return unaff_r4;
      }
      func_0x0c130d74(3);
      if (unaff_r5 != 1) break;
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_r6 + 0x2c) + 0xc) + 4))();
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c346094);
        func_0x0c135d60(1000);
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
      else {
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
    }
  } while( true );
}

