//  @ 0xc2a9fe8  (thumb)

void FUN_0c2a9fe8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int unaff_r4;
  uint unaff_r6;
  int in_stack_00000270;
  byte abStack_11 [5];
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)(unaff_r4 + 8);
  *(short *)(in_stack_00000270 + 6) = (short)uStack_c;
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c698273,0x2c6d1364,0x2c6d1d0b);
  }
  else {
    func_0x0c06b0e8(6,0x2c69cbf5,0x2c6d1364,0x2c6d1d0b);
    iRam200cf1a4 = param_2;
    func_0x0c3be6bc(param_2,1);
    iRam200cf19c = func_0x0c071170(0x58);
    if (iRam200cf19c == 0) {
      func_0x0c06b0e8(3,0x2c69cc2c,0x2c6d1364,0x2c6d1d0b);
    }
    func_0x0c066740(iRam200cf19c,0x58);
    func_0x0c06b0e8(6,0x2c6d1378,0x2c6d0b82,0x2c6d1d0b,unaff_r6 >> 0x10);
    if (unaff_r6 >> 0x10 == 1) {
      abStack_11[0] = 0;
      setInterval(abStack_11,1,0x2c68b14e);
      uRam200cf140 = (uint)abStack_11[0];
      uVar1 = (undefined1)(unaff_r6 >> 0x10);
      uRam200cf145 = uVar1;
      FUN_0c2a3ea0();
      uRam200cf144 = uVar1;
    }
    else {
      uRam200cf144 = 0;
      FUN_0c2a4d74();
    }
    uRam200cf17c = func_0x0c3b4534(0x40001,&UNK_0c3254b9,0);
  }
  return;
}


