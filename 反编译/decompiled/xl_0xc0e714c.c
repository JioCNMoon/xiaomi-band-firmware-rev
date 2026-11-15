/* xl @ 0xc0e714c */

undefined4 xl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  while( true ) {
    *unaff_r7 = param_4;
    iVar1 = func_0x0c126990(param_1);
    if (-1 < iVar1) {
      uVar2 = *(uint *)(unaff_r4 + 0x24) | unaff_r6;
      *(uint *)(unaff_r4 + 0x24) = uVar2;
      if (uVar2 != 0) {
        func_0x0c110b98();
        func_0x0c12a33c(unaff_r4 + 0x18,unaff_r7 + 1);
        if ((int)unaff_r7[1] < 1) {
          func_0x0c147124(unaff_r4 + 0x18);
        }
      }
      func_0x0c1269d0(unaff_r5);
    }
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r8) break;
    param_4 = *(undefined4 *)(unaff_r4 + 0x28);
    param_1 = unaff_r4 + 8;
    unaff_r5 = param_1;
  }
  func_0x0c1269d0();
  return 0;
}

