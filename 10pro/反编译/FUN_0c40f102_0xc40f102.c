// FUN_0c40f102 @ 0xc40f102  (thumb)

void FUN_0c40f102(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  int unaff_r4;
  uint uVar12;
  short *psVar13;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r9;
  short sVar14;
  undefined2 unaff_r10;
  int unaff_r11;
  
  func_0x0c4c8cb8(param_1,unaff_r7[0x21],0x80000);
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r10;
  *(undefined1 *)((int)unaff_r7 + 0x82) = unaff_r9;
  FUN_0c98e00c();
  uVar6 = func_0x0c4c81e0(unaff_r7[3],0);
  chartDataSetsParse();
  func_0x0c4c83f8(uVar6,0);
  func_0x0c4c8628(uVar6,0x11d,0x1d);
  func_0x0c4c9188(uVar6,2,0,0x54);
  func_0x0c4c8960(uVar6,0x4000);
  uVar7 = func_0x0c4c8f30(uVar6);
  FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x2d;
  *(undefined2 *)(unaff_r7 + 0x1a) = 0x627c;
  func_0x0c4c8a70(uVar7,unaff_r7[0x1a],0);
  func_0x0c4c8830(uVar7,1,0);
  func_0x0c4c8d60(uVar7,0x2cb8c080);
  func_0x0c4c9188(uVar7,7,0);
  uVar6 = func_0x0c4c8f30(uVar6);
  FUN_0c3ff898(uVar6,0x2010cec8,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x65) = 0x62;
  *(undefined1 *)(unaff_r7 + 0x19) = 0x7c;
  *(undefined1 *)((int)unaff_r7 + 0x66) = 0x2d;
  func_0x0c4c8a70(uVar6,unaff_r7[0x19],0);
  func_0x0c4c8830(uVar6,3,0);
  func_0x0c4c8d60(uVar6,0x2cb8c088);
  func_0x0c4c9160(uVar6,0);
  func_0x0c4c9188(uVar6,8,0);
  iVar9 = *(int *)(unaff_r7[2] + 4);
  if (iVar9 == 0x130004) {
    *(undefined2 *)(unaff_r7 + 9) = 0x170d;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0x35;
    func_0x0c4c8cb8();
    *(undefined2 *)(unaff_r7 + 10) = 0x130c;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x20;
    func_0x0c4c8a50();
    func_0x0c4c9430();
    func_0x0c4c83f8();
    func_0x0c4c8770();
    *(undefined2 *)(unaff_r7 + 0xb) = 0x653d;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0xca;
    func_0x0c4c8a70(unaff_r7[4],unaff_r7[0xb],0);
  }
  else if (iVar9 == 0x130007) {
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2d0f;
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x3b;
    func_0x0c4c8cb8();
    *(undefined2 *)(unaff_r7 + 0xd) = 0x1f11;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x23;
    func_0x0c4c8a50();
    func_0x0c4c9430();
    func_0x0c4c83f8();
    func_0x0c4c8770();
    *(undefined2 *)(unaff_r7 + 0xe) = 0x9b2c;
    *(undefined1 *)((int)unaff_r7 + 0x3a) = 200;
    func_0x0c4c8a70(unaff_r7[4],unaff_r7[0xe],0);
  }
  else if (iVar9 == 0x13000e) {
    if (unaff_r4 == 2) {
      *(undefined2 *)(unaff_r7 + 0xf) = 0x3820;
      *(undefined1 *)((int)unaff_r7 + 0x3e) = 0x11;
      func_0x0c4c8cb8();
      *(undefined1 *)((int)unaff_r7 + 0x42) = 0x11;
      *(undefined2 *)(unaff_r7 + 0x10) = 0x2418;
      func_0x0c4c8a50();
      func_0x0c4c9430();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      *(undefined2 *)(unaff_r7 + 0x11) = 0xa364;
      *(undefined1 *)((int)unaff_r7 + 0x46) = 0x3c;
      func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x11],0);
    }
    else if (unaff_r4 == 3) {
      *(undefined2 *)(unaff_r7 + 0x12) = 0x2e3d;
      *(undefined1 *)((int)unaff_r7 + 0x4a) = 0xc;
      func_0x0c4c8cb8();
      *(undefined2 *)(unaff_r7 + 0x13) = 0x1f25;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x12;
      func_0x0c4c8a50();
      func_0x0c4c9430();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      *(undefined2 *)(unaff_r7 + 0x14) = 0x9cc8;
      *(undefined1 *)((int)unaff_r7 + 0x52) = 0x3b;
      func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x14],0);
    }
  }
  else if (iVar9 == 0xd24) {
    *(undefined2 *)(unaff_r7 + 0x15) = 0x3820;
    *(undefined1 *)((int)unaff_r7 + 0x56) = 0x11;
    func_0x0c4c8cb8();
    *(undefined1 *)((int)unaff_r7 + 0x5a) = 0x11;
    *(undefined2 *)(unaff_r7 + 0x16) = 0x2418;
    func_0x0c4c8a50();
    func_0x0c4c9430();
    func_0x0c4c83f8();
    func_0x0c4c8770();
    *(undefined2 *)(unaff_r7 + 0x17) = 0xa364;
    *(undefined1 *)((int)unaff_r7 + 0x5e) = 0x3c;
    func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x17],0);
  }
  FUN_0c3ff898(unaff_r7[4],0x2010ced4,0xff,0);
  iVar9 = FUN_0c3fb834();
  if (iVar9 == 0) {
    func_0x0c4c9188(unaff_r7[4],1,0x14,0x10);
  }
  else {
    func_0x0c4c9188(unaff_r7[4],3,0xffffffec,0x10);
  }
  FUN_0c3ff898();
  iVar9 = FUN_0c3fb834();
  if (iVar9 == 0) {
    func_0x0c4c8090(unaff_r7[4]);
    func_0x0c4c8830();
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8830();
    func_0x0c4c9188();
  }
  *(undefined4 *)(unaff_r6 + 0x18) = 0xffffffff;
  FUN_0c3ff898();
  FUN_0c3ff898(unaff_r7[5],0x2010cee0,0xff,0);
  uVar6 = *unaff_r7;
  func_0x0c4c7fa0(uVar6,*(undefined4 *)(unaff_r7[1] * 4 + 0x2cd1b3c0));
  iVar9 = FUN_0c3fb834();
  if (iVar9 == 0) {
    func_0x0c4c9188(*unaff_r7,3,0xffffffec,0x12);
  }
  else {
    func_0x0c4c9188(uVar6,1,0x14,0x12);
  }
  func_0x0c4c9188(unaff_r7[3],2,0,0x5e);
  if (unaff_r4 == 3) {
    iVar9 = unaff_r7[4];
    *(undefined4 *)(unaff_r5 + 0x18) = 3;
    if (iVar9 == 0) {
      iVar9 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 == 0) goto LAB_0c40e636;
      iVar2 = 0x200ceda4;
LAB_0c40e9a4:
      FUN_0c125c54(0x2cb8c21c,0x2cb8c204,*(undefined4 *)(iVar2 + 0x13c));
      func_0x0c4c9490();
      if (unaff_r6 != 0) goto LAB_0c40e854;
LAB_0c40e636:
      uVar6 = POSITIVE_INFINITY();
      uVar6 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar6);
      uVar7 = POSITIVE_INFINITY();
      goto LAB_0c40e896;
    }
    uVar6 = FUN_0c125c38(0x2cb8ca34);
    func_0x0c4c9490(unaff_r7[4],uVar6);
    iVar9 = codePointAt();
    if (unaff_r6 == 0) {
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
        func_0x0c4c9490();
      }
      goto LAB_0c40e636;
    }
