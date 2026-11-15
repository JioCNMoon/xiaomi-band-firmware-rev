//  @ 0xc29c5a0  (thumb)

void FUN_0c29c5a0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_48;
  int iStack_38;
  int iStack_34;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6cd062,0x2c6cf3eb);
  }
  else {
    FUN_0c29c518();
    func_0x0c2f3a00(param_2);
    uVar4 = func_0x0c0645e0(0x2c6ccd77);
    iVar5 = func_0x0c4340b0(param_2,uVar4,1,0);
    if (iVar5 != 0) {
      iVar5 = func_0x0c1c073c(iVar5,0xffffffff);
      if (iVar5 != 0) {
        func_0x0c1c303a(iVar5,0xffffffff,0);
      }
      func_0x0c3be6bc(param_2,1);
      uVar4 = func_0x0c1bf09c(param_2);
      func_0x0c1baf58(uVar4,0x150,0x1a8);
      func_0x0c1bea14(uVar4,0xc);
      func_0x0c1be9ee(uVar4,0);
      func_0x0c1bbaba(uVar4,0x20);
      func_0x0c1bafe2(uVar4,2,0,0x38);
      uVar6 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uVar4,uVar6,0);
      func_0x0c1c2faa(uVar4,0);
      func_0x0c1c309a(uVar4,0);
      func_0x0c1f0074(uVar4,0);
      uVar1 = *(ushort *)(iRam200b9684 + 0xa0c);
      iStack_38 = iRam200b9684 + 0xa0e;
      for (iStack_34 = 0; iStack_34 != (uint)uVar1 * 0x96; iStack_34 = iStack_34 + 0x96) {
        iVar5 = FUN_0c29be08(iStack_38);
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c6ccd8b,0x2c6b7ebf,0x2c6cf245);
          goto LAB_0c29c72c;
        }
        uVar6 = func_0x0c1bf09c(uVar4);
        func_0x0c1bbaba(uVar6,0x10);
        func_0x0c1c2faa(uVar6,0);
        func_0x0c1f0074(uVar6,0);
        func_0x0c1c2f3a(uVar6,0xff222222,0);
        func_0x0c1baf58(uVar6,0x150,0x8e);
        func_0x0c1c309a(uVar6,0x18,0);
        func_0x0c1bafe2(uVar6,2,0,(int)(short)iStack_34);
        func_0x0c1c1158(uVar6,&UNK_0c31be65,7,0);
        iVar7 = func_0x0c2e6c74();
        uVar8 = func_0x0c1deba0(uVar6);
        uVar2 = *(ushort *)(iVar5 + 200);
        if (99 < uVar2) {
          if (uVar2 != 0x12d) goto LAB_0c29c8bc;
LAB_0c29cc9c:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cc971;
          uVar11 = 0x2c6cc9a0;
          goto LAB_0c29cc38;
        }
        switch(uVar2) {
        case 0:
        case 99:
          uVar9 = 0x2c6cc795;
          if ((uRam200a9fb0 & 8) == 0) {
            uVar9 = 0x2c6cc7c4;
          }
          if ((uRam200a9fb0 & 1) != 0) {
            uVar9 = 0x2c6cc7f3;
          }
          uVar11 = 0x2c6cc8b2;
          goto code_r0x0c29c8ec;
        case 1:
          uVar9 = 0x2c6cc822;
          if ((uRam200a9fb0 & 8) == 0) {
            uVar9 = 0x2c6cc852;
          }
          if ((uRam200a9fb0 & 1) != 0) {
            uVar9 = 0x2c6cc882;
          }
          uVar11 = 0x2c6cc8e1;
code_r0x0c29c8ec:
          if ((uRam200a9fb0 & 4) != 0) {
            uVar9 = uVar11;
          }
          goto LAB_0c29c8f0;
        case 2:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cc911;
          uVar11 = 0x2c6cc941;
          break;
        case 3:
        case 8:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cc9cf;
          uVar11 = 0x2c6cc9fe;
          break;
        case 4:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cca8b;
          uVar11 = 0x2c6ccabc;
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
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cca2d;
          uVar11 = 0x2c6cca5c;
          break;
        case 7:
          goto LAB_0c29cc9c;
        case 0xd:
        case 0xe:
        case 0x21:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccba9;
          uVar11 = 0x2c6ccbd8;
          break;
        case 0xf:
        case 0x1a:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccb4b;
          uVar11 = 0x2c6ccb7a;
          break;
        case 0x10:
        case 0x11:
        case 0x1b:
        case 0x1c:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccaed;
          uVar11 = 0x2c6ccb1c;
          break;
        case 0x12:
        case 0x20:
        case 0x31:
        case 0x39:
        case 0x3a:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccd1d;
          uVar11 = 0x2c6ccd4a;
          break;
        case 0x14:
        case 0x1f:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccc63;
          uVar11 = 0x2c6ccc92;
          break;
        case 0x1d:
        case 0x1e:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6ccc07;
          uVar11 = 0x2c6ccc35;
          break;
        default:
LAB_0c29c8bc:
          uVar9 = 0x2c6cc7c4;
          goto LAB_0c29c8f0;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
          iVar10 = FUN_0c29a670();
          uVar9 = 0x2c6cccc1;
          uVar11 = 0x2c6cccef;
        }
