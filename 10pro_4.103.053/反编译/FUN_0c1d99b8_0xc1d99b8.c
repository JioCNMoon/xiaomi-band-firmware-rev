// FUN_0c1d99b8 @ 0xc1d99b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1d99b8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined8 uStack_130;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  undefined1 auStack_118 [184];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_4c;
  undefined4 auStack_44 [8];
  
  uStack_60 = 0x2cbc80c0;
  uStack_5c = 0x2cd78120;
  FUN_0ca4ef40(6,0,0x2cbcbb74,0x2cbcb8a4);
  if (param_1 != 0) {
    FUN_0c278508(param_1,0xc1d9601);
  }
  FUN_0c1d9628();
  if (iRam200fdf24 == 0) {
    iVar4 = 10;
    do {
      iRam200fdf24 = FUN_0c34b30c();
      if (iRam200fdf24 != 0) goto LAB_0c1d9a22;
      uStack_5c = 0x2cd780fc;
      uStack_60 = 0x2cbc80c0;
      iStack_58 = iVar4;
      FUN_0ca4ef40(3,0,0x2cbcbbb8,0x2cbcb8a4);
      bVar5 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar5);
    if (iRam200fdf24 == 0) {
      uStack_60 = 0x2cbc80c0;
      uStack_5c = 0x2cd780fc;
      FUN_0ca4ef40(3,0,0x2cbcbbec,0x2cbcb8a4);
    }
    else {
LAB_0c1d9a22:
      iStack_4c = iRam200fdf24;
      uVar1 = FUN_0c1d9534();
      FUN_0c34b3d4(iStack_4c,uVar1);
      iVar4 = FUN_0c1e919c();
      if (iVar4 != 0) {
        uStack_60 = 0x2cbc80c0;
        uStack_5c = 0x2cd780fc;
        FUN_0ca4ef40(3,0,0x2cbcbc18,0x2cbcb8a4);
        FUN_0c34b3b0(iRam200fdf24);
        iRam200fdf24 = 0;
      }
    }
  }
  else {
    uStack_60 = 0x2cbc80c0;
    uStack_5c = 0x2cd780fc;
    FUN_0ca4ef40(6,0,0x2cbcbb98,0x2cbcb8a4);
  }
  FUN_0c1df0e0();
  FUN_0c1e427c();
  iVar4 = FUN_0c54c764(0x2cbcbc4c,1);
  if (iVar4 == 0) {
    uStack_60 = 0x2cbc80c0;
    uStack_5c = 0x2cd78120;
    uVar2 = FUN_0ca4ef40(6,0,0x2cbcbc68,0x2cbcb8a4);
    return uVar2;
  }
  uVar2 = FUN_0c34ad0c(iRam200fdf24);
  if (uVar2 < 7) {
    auStack_44[0] = uRam2cd781f8;
    auStack_44[1] = uRam2cd781fc;
    auStack_44[2] = uRam2cd78200;
    auStack_44[3] = uRam2cd78204;
    auStack_44[4] = uRam2cd78208;
    auStack_44[5] = uRam2cd7820c;
    auStack_44[6] = uRam2cd78210;
    iStack_58 = auStack_44[uVar2];
  }
  else {
    iStack_58 = 0x2cc55624;
  }
  uStack_5c = 0x2cd78120;
  uStack_60 = 0x2cbc80c0;
  uVar3 = FUN_0ca4ef40(6,0,0x2cbcbc88,0x2cbcb8a4);
  if (uVar2 == 0) {
    uStack_5c = 0x2cd7815c;
    uStack_60 = 0x2cbc80c0;
    FUN_0ca4ef40(6,0,0x2cbcbcac,0x2cbcb8a4);
    uVar3 = FUN_0c34ad0c(iRam200fdf24);
    if (uVar3 != 4) {
      if (iRam200fdf24 != 0) {
        uVar2 = FUN_0c34ba98(iRam200fdf24,auStack_2e4,0x17);
        uVar2 = uVar2 & 0xff;
        if (uVar2 == 0) {
          uVar2 = (uint)bStack_2d8;
        }
        return uVar2;
      }
      return 7;
    }
  }
  else if (uVar2 == 4) {
    uStack_60 = 0x2cbc80c0;
    uStack_5c = 0x2cd781bc;
    uVar3 = FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
    if (cRam200fdf21 == '\0') {
      FUN_0c1e8ba4(0);
      FUN_0ca545cc(50000);
      uStack_130 = 0x2cd781ac2cbc80c0;
      FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
      if (cRam200fdf18 == '\0') {
        iVar4 = FUN_0c914d54(auStack_118,0xff);
        if (iVar4 == 0) {
          uRam200cebe0 = FUN_0ca4803c(auStack_118);
        }
        else {
          uStack_128 = FUN_0c914d40();
          uStack_130 = 0x2cd781ac2cbc80c0;
          FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4);
          uRam200cebe0 = 0x3039;
        }
        iVar4 = FUN_0c54c764(0x2cbcba8c,0);
        if (iVar4 == 0) {
          uStack_128 = bRam200cebe4 & 7;
        }
        else {
          uVar2 = FUN_0c54c948(0x2cbcbaac,4);
          uStack_128 = uVar2 & 7;
          bRam200cebe4 = bRam200cebe4 & 0xf8 | (byte)uStack_128;
          uRam200cebfc = (ushort)(uVar2 & 0xff) | (ushort)((uVar2 & 0xff) << 8);
          uRam200cebf9 = (undefined1)uVar2;
          uRam200cebfe = uRam200cebf9;
        }
        uStack_11c = (uint)bRam200cebe3;
        uStack_120 = (uint)bRam200cebe2;
        uStack_124 = (uint)uRam200cebe0;
        uStack_130 = 0x2cd781ac2cbc80c0;
        FUN_0ca4ef40(6,0,0x2cbcbacc,0x2cbcb8a4);
        FUN_0c1e7728();
        FUN_0cab33a8(&UNK_0c1e526d);
        FUN_0caaad0c(0xc1d9619);
        FUN_0c1e1e20();
        uStack_130 = 0x2cd781ac2cbc80c0;
        cRam200fdf18 = '\x01';
        FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4);
      }
      else {
        uStack_130 = 0x2cd781ac2cbc80c0;
        FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4);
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
      uStack_128 = (uint)bRam200fdf20;
      uStack_130 = 0x2cd781bc2cbc80c0;
      FUN_0ca4ef40(6,0,0x2cbcbb1c,0x2cbcb8a4);
      if (bRam200fdf20 == 0) {
        FUN_0c1dae78(0,0);
        FUN_0c1dadfc(0);
        if (iRam200fdf1c == 0) {
          iRam200fdf1c = FUN_0ca57fd4(0x60);
          if (iRam200fdf1c == 0) {
            iVar4 = FUN_0ca3dfe4(0x2cbcbb3c,0x93,0);
            uRam200fdf28 = 0x80c0;
            *(short *)(iVar4 + 6) = (short)iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar1 = FUN_0c1d9534();
          FUN_0c2809d0(uVar1,iRam200fdf1c);
        }
        uStack_130 = 0;
        FUN_0c280bc0(iRam200fdf1c,0xc1d95a9,10000,0);
      }
      else {
        FUN_0c1dae78(1,0);
        FUN_0c1dadfc(1);
      }
      cRam200fdf21 = 1;
      FUN_0c1deeb8();
      uStack_130 = 0x2cd781bc2cbc80c0;
      uVar2 = FUN_0ca4ef40(6,0,0x2cbcba54,0x2cbcb8a4);
      return uVar2;
    }
  }
  return uVar3;
}


