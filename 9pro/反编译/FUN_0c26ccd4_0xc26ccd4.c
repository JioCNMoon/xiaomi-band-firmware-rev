// FUN_0c26ccd4 @ 0xc26ccd4  (thumb)

void FUN_0c26ccd4(void)

{
  int iVar1;
  longlong lVar2;
  
  if (iRam200cd9b0 != 0) {
    FUN_0c3cbc80(iRam200cd9b0,10000);
    FUN_0c3cc9fc(iRam200cd9b0,0);
  }
  uRam200a8af0 = uRam200b5c94;
  if ((iRam200cd9b0 != 0) && (lVar2 = FUN_0c2606ac(0x13), lVar2 != 0)) {
    FUN_0c06b0e8(6,0x2c6b7fda,0x2c6bf31a,0x2c6b932c);
    FUN_0c3cbd10(iRam200cd9b0,2);
    FUN_0c3cc800(iRam200cd9b0,1);
    if (iRam200cd9ac == 0) {
      iVar1 = iRam200b5ca4;
      if (iRam200b5ca4 < 10000) {
        iVar1 = 10000;
      }
      iRam200cd9ac = FUN_0c1da288(&UNK_0c2ecd7d,iVar1);
    }
    uRam200cda94 = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c2ed0fd,0);
  }
  return;
}


