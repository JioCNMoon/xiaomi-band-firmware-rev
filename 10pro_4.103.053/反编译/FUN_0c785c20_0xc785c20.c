// FUN_0c785c20 @ 0xc785c20  (thumb)

void FUN_0c785c20(void)

{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  cRam2010f8b5 = cRam2010f8b5 + '\x01';
  uStack_20 = 0x2cc39684;
  uStack_1c = 2;
  FUN_0ca4ef40(6,0,0x2cc93e2c,0x2cc93848,0x2cddf23c,2,100);
  FUN_0c785ba0(0xb,9,&uStack_20);
  if ('\t' < cRam2010f8b5) {
    FUN_0c7871fc(1);
    uRam2010f8bd = 0;
    if (iRam2010f8b8 != 0) {
      func_0x0c596ec8();
      iRam2010f8b8 = 0;
      return;
    }
  }
  return;
}


