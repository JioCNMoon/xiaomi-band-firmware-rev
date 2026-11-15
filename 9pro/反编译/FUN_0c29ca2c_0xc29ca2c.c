// FUN_0c29ca2c @ 0xc29ca2c  (thumb)

void FUN_0c29ca2c(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c1c303a(unaff_r8,param_1,0);
    sVar2 = setUTCMilliseconds((int)*(short *)(unaff_r11 + 0xca));
    func_0x0c1e4450(unaff_r8,0x2c7af0ac,(int)sVar2);
    func_0x0c1c308a(unaff_r8,1,0);
    func_0x0c1bafe2(unaff_r8,8,0xffffffde,0);
    uVar5 = func_0x0c1debbc(unaff_r4);
    func_0x0c42a288();
    func_0x0c2eee14(uVar5,0x200cef20,0x66,0);
    func_0x0c1e4450(uVar5,0x2c64bb12,0x2c6cd0d5);
    func_0x0c1bc8b8(uVar5,unaff_r8,0x13);
    uVar6 = func_0x0c1debbc(unaff_r4);
    uVar7 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar6,uVar7,0);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar6,uVar7,0);
    if (cRam200c9008 == '\x11') {
      uVar7 = FUN_0c29b720();
      *unaff_r7 = uVar7;
      uVar7 = FUN_0c29b746(unaff_r11);
    }
    else {
      uVar7 = FUN_0c29b746(unaff_r11);
      *unaff_r7 = uVar7;
      uVar7 = FUN_0c29b720(unaff_r11);
    }
    func_0x0c1e4450(uVar6,0x2c6c1e50,*unaff_r7,uVar7);
    func_0x0c1c303a(uVar6,0xffd5e3f3,0);
    func_0x0c1c308a(uVar6,1,0);
    func_0x0c1bafe2(uVar6,4,0x10,0xfffffff8);
    if (unaff_r7[2] != 0) {
      func_0x0c1bafe2(unaff_r8,7,0x22,0);
      func_0x0c1bc8b8(uVar5,unaff_r8,0x10);
      func_0x0c1bafe2(unaff_r10,3,0xfffffff0,0x38);
      func_0x0c1bafe2(unaff_r5,3,0xffffffe8,8);
      func_0x0c1bafe2(uVar6,6,0xfffffff0,0xfffffff8);
    }
    if (cRam200c9008 == '\t') {
      uVar7 = FUN_0c29b746(unaff_r11);
      func_0x0c1e4450(uVar6,0x2c6c1e55,uVar7);
      uVar7 = func_0x0c1debbc(unaff_r4);
      func_0x0c2eee14(uVar7,0x200c9c9c,0xff,0);
      func_0x0c1c303a(uVar7,0xffd5e3f3,0);
      func_0x0c1e4450(uVar7,0x2c64bb12,0x2c65f041);
      func_0x0c1bc8b8(uVar7,uVar6,0x11);
      uVar6 = func_0x0c1debbc(unaff_r4);
      func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
      func_0x0c1c303a(uVar6,0xffd5e3f3,0);
      uVar8 = FUN_0c29b720(unaff_r11);
      func_0x0c1e4450(uVar6,0x2c6c1e55,uVar8);
      func_0x0c1bc8b8(uVar6,uVar7,0x11);
    }
    else {
      func_0x0c1c30aa(uVar6,0);
    }
    if (cRam200c9008 == '\x11') {
      func_0x0c1bafe2(unaff_r8,7,0x22,0);
      func_0x0c1bc8b8(uVar5,unaff_r8,0x13,0);
      func_0x0c1c30aa(unaff_r8,0,0);
    }
    while( true ) {
      unaff_r7[5] = unaff_r7[5] + 0x96;
      unaff_r7[4] = unaff_r7[4] + 0x62;
      if (unaff_r7[5] == unaff_r7[1]) {
        iVar3 = func_0x0c1debbc();
        if (iVar3 != 0) {
          func_0x0c1b913a(iVar3,0x130);
          uVar5 = func_0x0c2f3b20(0x200c90b8);
          func_0x0c1c305a(iVar3,uVar5,0);
          func_0x0c1c303a(iVar3,0xff999999,0);
          uVar5 = func_0x0c0645e0(0x2c6ccdc5);
          func_0x0c1e4450(iVar3,0x2c64bb12,uVar5);
          func_0x0c1c308a(iVar3,2,0);
          func_0x0c1bafe2(iVar3,2,0,(int)(short)((short)unaff_r7[3] * 0x96 + 8));
          iVar4 = func_0x0c1bf09c();
          if (iVar4 != 0) {
            func_0x0c1ba638();
            func_0x0c1b916c(iVar4,0x14);
            func_0x0c1bc8b8(iVar4,iVar3,0xe);
          }
        }
        return;
      }
      unaff_r11 = FUN_0c29be08(unaff_r7[4]);
      if (unaff_r11 != 0) break;
      func_0x0c06b0e8(3,0x2c6ccd8b,0x2c6b7ebf,0x2c6cf245);
    }
    unaff_r4 = func_0x0c1bf09c();
    func_0x0c1bbaba(unaff_r4,0x10);
    func_0x0c1c2faa(unaff_r4,0);
    func_0x0c1f0074(unaff_r4,0);
    func_0x0c1c2f3a(unaff_r4,0xff222222,0);
    func_0x0c1baf58(unaff_r4,0x150,0x8e);
    func_0x0c1c309a(unaff_r4,0x18,0);
    func_0x0c1bafe2(unaff_r4,2,0,(int)*(short *)(unaff_r7 + 5));
    func_0x0c1c1158(unaff_r4,&UNK_0c31be65,7,0);
    uVar5 = func_0x0c2e6c74();
    unaff_r7[2] = uVar5;
    uVar5 = func_0x0c1deba0(unaff_r4);
    uVar1 = *(ushort *)(unaff_r11 + 200);
    if (99 < uVar1) {
      if (uVar1 != 0x12d) goto LAB_0c29c8bc;
LAB_0c29cc9c:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cc971;
      uVar7 = 0x2c6cc9a0;
      goto LAB_0c29cc38;
    }
    switch(uVar1) {
    case 0:
    case 99:
      uVar6 = 0x2c6cc795;
      if ((uRam200a9fb0 & 8) == 0) {
        uVar6 = 0x2c6cc7c4;
      }
      if ((uRam200a9fb0 & 1) != 0) {
        uVar6 = 0x2c6cc7f3;
      }
      uVar7 = 0x2c6cc8b2;
      goto code_r0x0c29c8ec;
    case 1:
      uVar6 = 0x2c6cc822;
      if ((uRam200a9fb0 & 8) == 0) {
        uVar6 = 0x2c6cc852;
      }
      if ((uRam200a9fb0 & 1) != 0) {
        uVar6 = 0x2c6cc882;
      }
      uVar7 = 0x2c6cc8e1;
code_r0x0c29c8ec:
      if ((uRam200a9fb0 & 4) != 0) {
        uVar6 = uVar7;
      }
      goto LAB_0c29c8f0;
    case 2:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cc911;
      uVar7 = 0x2c6cc941;
      break;
    case 3:
    case 8:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cc9cf;
      uVar7 = 0x2c6cc9fe;
      break;
    case 4:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cca8b;
      uVar7 = 0x2c6ccabc;
      break;
    case 5:
    case 6:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cca2d;
      uVar7 = 0x2c6cca5c;
      break;
    case 7:
      goto LAB_0c29cc9c;
    case 0xd:
    case 0xe:
    case 0x21:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccba9;
      uVar7 = 0x2c6ccbd8;
      break;
    case 0xf:
    case 0x1a:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccb4b;
      uVar7 = 0x2c6ccb7a;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccaed;
      uVar7 = 0x2c6ccb1c;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccd1d;
      uVar7 = 0x2c6ccd4a;
      break;
    case 0x14:
    case 0x1f:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccc63;
      uVar7 = 0x2c6ccc92;
      break;
    case 0x1d:
    case 0x1e:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6ccc07;
      uVar7 = 0x2c6ccc35;
      break;
    default:
LAB_0c29c8bc:
      uVar6 = 0x2c6cc7c4;
      goto LAB_0c29c8f0;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      iVar3 = FUN_0c29a670();
      uVar6 = 0x2c6cccc1;
      uVar7 = 0x2c6cccef;
    }
