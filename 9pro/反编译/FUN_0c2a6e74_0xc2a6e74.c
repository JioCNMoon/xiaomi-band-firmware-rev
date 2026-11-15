//  @ 0xc2a6e74  (thumb)

void FUN_0c2a6e74(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  byte abStack_20 [8];
  byte abStack_18 [12];
  
  coprocessor_function2(0xc,0xb,3,in_cr2,in_cr10,in_cr9);
  coprocessor_function2(0xc,0xd,3,in_cr2,in_cr0,in_cr9);
  coprocessor_function2(0xc,0xe,3,in_cr2,in_cr6,in_cr9);
  func_0x0c2ea340(abStack_18,2,unaff_r6 >> 0x10,unaff_r7 + 5);
  func_0x0c2ea340(abStack_20,1);
  uVar2 = (uint)abStack_18[0];
  bRam200aad49 = abStack_18[0];
  uVar1 = (uint)abStack_20[0];
  bRam200aad48 = abStack_20[0];
  func_0x0c06b0e8(6,0x2c6d05bd,0x2c69aecc,0x2c6d227e,uVar2,uVar1);
  if (bRam200aad48 == 1) {
    uRam200cf158 = 3;
    func_0x0c06b0e8(6,0x2c6d0670,0x2c69aecc,0x2c6d227e,uVar2,uVar1);
    func_0x0c2a67c0();
    if (uRam200aa7e4 != 0 || uRam200aa7e4 < (5 < uRam200aa7e0)) {
      func_0x0c3b5b28();
      uRam200aa7e0 = 5;
      uRam200aa7e4 = 0;
    }
  }
  if (iRam200cf1a0 != 0) {
    func_0x0c1c2cf2();
  }
  uRam200cf138 = 0;
  uRam200cf134 = 0;
  uRam200cf12c = 0;
  uRam200cf130 = 0;
  uRam200cf174 = 0;
  FUN_0c2a6b78(iRam200cf1a0);
  return;
}


