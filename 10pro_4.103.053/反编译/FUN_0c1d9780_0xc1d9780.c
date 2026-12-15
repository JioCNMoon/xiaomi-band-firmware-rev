// FUN_0c1d9780 @ 0xc1d9780  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1d9780(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 auStack_118 [256];
  
  FUN_0c1e8ba4(0);
  FUN_0ca545cc(50000);
  FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac);
  if (cRam200fdf18 == '\0') {
    iVar1 = FUN_0c914d54(auStack_118,0xff);
    if (iVar1 == 0) {
      uRam200cebe0 = FUN_0ca4803c(auStack_118);
    }
    else {
      uVar2 = FUN_0c914d40();
      FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac,uVar2);
      uRam200cebe0 = 0x3039;
    }
    iVar1 = FUN_0c54c764(0x2cbcba8c,0);
    if (iVar1 == 0) {
      bVar3 = bRam200cebe4 & 7;
    }
    else {
      bRam200cebf9 = FUN_0c54c948(0x2cbcbaac,4);
      bVar3 = bRam200cebf9 & 7;
      bRam200cebe4 = bRam200cebe4 & 0xf8 | bVar3;
      uRam200cebfc = CONCAT11(bRam200cebf9,bRam200cebf9);
      bRam200cebfe = bRam200cebf9;
    }
    FUN_0ca4ef40(6,0,0x2cbcbacc,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac,bVar3,uRam200cebe0,uRam200cebe2,
                 uRam200cebe3);
    FUN_0c1e7728();
    FUN_0cab33a8(&UNK_0c1e526d);
    FUN_0caaad0c(0xc1d9619);
    FUN_0c1e1e20();
    cRam200fdf18 = '\x01';
    FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac);
  }
  FUN_0c1e9140();
  FUN_0c1ec598();
  FUN_0c1f0af8();
  FUN_0c1f0f58();
  FUN_0c1efb90();
  FUN_0c1e70c8();
  FUN_0c1e3c4c();
  FUN_0c1e62fc();
  FUN_0c1e4758();
  FUN_0c1e6bb8();
  FUN_0c1db220();
  FUN_0c1db2d4(0);
  FUN_0c1e6490();
  FUN_0c1f10b8();
  FUN_0c1f1058();
  FUN_0ca4ef40(6,0,0x2cbcbb1c,0x2cbcb8a4,0x2cbc80c0,0x2cd781bc,cRam200fdf20);
  if (cRam200fdf20 == '\0') {
    FUN_0c1dae78(0,0);
    FUN_0c1dadfc(0);
    if (iRam200fdf1c == 0) {
      iRam200fdf1c = FUN_0ca57fd4(0x60);
      if (iRam200fdf1c == 0) {
        iVar1 = FUN_0ca3dfe4(0x2cbcbb3c,0x93,0);
        uRam200fdf28 = 0x80c0;
        *(short *)(iVar1 + 6) = (short)iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar2 = FUN_0c1d9534();
      FUN_0c2809d0(uVar2,iRam200fdf1c);
    }
    FUN_0c280bc0(iRam200fdf1c,0xc1d95a9,10000,0,0);
  }
  else {
    FUN_0c1dae78(1,0);
    FUN_0c1dadfc(1);
  }
  uRam200fdf21 = 1;
  FUN_0c1deeb8();
  FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4,0x2cbc80c0,0x2cd781bc);
  return;
}