LAB_0c29cc38:
    if (iVar3 != 0) {
      uVar6 = uVar7;
    }
LAB_0c29c8f0:
    func_0x0c1e17d8(uVar5,uVar6);
    func_0x0c1baf58(uVar5,0x150,0x8e);
    func_0x0c1bafe2(uVar5,9,0);
    unaff_r5 = func_0x0c1debbc(unaff_r4);
    uVar5 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(unaff_r5,uVar5,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(unaff_r5,uVar5,0);
    uVar5 = FUN_0c29bdb0(unaff_r11);
    func_0x0c1e4450(unaff_r5,0x2c64bb12,uVar5);
    func_0x0c1c308a(unaff_r5,1,0);
    iVar3 = func_0x0c1bb09c(unaff_r5);
    if (199 < iVar3) {
      func_0x0c1e44d8(unaff_r5,3);
      func_0x0c1b913a(unaff_r5,200);
    }
    func_0x0c1bafe2(unaff_r5,1,0x10,8);
    iVar3 = setDate(unaff_r11);
    if (iVar3 != 0) {
      uVar5 = func_0x0c1deba0(unaff_r4);
      func_0x0c1e17d8(uVar5,0x2c6ccda6);
      func_0x0c1bc8b8(uVar5,unaff_r5,0x14,0);
      if (unaff_r7[2] != 0) {
        func_0x0c1bafe2(unaff_r5,3,0xffffffe8,8);
        func_0x0c1bc8b8(uVar5,unaff_r5,0x11,0);
      }
    }
    unaff_r10 = func_0x0c1debbc(unaff_r4);
    uVar5 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(unaff_r10,uVar5,0);
    uVar5 = FUN_0c29b4f8(*(undefined2 *)(unaff_r11 + 200));
    func_0x0c1e4450(unaff_r10,0x2c64bb12,uVar5);
    func_0x0c1bafe2(unaff_r10,1,0x10,0x38);
    iVar3 = func_0x0c1bb09c(unaff_r10);
    if (0xa2 < iVar3) {
      func_0x0c1e44d8(unaff_r10,3);
      func_0x0c1b913a(unaff_r10,0xa3);
    }
    unaff_r8 = func_0x0c1debbc(unaff_r4);
    uVar5 = func_0x0c2f3b20(0x200cba94);
    func_0x0c1c305a(unaff_r8,uVar5,0);
    param_1 = func_0x0c1c13ec();
  } while( true );
}


