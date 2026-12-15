// FUN_0c9122c8 @ 0xc9122c8  (thumb)

undefined4 FUN_0c9122c8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uStack_dc = 0xa0008;
  uStack_d8 = *param_1;
  uStack_d4 = param_1[1];
  uStack_d0 = param_1[2];
  uStack_cc = param_1[3];
  uStack_c8 = param_1[4];
  uStack_c4 = param_1[5];
  if ((uint)bRam2011a9cb + (uint)bRam2011a9ca + (uint)bRam2011a9c8 + (uint)bRam2011a9c9 == 0) {
    FUN_0ca4ef40(4,0,0x2ccda1b8,0x2ccda198,0x2ce067d4);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c8ee76c(&uStack_dc,0);
  }
  return uVar1;
}


