// FUN_0c5ef71c @ 0xc5ef71c  (thumb)

undefined4 FUN_0c5ef71c(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_54;
  byte abStack_50 [68];
  
  func_0x0c4c8980(abStack_50,0,0x40);
  abStack_50[0] = FUN_0c12bcd8(param_1);
  FUN_0c5ed29c(0x2cbfb91c,abStack_50[0]);
  uStack_54 = 0;
  iVar1 = FUN_0c2296fc(0x2cd4643c,abStack_50,&uStack_54,1,0);
  if (-1 < iVar1) {
    FUN_0c229650();
  }
  FUN_0c5ed29c(0x2cbfdd78);
  return 1;
}


