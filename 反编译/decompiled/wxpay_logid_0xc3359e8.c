/* wxpay_logid @ 0xc3359e8 */

int wxpay_logid(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      if (unaff_r5 == 2) {
        return unaff_r4;
      }
      unaff_r5 = 1;
    }
    else {
      iVar1 = (**(code **)(**(int **)(unaff_r6 + 0x20) + 4))();
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c335a30);
        func_0x0c135d60(1000);
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
      else {
        func_0x0c135d60(1000);
        unaff_r5 = 2;
      }
    }
    unaff_r4 = (**(code **)**(undefined4 **)(unaff_r6 + 0x20))();
    if (-1 < unaff_r4) break;
    func_0x0c130d74(3);
    in_ZR = unaff_r5 == 1;
  }
  return unaff_r4;
}

