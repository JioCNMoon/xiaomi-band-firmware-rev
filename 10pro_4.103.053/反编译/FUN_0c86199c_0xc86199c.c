// FUN_0c86199c @ 0xc86199c  (thumb)

undefined4 FUN_0c86199c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdf8dcc;
  FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cc56d34);
  FUN_0c27ea2c(uRam201166a8);
  FUN_0c85f75c(1,0x2cc527fc);
  func_0x0c596e18(&uStack_c0,0,0xa8);
  uVar2 = 0;
  uVar3 = 0x2cc527fc;
  uStack_c0 = 0x60001;
  FUN_0ca4ef40(6,0,0x2ccbf498,0x2cc56d34,0x2cdf89b8,1,0,0x2cc527fc);
  uStack_b8 = 0x2cc527fc;
  uStack_bc = 0;
  iVar1 = FUN_0c862528(&uStack_c0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34,0x2cdf89b8,iVar1,uVar2,uVar3);
  return 0;
}


