// FUN_0c1e8a88 @ 0xc1e8a88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1e8a88(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 auStack_118 [208];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_34 [7];
  
  if (param_2 < 7) {
    auStack_34[0] = uRam2cd781f8;
    auStack_34[1] = uRam2cd781fc;
    auStack_34[2] = uRam2cd78200;
    auStack_34[3] = uRam2cd78204;
    auStack_34[4] = uRam2cd78208;
    auStack_34[5] = uRam2cd7820c;
    auStack_34[6] = uRam2cd78210;
    uStack_40 = auStack_34[param_2];
    uStack_44 = 0x2cd781c8;
    uStack_48 = 0x2cbc80c0;
    FUN_0ca4ef40(6,0,0x2cbcbcd8,0x2cbcb8a4);
    if (param_2 == 4) {
      uStack_48 = 0x2cbc80c0;
      uStack_44 = 0x2cd781bc;
      FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
      if (cRam200fdf21 == '\0') {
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
          FUN_0ca4ef40(6,0,0x2cbcbacc,0x2cbcb8a4,0x2cbc80c0,0x2cd781ac,bVar3,uRam200cebe0,
                       uRam200cebe2,uRam200cebe3);
          FUN_0c1e7728();
          FUN_0cab33a8(0xc1e526d);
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
        cRam200fdf21 = 1;
        FUN_0c1deeb8();
        FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4,0x2cbc80c0,0x2cd781bc);
        return;
      }
    }
    else if (param_2 == 0) {
      uStack_48 = 0x2cbc80c0;
      uStack_44 = 0x2cd78188;
      FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
      if (cRam200fdf21 != '\0') {
        FUN_0c1db2bc();
        FUN_0c1e4770();
        FUN_0c1ec698();
        FUN_0c1e6e4c();
        FUN_0c1e64cc();
        FUN_0c1f0f88();
        FUN_0c1f0b60();
        FUN_0c1efd40();
        FUN_0c1e70e8();
        FUN_0c1e3c64();
        FUN_0c1f10e8();
        FUN_0c1f1088();
        uStack_48 = 0x2cbc80c0;
        uStack_44 = 0x2cd78188;
        cRam200fdf21 = 0;
        FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4);
        return;
      }
    }
  }
  else {
    uStack_40 = 0x2cc55624;
    uStack_48 = 0x2cbc80c0;
    uStack_44 = 0x2cd781c8;
    FUN_0ca4ef40(6,0,0x2cbcbcd8,0x2cbcb8a4);
  }
  return;
}


