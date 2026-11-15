//  @ 0xc2001a0  (thumb)

void FUN_0c2001a0(void)

{
  undefined2 *puVar1;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0();
  *unaff_r7 = 0x90007;
  puVar1 = (undefined2 *)func_0x0c071170(*unaff_r5 + 4);
  unaff_r7[2] = puVar1;
  if (puVar1 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c691e2b,0x2c68a8b2,0x2c694dd0);
  }
  else {
    *puVar1 = (short)*unaff_r5;
    func_0x0c4349f0(unaff_r7[2] + 2,unaff_r5[1],*unaff_r5);
    func_0x0c433d4c();
    func_0x0c070790(unaff_r7[2]);
    func_0x0c06b0e8(4,0x2c649110,0x2c68a8b2,0x2c694dd0);
  }
  func_0x0c070790(*(undefined4 *)(*unaff_r4 + 4));
  *(undefined4 *)(*unaff_r4 + 4) = 0;
  func_0x0c070790();
  *unaff_r4 = 0;
  if (iRam200c9cc0 != 0) {
    func_0x0c1d8698();
    iRam200c9cc0 = 0;
  }
  iRam200c9cc0 = FUN_0c1da288(&UNK_0c2839a5,20000,0);
  return;
}


