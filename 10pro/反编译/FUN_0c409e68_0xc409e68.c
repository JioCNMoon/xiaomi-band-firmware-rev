// FUN_0c409e68 @ 0xc409e68  (thumb)

void FUN_0c409e68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    func_0x0c4c8cb8(param_1,unaff_r11[1],param_3);
    FUN_0c9884ec(unaff_r4,*unaff_r11);
    func_0x0c4c8500(unaff_r4,100,0);
    unaff_r8 = unaff_r8 + 1;
    func_0x0c4c83f0(unaff_r4,*unaff_r5,7,unaff_r5[2]);
    unaff_r6 = unaff_r6 + 2;
    if (unaff_r10 == unaff_r8) {
      return;
    }
    if (unaff_r8 == 3) break;
    param_1 = FUN_0c988474(*(undefined4 *)(unaff_r7 + 4));
    unaff_r9 = unaff_r9 + 1;
    *unaff_r9 = param_1;
    unaff_r11 = (undefined4 *)unaff_r5[8];
    if ((undefined4 *)unaff_r5[8] == (undefined4 *)0x0) {
      unaff_r11 = unaff_r6;
    }
    func_0x0c4c8628(param_1,0xa0,0x58);
    param_3 = 0;
    unaff_r4 = param_1;
    unaff_r5 = unaff_r5 + 5;
  }
  return;
}


