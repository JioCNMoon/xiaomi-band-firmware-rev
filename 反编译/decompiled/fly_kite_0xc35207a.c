/* fly_kite @ 0xc35207a */

/* WARNING: Instruction at (ram,0x0c35207c) overlaps instruction at (ram,0x0c35207a)
    */

void fly_kite(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  while( true ) {
    coprocessor_function2(2,4,6,in_cr11,in_cr14,in_cr5);
    if (unaff_r5 < 8) {
      uVar2 = func_0x0c34ec04(unaff_r5 * 2 + 0x1ec);
      *(undefined2 *)(unaff_r9 + unaff_r5 * 2) = uVar2;
      func_0x0c4c89d4(unaff_r7 + 4,0,0xb4);
      func_0x0c12a910(unaff_r7 + 4,0xb4);
      func_0x0c352864(unaff_r7 + 4);
    }
    if (unaff_r4 == 7) break;
    unaff_r4 = unaff_r4 + 1;
    if ((unaff_r4 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 8;
    }
    bVar1 = func_0x0c34ed18((unaff_r4 & 0xfe) + 0x100,uVar3);
    unaff_r5 = (uint)bVar1;
  }
  return;
}