LAB_0c40e7f6:
    uVar6 = 0x200ceda4;
    uVar12 = *(uint *)(unaff_r6 + 0x18);
    uVar8 = *(uint *)(unaff_r4 * 0x68 + 0x200ceda8);
    *(uint *)(unaff_r6 + 0x18) = uVar8;
    if (uVar8 == 0) {
      if (uVar12 != 0) {
        func_0x0c4c9490();
      }
LAB_0c40e816:
      func_0x0c4c8420();
      func_0x0c4c7ab8();
      goto LAB_0c40e824;
    }
    if (uVar12 != uVar8) {
      unaff_r7[4] = 0x200ceda4;
      func_0x0c4c8d60();
      uVar6 = unaff_r7[4];
    }
    unaff_r7[4] = uVar6;
    if ((iVar9 != 0) || (uVar8 < 10000)) goto LAB_0c40e816;
    func_0x0c4c9318();
    func_0x0c4c8bf8();
    func_0x0c4c7ab8();
    iVar2 = unaff_r7[4];
    if (unaff_r11 != 0) {
      if (unaff_r4 != 0) {
        if (unaff_r4 == 1) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,*(undefined4 *)(iVar2 + 0x6c));
          func_0x0c4c9490();
          goto LAB_0c40e854;
        }
        goto LAB_0c40e838;
      }
      FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,*(undefined4 *)(iVar2 + 4));
      func_0x0c4c9490();
      goto LAB_0c40e854;
    }
    if (unaff_r4 != 1) goto LAB_0c40e874;
