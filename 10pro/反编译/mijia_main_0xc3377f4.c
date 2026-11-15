// mijia_main @ 0xc3377f4  (FUN_0c3a2658)

undefined4 mijia_main(void)

{
  int iVar1;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int iStack_18;
  undefined2 uStack_14;
  
  func_0x0c135d0c(17000);
  _uStack_1c = CONCAT22(uStack_1a,0x1dd);
  iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c,2);
  if (iVar1 == 0) {
    func_0x0c135d0c(64000);
    uStack_14 = 0;
    uStack_1a = 0;
    uStack_1c = 0xc003;
    iStack_18 = iVar1;
    iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb63dac);
      func_0x0c130d20(3,0x2cb64af4,0x2cd05f60);
      return 0xffffffff;
    }
    func_0x0c135d0c(12000);
    _uStack_1c = CONCAT22(uStack_1a,0x1d0);
    iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c,2);
    if (iVar1 == 0) {
      func_0x0c135d0c(18000);
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb63d88);
  func_0x0c130d20(3,0x2cb64ac8);
  return 0xffffffff;
}


