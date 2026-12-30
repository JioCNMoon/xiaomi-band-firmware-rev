// FUN_0c40f3c2 @ 0xc40f3c2  (thumb)

void FUN_0c40f3c2(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  int unaff_r4;
  uint uVar11;
  short *psVar12;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  short sVar14;
  int unaff_r11;
  
  *(undefined1 *)((int)unaff_r7 + 0x5e) = 0x3c;
  func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x17],0);
  FUN_0c3ff898(unaff_r7[4],0x2010ced4,0xff,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(unaff_r7[4],1,0x14,0x10);
  }
  else {
    func_0x0c4c9188(unaff_r7[4],3,0xffffffec,0x10);
  }
  FUN_0c3ff898();
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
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
  uVar13 = *unaff_r7;
  func_0x0c4c7fa0(uVar13,*(undefined4 *)(unaff_r7[1] * 4 + 0x2cd1b3c0));
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(*unaff_r7,3,0xffffffec,0x12);
  }
  else {
    func_0x0c4c9188(uVar13,1,0x14,0x12);
  }
  func_0x0c4c9188(unaff_r7[3],2,0,0x5e);
  if (unaff_r4 == 3) {
    iVar2 = unaff_r7[4];
    *(undefined4 *)(unaff_r5 + 0x18) = 3;
    if (iVar2 == 0) {
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 == 0) goto LAB_0c40e636;
      iVar4 = 0x200ceda4;
LAB_0c40e9a4:
      FUN_0c125c54(0x2cb8c21c,0x2cb8c204,*(undefined4 *)(iVar4 + 0x13c));
      func_0x0c4c9490();
      if (unaff_r6 != 0) goto LAB_0c40e854;
LAB_0c40e636:
      uVar13 = POSITIVE_INFINITY();
      uVar13 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar13);
      uVar3 = POSITIVE_INFINITY();
      goto LAB_0c40e896;
    }
    uVar13 = FUN_0c125c38(0x2cb8ca34);
    func_0x0c4c9490(unaff_r7[4],uVar13);
    iVar2 = codePointAt();
    if (unaff_r6 == 0) {
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
        func_0x0c4c9490();
      }
      goto LAB_0c40e636;
    }
LAB_0c40e7f6:
    uVar13 = 0x200ceda4;
    uVar11 = *(uint *)(unaff_r6 + 0x18);
    uVar8 = *(uint *)(unaff_r4 * 0x68 + 0x200ceda8);
    *(uint *)(unaff_r6 + 0x18) = uVar8;
    if (uVar8 == 0) {
      if (uVar11 != 0) {
        func_0x0c4c9490();
      }
LAB_0c40e816:
      func_0x0c4c8420();
      func_0x0c4c7ab8();
      goto LAB_0c40e824;
    }
    if (uVar11 != uVar8) {
      unaff_r7[4] = 0x200ceda4;
      func_0x0c4c8d60();
      uVar13 = unaff_r7[4];
    }
    unaff_r7[4] = uVar13;
    if ((iVar2 != 0) || (uVar8 < 10000)) goto LAB_0c40e816;
    func_0x0c4c9318();
    func_0x0c4c8bf8();
    func_0x0c4c7ab8();
    iVar4 = unaff_r7[4];
    if (unaff_r11 != 0) {
      if (unaff_r4 != 0) {
        if (unaff_r4 == 1) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,*(undefined4 *)(iVar4 + 0x6c));
          func_0x0c4c9490();
          goto LAB_0c40e854;
        }
        goto LAB_0c40e838;
      }
      FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,*(undefined4 *)(iVar4 + 4));
      func_0x0c4c9490();
      goto LAB_0c40e854;
    }
    if (unaff_r4 != 1) goto LAB_0c40e874;
LAB_0c40ee26:
    uVar13 = FUN_0c125c38(0x2cb47aa8);
    uVar3 = MIN_VALUE();
    func_0x0c4c8d60(unaff_r7[5],0x2cb8cd9c,uVar13,uVar3);
  }
  else {
    *(uint *)(unaff_r5 + 0x18) = unaff_r4 + 1U & 0xff;
    if (unaff_r7[4] == 0) {
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
LAB_0c40e824:
      if (unaff_r11 != 0) {
        iVar4 = 0x200ceda4;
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
          FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,*(undefined4 *)(iVar4 + 0xd4));
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40e880;
        }
LAB_0c40e854:
        iVar4 = FUN_0c3fb834();
        if (iVar4 == 0) {
          func_0x0c4c8ef0();
        }
        else {
          func_0x0c4c8ef0();
        }
      }
      if (unaff_r4 == 1) {
LAB_0c40e9f4:
        if (iVar2 == 0) goto LAB_0c40ee26;
        uVar13 = MIN_VALUE();
        uVar13 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar13);
        uVar3 = MIN_VALUE();
      }
      else {
LAB_0c40e874:
        if (unaff_r4 == 3) goto LAB_0c40e636;
        if (unaff_r4 == 2) goto LAB_0c40e880;
LAB_0c40ea2a:
        uVar13 = MAX_VALUE();
        uVar13 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar13);
        uVar3 = MAX_VALUE();
      }
    }
    else {
      if (unaff_r4 == 0) {
        uVar13 = FUN_0c125c38(0x2cb8c620);
        func_0x0c4c9490(unaff_r7[4],uVar13);
        iVar2 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490();
        }
        goto LAB_0c40ea2a;
      }
      if (unaff_r4 == 1) {
        uVar13 = FUN_0c125c38(0x2cb8c63c);
        func_0x0c4c9490(unaff_r7[4],uVar13);
        iVar2 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490();
        }
        goto LAB_0c40e9f4;
      }
      uVar13 = FUN_0c125c38(0x2cb8c654);
      func_0x0c4c9490(unaff_r7[4],uVar13);
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200cee78);
        func_0x0c4c9490();
      }