LAB_0c40ee26:
    uVar6 = FUN_0c125c38(0x2cb47aa8);
    uVar7 = MIN_VALUE();
    func_0x0c4c8d60(unaff_r7[5],0x2cb8cd9c,uVar6,uVar7);
  }
  else {
    *(uint *)(unaff_r5 + 0x18) = unaff_r4 + 1U & 0xff;
    if (unaff_r7[4] == 0) {
      iVar9 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
LAB_0c40e824:
      if (unaff_r11 != 0) {
        iVar2 = 0x200ceda4;
        if (unaff_r4 == 0) {
          FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40ea2a;
        }
        else if (unaff_r4 == 1) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40e9f4;
        }
        else {
LAB_0c40e838:
          if (unaff_r4 == 3) goto LAB_0c40e9a4;
          FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,*(undefined4 *)(iVar2 + 0xd4));
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40e880;
        }
LAB_0c40e854:
        iVar2 = FUN_0c3fb834();
        if (iVar2 == 0) {
          func_0x0c4c8ef0();
        }
        else {
          func_0x0c4c8ef0();
        }
      }
      if (unaff_r4 == 1) {
LAB_0c40e9f4:
        if (iVar9 == 0) goto LAB_0c40ee26;
        uVar6 = MIN_VALUE();
        uVar6 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar6);
        uVar7 = MIN_VALUE();
      }
      else {
LAB_0c40e874:
        if (unaff_r4 == 3) goto LAB_0c40e636;
        if (unaff_r4 == 2) goto LAB_0c40e880;
LAB_0c40ea2a:
        uVar6 = MAX_VALUE();
        uVar6 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar6);
        uVar7 = MAX_VALUE();
      }
    }
    else {
      if (unaff_r4 == 0) {
        uVar6 = FUN_0c125c38(0x2cb8c620);
        func_0x0c4c9490(unaff_r7[4],uVar6);
        iVar9 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490();
        }
        goto LAB_0c40ea2a;
      }
      if (unaff_r4 == 1) {
        uVar6 = FUN_0c125c38(0x2cb8c63c);
        func_0x0c4c9490(unaff_r7[4],uVar6);
        iVar9 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490();
        }
        goto LAB_0c40e9f4;
      }
      uVar6 = FUN_0c125c38(0x2cb8c654);
      func_0x0c4c9490(unaff_r7[4],uVar6);
      iVar9 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200cee78);
        func_0x0c4c9490();
      }
LAB_0c40e880:
      uVar6 = EPSILON();
      uVar6 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar6);
      uVar7 = EPSILON();
    }
