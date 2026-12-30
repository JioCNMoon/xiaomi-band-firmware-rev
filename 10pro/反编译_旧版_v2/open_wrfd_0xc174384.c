// open_wrfd @ 0xc174384  (FUN_0c3a2658)

void open_wrfd(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  
  iStack_c = param_2;
  uRam20100770 = FUN_0c15f85c();
  func_0x0c4c8598(0);
  func_0x0c4c8128(0,6);
  uVar1 = func_0x0c4c8190(1,0);
  func_0x0c4c83c0(0x41,0x2ccd024d,uVar1);
  func_0x0c4c8128(0x2a,7);
  uVar1 = func_0x0c4c8190(5,0);
  func_0x0c4c83c0(0x41,0x2ccd024d,uVar1);
  h9l();
  iStack_c = 0;
  while (iVar2 = func_0x0c4c9170(&iStack_c), 0 < iVar2) {
    func_0x0c135d0c(iStack_c * 1000);
  }
  func_0x0c4c83c0(0x41,0x2ccd0261);
  do {
    componentList(0xf);
    uVar1 = func_0x0c15fc8e(0xffff,0,0xffffffff);
    func_0x0c4c83c0(0x4c1,0x2ccd0283,uVar1);
  } while( true );
}


