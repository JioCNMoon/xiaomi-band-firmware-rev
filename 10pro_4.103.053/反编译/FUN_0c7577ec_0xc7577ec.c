// FUN_0c7577ec @ 0xc7577ec  (thumb)

void FUN_0c7577ec(void)

{
  int iVar1;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 auStack_86 [30];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  if (iRam2010d5a0 != 0) {
    iVar1 = FUN_0c895cec();
    if (((iVar1 == 2) && (cRam2010d512 != '\0')) && (iRam2010d594 != 0)) {
      FUN_0c87eda8();
      if (iRam2010d49c != 0) {
        func_0x0c5963e8(iRam2010d49c,0x2cc89654);
      }
      func_0x0c596e18(auStack_86,0,0x76);
      uStack_5c = 0x28;
      uStack_90 = 0x2cc88768;
      uStack_8c = 0x20002;
      uStack_64 = 0x2cc88768;
      uStack_60 = 0x290002;
      uStack_38 = 0x2cc88768;
      uStack_30 = 0x50;
      uStack_88 = 0xf0;
      uStack_94 = 0x2cc89684;
      uStack_68 = 0x2cc89684;
      uStack_3c = 0x2cc89684;
      uStack_34 = 0x290029;
      FUN_0c87e98c(iRam2010d594,&uStack_94,3);
      FUN_0c87ec6c(iRam2010d594,0xffff);
      func_0x0c596248(iRam2010d594,0x70);
      func_0x0c597290(iRam2010d594,1,0x150,0x48);
      FUN_0c87eca4(iRam2010d594);
      uRam200e1e88 = 0;
      func_0x0c595c20(uRam2010d53c,0x2ccef414);
      func_0x0c595c20(uRam2010d548,0x2ccef414);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8955c,0x2cc89640,0x2cddac18);
  return;
}