LAB_0c40e880:
      uVar13 = EPSILON();
      uVar13 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar13);
      uVar3 = EPSILON();
    }
LAB_0c40e896:
    func_0x0c4c8d60(unaff_r7[5],uVar13,uVar3);
  }
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  else {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  func_0x0c4c8090();
  func_0x0c4c8090();
  uVar13 = unaff_r7[5];
  func_0x0c4c8090(uVar13);
  iVar2 = func_0x0c4c8100();
  iVar4 = func_0x0c4c8100();
  iVar5 = func_0x0c4c8100(uVar13);
  iVar6 = func_0x0c4c8100();
  iVar7 = func_0x0c4c8100();
  iVar2 = iVar2 + iVar4 + iVar5 + 0xf;
  iVar4 = iVar6 + iVar7 + 0xf;
  if (unaff_r4 == 2) {
    if (iVar2 < 0x11e) {
      if (iVar2 < 0xfa) {
        cRam2010da94 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if (0x11c < iVar4) goto LAB_0c40e6ca;
    puVar9 = (undefined1 *)0x2010da94;
    cVar1 = cRam2010da94;
joined_r0x0c40ed00:
    if (cVar1 != '\0') goto LAB_0c40e6ca;
    *puVar9 = 1;
  }
  else {
    if (unaff_r4 == 3) {
      if (iVar2 < 0x11e) {
        if (iVar2 < 0xfa) {
          cRam2010da95 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar4) goto LAB_0c40e6ca;
      puVar9 = (undefined1 *)0x2010da95;
      cVar1 = cRam2010da95;
      goto joined_r0x0c40ed00;
    }
    if (unaff_r4 != 1) {
      if (iVar2 < 0x11e) {
        if (iVar2 < 0xfa) {
          cRam2010da96 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar4) goto LAB_0c40e6ca;
      puVar9 = (undefined1 *)0x2010da96;
      cVar1 = cRam2010da96;
      goto joined_r0x0c40ed00;
    }
    if (iVar2 < 0x11e) {
      if (iVar2 < 0xfa) {
        cRam2010da97 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if ((0x11c < iVar4) || (cRam2010da97 != '\0')) goto LAB_0c40e6ca;
    cRam2010da97 = '\x01';
  }
  uVar13 = unaff_r7[5];
  func_0x0c4c8830(uVar13);
  func_0x0c4c8420(uVar13,0x11d - iVar4);
  func_0x0c4c8bf8(uVar13,3);
LAB_0c40e6ca:
  if (unaff_r7[3] != 0) {
    iVar2 = func_0x0c4c86e0(unaff_r7[3],0);
    uVar13 = FUN_0c98e208(iVar2,0);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,0,0,uVar3);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,1,0,uVar3);
    iVar4 = *(int *)(unaff_r4 * 0x68 + 0x200ceda8);
    if (iVar4 == 0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        uVar11 = 0;
        uVar8 = 0;
        if (unaff_r4 != 2) {
          do {
            uVar11 = uVar8 & 0xffff;
            uVar8 = uVar8 + 1;
            FUN_0c98e370(iVar2,uVar13,uVar11,0);
          } while (uVar8 != 0x30);
          link_timeout(iVar2);
          return;
        }
        do {
          uVar8 = uVar11 & 0xffff;
          uVar11 = uVar11 + 1;
          FUN_0c98e370(iVar2,uVar13,uVar8,0);
        } while (uVar11 != 0x18);
      }
    }
    else {
      *(int *)(iVar2 + 0x18) = iVar4;
      if (unaff_r4 == 2) {
        sVar14 = 0;
        psVar12 = (short *)0x200cee7a;
        do {
          psVar12 = psVar12 + 1;
          if (*psVar12 == 0) {
            FUN_0c98e370(iVar2,uVar13,sVar14);
          }
          else {
            FUN_0c98e370(iVar2,uVar13,sVar14,100);
          }
          sVar14 = sVar14 + 1;
        } while (psVar12 != (short *)0x200ceeaa);
      }
      else {
        uVar11 = 0;
        puVar10 = (undefined2 *)(unaff_r4 * 0x68 + 0x200cedaa);
        do {
          uVar8 = uVar11 & 0xffff;
          puVar10 = puVar10 + 1;
          uVar11 = uVar11 + 1;
          FUN_0c98e370(iVar2,uVar13,uVar8,*puVar10);
        } while (uVar11 != 0x30);
      }
    }
    link_timeout(iVar2);
  }
  return;
}


