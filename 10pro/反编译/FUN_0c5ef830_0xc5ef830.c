// FUN_0c5ef830 @ 0xc5ef830  (FUN_0c3a2658)

undefined4 FUN_0c5ef830(void)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined4 uStack_14;
  
  uStack_20._0_4_ = 0;
  uStack_20._4_4_ = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  cVar1 = func_0x0c12bcd8();
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  uStack_18 = CONCAT31(uStack_18._1_3_,cVar1);
  uStack_20 = func_0x0c131664(0);
  func_0x0c5ed29c(0x2cbfb954,uStack_18 & 0xff);
  uStack_24 = 0;
  iVar2 = func_0x0c2296fc(0x2ccdb8c8,&uStack_20,&uStack_24,1,0);
  if (-1 < iVar2) {
    func_0x0c229650();
  }
  func_0x0c5ed29c(0x2cbfdd78);
  return 1;
}


