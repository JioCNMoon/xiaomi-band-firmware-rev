// dbc_factory_stage @ 0xc49a628  (FUN_0c3a2658)

void dbc_factory_stage(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  func_0x0c31ae44(0x2cba8da4,0);
  func_0x0c9e02d8(0);
  func_0x0c49a52c();
  uRam200d2cf0 = 0;
  iVar1 = func_0x0c9dcf28();
  if (iVar1 != 0) {
    uRam200d2cf0 = 1;
  }
  if ((iRam201126c8 != 0) && (iRam201126cc != 0)) {
    isArray(iRam201126c8,uRam200d2cf0);
    isArray(iRam201126cc,uRam200d2d0c);
  }
  func_0x0c4c9420(uRam20112738,uRam201127ac,0);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x16000f;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