LAB_0c40e896:
    func_0x0c4c8d60(unaff_r7[5],uVar6,uVar7);
  }
  iVar9 = FUN_0c3fb834();
  if (iVar9 == 0) {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  else {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  func_0x0c4c8090();
  func_0x0c4c8090();
  uVar6 = unaff_r7[5];
  func_0x0c4c8090(uVar6);
  iVar9 = func_0x0c4c8100();
  iVar2 = func_0x0c4c8100();
  iVar3 = func_0x0c4c8100(uVar6);
  iVar4 = func_0x0c4c8100();
  iVar5 = func_0x0c4c8100();
  iVar9 = iVar9 + iVar2 + iVar3 + 0xf;
  iVar2 = iVar4 + iVar5 + 0xf;
  if (unaff_r4 == 2) {
    if (iVar9 < 0x11e) {
      if (iVar9 < 0xfa) {
        cRam2010da94 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if (0x11c < iVar2) goto LAB_0c40e6ca;
    puVar10 = (undefined1 *)0x2010da94;
    cVar1 = cRam2010da94;
joined_r0x0c40ed00:
    if (cVar1 != '\0') goto LAB_0c40e6ca;
    *puVar10 = 1;
  }
  else {
    if (unaff_r4 == 3) {
      if (iVar9 < 0x11e) {
        if (iVar9 < 0xfa) {
          cRam2010da95 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar2) goto LAB_0c40e6ca;
      puVar10 = (undefined1 *)0x2010da95;
      cVar1 = cRam2010da95;
      goto joined_r0x0c40ed00;
    }
    if (unaff_r4 != 1) {
      if (iVar9 < 0x11e) {
        if (iVar9 < 0xfa) {
          cRam2010da96 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar2) goto LAB_0c40e6ca;
      puVar10 = (undefined1 *)0x2010da96;
      cVar1 = cRam2010da96;
      goto joined_r0x0c40ed00;
    }
    if (iVar9 < 0x11e) {
      if (iVar9 < 0xfa) {
        cRam2010da97 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if ((0x11c < iVar2) || (cRam2010da97 != '\0')) goto LAB_0c40e6ca;
    cRam2010da97 = '\x01';
  }
  uVar6 = unaff_r7[5];
  func_0x0c4c8830(uVar6);
  func_0x0c4c8420(uVar6,0x11d - iVar2);
  func_0x0c4c8bf8(uVar6,3);
LAB_0c40e6ca:
  if (unaff_r7[3] != 0) {
    iVar9 = func_0x0c4c86e0(unaff_r7[3],0);
    uVar6 = FUN_0c98e208(iVar9,0);
    uVar7 = FUN_0c40d434();
    FUN_0c98abcc(iVar9,0,0,uVar7);
    uVar7 = FUN_0c40d434();
    FUN_0c98abcc(iVar9,1,0,uVar7);
    iVar2 = *(int *)(unaff_r4 * 0x68 + 0x200ceda8);
    if (iVar2 == 0) {
      if (*(int *)(iVar9 + 0x18) != 0) {
        *(undefined4 *)(iVar9 + 0x18) = 0;
        uVar12 = 0;
        uVar8 = 0;
        if (unaff_r4 != 2) {
          do {
            uVar12 = uVar8 & 0xffff;
            uVar8 = uVar8 + 1;
            FUN_0c98e370(iVar9,uVar6,uVar12,0);
          } while (uVar8 != 0x30);
          link_timeout(iVar9);
          return;
        }
        do {
          uVar8 = uVar12 & 0xffff;
          uVar12 = uVar12 + 1;
          FUN_0c98e370(iVar9,uVar6,uVar8,0);
        } while (uVar12 != 0x18);
      }
    }
    else {
      *(int *)(iVar9 + 0x18) = iVar2;
      if (unaff_r4 == 2) {
        sVar14 = 0;
        psVar13 = (short *)0x200cee7a;
        do {
          psVar13 = psVar13 + 1;
          if (*psVar13 == 0) {
            FUN_0c98e370(iVar9,uVar6,sVar14);
          }
          else {
            FUN_0c98e370(iVar9,uVar6,sVar14,100);
          }
          sVar14 = sVar14 + 1;
        } while (psVar13 != (short *)0x200ceeaa);
      }
      else {
        uVar12 = 0;
        puVar11 = (undefined2 *)(unaff_r4 * 0x68 + 0x200cedaa);
        do {
          uVar8 = uVar12 & 0xffff;
          puVar11 = puVar11 + 1;
          uVar12 = uVar12 + 1;
          FUN_0c98e370(iVar9,uVar6,uVar8,*puVar11);
        } while (uVar12 != 0x30);
      }
    }
    link_timeout(iVar9);
  }
  return;
}