LAB_0c29cc38:
        if (iVar10 != 0) {
          uVar9 = uVar11;
        }
LAB_0c29c8f0:
        func_0x0c1e17d8(uVar8,uVar9);
        func_0x0c1baf58(uVar8,0x150,0x8e);
        func_0x0c1bafe2(uVar8,9,0);
        uVar8 = func_0x0c1debbc(uVar6);
        uVar9 = func_0x0c2f3b20(0x200c90a8);
        func_0x0c1c305a(uVar8,uVar9,0);
        uVar9 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar8,uVar9,0);
        uVar9 = FUN_0c29bdb0(iVar5);
        func_0x0c1e4450(uVar8,0x2c64bb12,uVar9);
        func_0x0c1c308a(uVar8,1,0);
        iVar10 = func_0x0c1bb09c(uVar8);
        if (199 < iVar10) {
          func_0x0c1e44d8(uVar8,3);
          func_0x0c1b913a(uVar8,200);
        }
        func_0x0c1bafe2(uVar8,1,0x10,8);
        iVar10 = setDate(iVar5);
        if (iVar10 != 0) {
          uVar9 = func_0x0c1deba0(uVar6);
          func_0x0c1e17d8(uVar9,0x2c6ccda6);
          func_0x0c1bc8b8(uVar9,uVar8,0x14,0,0);
          if (iVar7 != 0) {
            func_0x0c1bafe2(uVar8,3,0xffffffe8,8);
            func_0x0c1bc8b8(uVar9,uVar8,0x11,0,0);
          }
        }
        uVar9 = func_0x0c1debbc(uVar6);
        uVar11 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar9,uVar11,0);
        uVar11 = FUN_0c29b4f8(*(undefined2 *)(iVar5 + 200));
        func_0x0c1e4450(uVar9,0x2c64bb12,uVar11);
        func_0x0c1bafe2(uVar9,1,0x10,0x38);
        iVar10 = func_0x0c1bb09c(uVar9);
        if (0xa2 < iVar10) {
          func_0x0c1e44d8(uVar9,3);
          func_0x0c1b913a(uVar9,0xa3);
        }
        uVar11 = func_0x0c1debbc(uVar6);
        uVar12 = func_0x0c2f3b20(0x200cba94);
        func_0x0c1c305a(uVar11,uVar12,0);
        uVar12 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar11,uVar12,0);
        sVar3 = setUTCMilliseconds((int)*(short *)(iVar5 + 0xca));
        func_0x0c1e4450(uVar11,0x2c7af0ac,(int)sVar3);
        func_0x0c1c308a(uVar11,1,0);
        func_0x0c1bafe2(uVar11,8,0xffffffde,0);
        uVar12 = func_0x0c1debbc(uVar6);
        func_0x0c42a288();
        func_0x0c2eee14(uVar12,0x200cef20,0x66,0);
        func_0x0c1e4450(uVar12,0x2c64bb12,0x2c6cd0d5);
        func_0x0c1bc8b8(uVar12,uVar11,0x13,0,0);
        uVar13 = func_0x0c1debbc(uVar6);
        uVar14 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar13,uVar14,0);
        uVar14 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar13,uVar14,0);
        if (cRam200c9008 == '\x11') {
          uStack_48 = FUN_0c29b720();
          uVar14 = FUN_0c29b746(iVar5);
        }
        else {
          uStack_48 = FUN_0c29b746(iVar5);
          uVar14 = FUN_0c29b720(iVar5);
        }
        func_0x0c1e4450(uVar13,0x2c6c1e50,uStack_48,uVar14);
        func_0x0c1c303a(uVar13,0xffd5e3f3,0);
        func_0x0c1c308a(uVar13,1,0);
        func_0x0c1bafe2(uVar13,4,0x10,0xfffffff8);
        if (iVar7 != 0) {
          func_0x0c1bafe2(uVar11,7,0x22,0);
          func_0x0c1bc8b8(uVar12,uVar11,0x10,0,0);
          func_0x0c1bafe2(uVar9,3,0xfffffff0,0x38);
          func_0x0c1bafe2(uVar8,3,0xffffffe8,8);
          func_0x0c1bafe2(uVar13,6,0xfffffff0,0xfffffff8);
        }
        if (cRam200c9008 == '\t') {
          uVar8 = FUN_0c29b746(iVar5);
          func_0x0c1e4450(uVar13,0x2c6c1e55,uVar8);
          uVar8 = func_0x0c1debbc(uVar6);
          func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
          func_0x0c1c303a(uVar8,0xffd5e3f3,0);
          func_0x0c1e4450(uVar8,0x2c64bb12,0x2c65f041);
          func_0x0c1bc8b8(uVar8,uVar13,0x11,0,0);
          uVar6 = func_0x0c1debbc(uVar6);
          func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
          func_0x0c1c303a(uVar6,0xffd5e3f3,0);
          uVar9 = FUN_0c29b720(iVar5);
          func_0x0c1e4450(uVar6,0x2c6c1e55,uVar9);
          func_0x0c1bc8b8(uVar6,uVar8,0x11,0,0);
        }
        else {
          func_0x0c1c30aa(uVar13,0);
        }
        if (cRam200c9008 == '\x11') {
          func_0x0c1bafe2(uVar11,7,0x22,0);
          func_0x0c1bc8b8(uVar12,uVar11,0x13,0,0);
          func_0x0c1c30aa(uVar11,0,0);
        }
LAB_0c29c72c:
        iStack_38 = iStack_38 + 0x62;
      }
      iVar5 = func_0x0c1debbc(uVar4);
      if (iVar5 != 0) {
        func_0x0c1b913a(iVar5,0x130);
        uVar6 = func_0x0c2f3b20(0x200c90b8);
        func_0x0c1c305a(iVar5,uVar6,0);
        func_0x0c1c303a(iVar5,0xff999999,0);
        uVar6 = func_0x0c0645e0(0x2c6ccdc5);
        func_0x0c1e4450(iVar5,0x2c64bb12,uVar6);
        func_0x0c1c308a(iVar5,2,0);
        func_0x0c1bafe2(iVar5,2,0,(int)(short)(uVar1 * 0x96 + 8));
        iVar7 = func_0x0c1bf09c(uVar4);
        if (iVar7 != 0) {
          func_0x0c1ba638();
          func_0x0c1b916c(iVar7,0x14);
          func_0x0c1bc8b8(iVar7,iVar5,0xe,0,0);
        }
      }
    }
  }
  return;
}


