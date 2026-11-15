//  @ 0xc238e14  (thumb)

undefined4 FUN_0c238e14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined8 in_d18;
  
  uVar1 = (uint)*(ushort *)(unaff_r6 + 4);
  *(undefined4 *)(uVar1 + unaff_r6) = param_4;
  if (unaff_r6 != 0) {
    VectorMultiplySubtract(in_d18,in_d18,4,0);
    unaff_r6 = 0x22;
    unaff_r4 = func_0x0c1bf09c();
    func_0x0c1baf58(unaff_r4,0x148,0x70);
    func_0x0c1c2f4a(unaff_r4,0xff,0);
    uVar1 = func_0x0c1c13a8();
    unaff_r5 = param_2;
  }
  func_0x0c1c2f3a(unaff_r4,uVar1,0);
  func_0x0c44f0f4(unaff_r4,0xff);
  func_0x0c1c2faa(unaff_r4,0);
  func_0x0c1f0074(unaff_r4,0);
  func_0x0c1c309a(unaff_r4,0x18,0);
  FUN_0c238cd4(unaff_r4,unaff_r5,unaff_r6);
  return unaff_r4;
}


