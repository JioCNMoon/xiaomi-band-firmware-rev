/* alwayson @ 0xc33f094 */

undefined4 alwayson(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  
  while( true ) {
    if (param_1 < 0) {
      func_0x0c130d74(3,uRam0c33f0e0,uRam0c33f0dc,0x1ca);
    }
    else if (*(char *)(unaff_r7 + 7) == '6') {
      func_0x0c130d74(6,uRam0c33f0e4,uRam0c33f0dc,0x1d0);
      return 0;
    }
    func_0x0c135d60(2000);
    if (unaff_r5 == 1) break;
    unaff_r5 = 1;
    param_1 = func_0x0c340c00();
  }
  return 0xffffffed;
}

