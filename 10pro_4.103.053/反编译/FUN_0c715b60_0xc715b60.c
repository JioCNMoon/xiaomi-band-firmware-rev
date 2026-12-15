// FUN_0c715b60 @ 0xc715b60  (thumb)

undefined4 FUN_0c715b60(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam2010a6ac == '\0') {
    FUN_0c27e970(uRam200fdf10,0x2010a668,0xc715519);
    cRam2010a6ac = '\x01';
    uRam2010a668 = 0x2010a468;
  }
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c596e18(0x2010a468,0,0x200);
    if (param_2 != 0) {
      FUN_0ca4ecfc(0x2010a568,param_2,0x100);
    }
    FUN_0ca4ecfc(0x2010a468,param_1,0x100);
    FUN_0c27ea2c(0x2010a668);
    uVar1 = 0;
  }
  return uVar1;
}


