/* __defineSetter__ @ 0xc409eb8 */

void __defineSetter__(void)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  undefined4 *unaff_r11;
  
  while( true ) {
    func_0x0c4c8d0c(unaff_r4,unaff_r11[1],0);
    func_0x0c988540(unaff_r4,*unaff_r11);
    func_0x0c4c8554(unaff_r4,100,0);
    unaff_r8 = unaff_r8 + 1;
    func_0x0c4c8444(unaff_r4,*unaff_r5,7,unaff_r5[2]);
    unaff_r6 = unaff_r6 + 2;
    if (unaff_r10 == unaff_r8) {
      return;
    }
    if (unaff_r8 == 3) break;
    unaff_r4 = func_0x0c9884c8(*(undefined4 *)(unaff_r7 + 4));
    unaff_r9 = unaff_r9 + 1;
    *unaff_r9 = unaff_r4;
    unaff_r11 = (undefined4 *)unaff_r5[8];
    if ((undefined4 *)unaff_r5[8] == (undefined4 *)0x0) {
      unaff_r11 = unaff_r6;
    }
    func_0x0c4c867c(unaff_r4,0xa0,0x58);
    unaff_r5 = unaff_r5 + 5;
  }
  return;
}

