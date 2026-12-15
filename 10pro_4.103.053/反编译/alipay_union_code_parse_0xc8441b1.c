// alipay_union_code_parse @ 0xc8441b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_parse(void)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  short sStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  uint uStack_228;
  int iStack_224;
  int *piStack_21c;
  undefined1 auStack_218 [4];
  int *piStack_214;
  undefined4 uStack_210;
  short sStack_20c;
  short sStack_208;
  undefined2 uStack_204;
  short sStack_1cc;
  undefined1 auStack_1ca [27];
  char cStack_1af;
  char acStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  piVar2 = _DAT_0c843a88;
  piVar1 = _DAT_0c843a70;
  cVar15 = *_DAT_0c843a6c;
  if (cVar15 == '\0') {
    return;
  }
  if (*_DAT_0c843a88 == 0) {
    return;
  }
  iVar9 = *_DAT_0c843a70;
  if (iVar9 == 0) {
    return;
  }
  if (*(int *)(iVar9 + 8) == 0) {
    return;
  }
  if (*(int *)(iVar9 + 4) == 0) {
    return;
  }
  if (*(int *)(*_DAT_0c843a88 + 0x14a4) == 0) {
    return;
  }
  *_DAT_0c843a74 = 0;
  bVar3 = func_0x0c895cec();
  if ((byte)(bVar3 - 1) < 9) {
    iVar9 = *piVar1;
    uVar11 = (uint)bVar3;
    iStack_224 = *(int *)(iVar9 + 8);
    uVar13 = uVar11 << 5;
    uStack_228 = uVar11 * 0x210;
    iStack_22c = uStack_228 + 4;
  }
  else {
    iVar9 = *_DAT_0c843a70;
    iStack_224 = *(int *)(iVar9 + 8);
    if ((*(int *)(iVar9 + 4) == 0) || (iVar10 = *(int *)(iVar9 + 0x2c), iVar10 == 0)) {
      uVar11 = 0;
      iStack_22c = 4;
      uVar13 = uVar11;
      uStack_228 = uVar11;
    }
    else {
      if (iVar10 != iStack_224) {
        *(int *)(iVar9 + 8) = iVar10;
      }
      iStack_22c = 4;
      uVar11 = 0;
      uStack_228 = 0;
      uVar13 = 0;
      iStack_224 = iVar10;
    }
  }
  if (*(int *)(iVar9 + 0x34) == 0) {
    func_0x0c596e18(auStack_218,0,0x70);
    iVar12 = *piVar2;
    iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
    iVar9 = *(int *)(iVar10 + 0x184);
    piStack_21c = (int *)0x0;
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar10 + 0x18c);
      if (iVar9 == 0) {
        cVar14 = '\0';
        goto LAB_0c844072;
      }
LAB_0c843a8c:
      iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
      func_0x0c5973b8(iVar9,_DAT_0c843d80);
      func_0x0c89d674(*(undefined4 *)(iVar10 + 0x18c));
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 == 0) {
LAB_0c8440be:
        cVar14 = '\0';
        goto LAB_0c843ac8;
      }
      cVar14 = '\0';
    }
    else {
      sStack_234 = 0;
      uStack_230._0_2_ = 0;
LAB_0c843dc2:
      func_0x0c5973b8(iVar9,_DAT_0c8440e0);
      iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
      func_0x0c89d674(*(undefined4 *)(iVar10 + 0x184));
      if (*(int *)(iVar10 + 0x188) != 0) {
        func_0x0c596cf0(*(int *)(iVar10 + 0x188),1);
        cVar14 = '\0';
LAB_0c843982:
        func_0x0c9081b0(auStack_128);
        iVar9 = func_0x0c597140(auStack_128,_DAT_0c843a7c);
        if (iVar9 == 0) {
          iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x188),*(undefined4 *)(iVar9 + 0x184),0x10,0,0xc);
        }
        else {
          iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x188),*(undefined4 *)(iVar9 + 0x184),0x13,0,0xc);
        }
        goto LAB_0c8439b4;
      }
      iVar9 = *(int *)(iVar10 + 0x18c);
      if (iVar9 != 0) goto LAB_0c843a8c;
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 == 0) goto LAB_0c8440be;
      cVar14 = '\0';
    }
LAB_0c843ab2:
    func_0x0c5973b8(iVar9,_DAT_0c843d84);
LAB_0c843aba:
    func_0x0c89d674(*(undefined4 *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x84));
  }
  else {
    func_0x0c595e30();
    iVar12 = *piVar2;
    iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
    piStack_21c = piStack_214;
    iVar9 = *(int *)(iVar10 + 0x184);
    uStack_230._0_2_ = sStack_20c;
    sStack_234 = sStack_208;
    cVar14 = cStack_1af;
    if (iVar9 == 0) {
LAB_0c8439b4:
      iVar9 = *(int *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x18c);
      if (iVar9 != 0) {
        if (cVar14 == '\0') goto LAB_0c843a8c;
LAB_0c8439cc:
        func_0x0c9081b0(auStack_128);
        iVar10 = func_0x0c597140(auStack_128,_DAT_0c843a7c);
        if (iVar10 == 0) {
          if (sStack_234 < 0) {
            iVar10 = -(int)sStack_234;
            if ((short)uStack_230 < 0) {
              func_0x0c5973b8(iVar9,_DAT_0c8441ac,iVar10,-(int)(short)uStack_230);
            }
            else {
              func_0x0c5973b8(iVar9,_DAT_0c843a80,iVar10);
            }
          }
          else {
            func_0x0c5973b8(iVar9,_DAT_0c8441a8);
          }
          func_0x0c597700(iVar9,0);
        }
        else {
          func_0x0c5973b8(iVar9,_DAT_0c8440f4);
          func_0x0c9081b0(auStack_128);
          iVar10 = func_0x0c597140(auStack_128,_DAT_0c8440f8);
          if (iVar10 == 0) {
            func_0x0c597700(iVar9,0);
          }
        }
        iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
        func_0x0c89d674(*(undefined4 *)(iVar9 + 0x18c));
        iVar9 = *(int *)(iVar9 + 0x84);
        cVar14 = cVar15;
        if (iVar9 == 0) goto LAB_0c843ac8;
LAB_0c843a2e:
        cVar14 = cVar15;
        if (piStack_21c == (int *)0x0) goto LAB_0c843ab2;
        func_0x0c842280(uStack_204);
        uVar6 = func_0x0ca41974();
        func_0x0c5973b8(iVar9,_DAT_0c843a84,uVar6);
        func_0x0c84d4ec(*(undefined4 *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x84),0x106,
                        uStack_228 + 0x88 + iVar12,0);
        goto LAB_0c843aba;
      }
LAB_0c844072:
      iVar9 = *(int *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x84);
      if (iVar9 != 0) {
        if (cVar14 != '\0') goto LAB_0c843a2e;
        goto LAB_0c843ab2;
      }
    }
    else {
      if (cStack_1af == '\0') goto LAB_0c843dc2;
      func_0x0c5973b8(iVar9,_DAT_0c843a78,uStack_210);
      func_0x0c89d674(*(undefined4 *)(iVar10 + 0x184));
      if (*(int *)(iVar10 + 0x188) != 0) {
        func_0x0c5964b8(*(int *)(iVar10 + 0x188),1);
        goto LAB_0c843982;
      }
      iVar9 = *(int *)(iVar10 + 0x18c);
      if (iVar9 != 0) goto LAB_0c8439cc;
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 != 0) goto LAB_0c843a2e;
    }
  }
LAB_0c843ac8:
  iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
  if ((*(int *)(iVar9 + 4) != 0) && (*(int *)(iVar9 + 0x80) != 0)) {
    if ((piStack_214 == (int *)0x0) || ((cVar14 == '\0' && ((char)piStack_214[1] != '\0')))) {
LAB_0c843b58:
      if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
LAB_0c843f68:
        func_0x0ca4ef40(6,0,_DAT_0c844100,_DAT_0c844104,_DAT_0c8440fc);
        func_0x0c597290(*(undefined4 *)(iVar9 + 4),2,0xfffffff0,0x18);
        func_0x0c596cf0(*(undefined4 *)(iVar9 + 4),2);
        func_0x0c595e50(*(undefined4 *)(iVar9 + 4),_DAT_0c844108,7,0);
        iVar7 = iVar12 + (uVar13 + uVar11) * 0x10;
        func_0x0c5964b8(*(undefined4 *)(iVar7 + 0x80),1);
        func_0x0c596ac8(*(undefined4 *)(iVar7 + 0x80),*(undefined4 *)(iVar9 + 4),0x14,0,0);
        iVar10 = func_0x0c90820c();
        if (iVar10 != 0) {
          func_0x0c5974f0(*(undefined4 *)(iVar9 + 4));
          func_0x0c5974f0(*(undefined4 *)(iVar7 + 0x80));
          sVar4 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x80));
          sVar5 = func_0x0c596de8(*(undefined4 *)(iVar9 + 4));
          func_0x0c597290(*(undefined4 *)(iVar7 + 0x80),1,(0x150 - (short)(sVar4 + sVar5)) / 2,0x18)
          ;
          func_0x0c596ac8(*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar7 + 0x80),0x14,0,0);
        }
        goto LAB_0c843b9c;
      }
    }
    else {
      iVar10 = *piStack_214;
      if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
        if (iVar10 != 0) {
          uStack_230 = 0x106;
          goto LAB_0c843b10;
        }
        goto LAB_0c843f68;
      }
      if (iVar10 != 0) {
        uStack_230 = 0x130;
LAB_0c843b10:
        iVar7 = func_0x0c5971a8();
        if ((iVar7 == 0) || (iVar7 = func_0x0c597140(iVar7,iVar10), iVar7 != 0)) {
          func_0x0c596ca0(*(undefined4 *)(iVar9 + 4),0);
          func_0x0c5964c0(*(undefined4 *)(iVar9 + 4),_DAT_0c843d88);
          func_0x0c5973b8(*(undefined4 *)(iVar9 + 4),_DAT_0c843d8c,iVar10);
          func_0x0c89d674(*(undefined4 *)(iVar9 + 4));
          func_0x0c84d4ec(*(undefined4 *)(iVar9 + 4),uStack_230,uStack_228 + 8 + iVar12,0);
        }
        goto LAB_0c843b58;
      }
    }
    func_0x0ca4ef40(6,0,_DAT_0c843d94,_DAT_0c843d98,_DAT_0c843d90);
    func_0x0c597290(*(undefined4 *)(iVar9 + 4),2,0,0x18);
    func_0x0c5964b8(*(undefined4 *)(iVar9 + 4),2);
    func_0x0c596cf0(*(undefined4 *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x80),1);
  }
LAB_0c843b9c:
  iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
  if ((*(int *)(iVar9 + 0x100) != 0) && (*(int *)(iVar9 + 0x104) != 0)) {
    if (cVar14 == '\0') {
      func_0x0c5973b8(*(int *)(iVar9 + 0x100),_DAT_0c8440e0);
      func_0x0c5963e8(*(undefined4 *)(iVar9 + 0x104),_DAT_0c8440e4);
    }
    else {
      func_0x0c842f18(iStack_22c + iVar12,(int)sStack_1cc,auStack_1ca);
    }
    iVar9 = func_0x0c90820c();
    if (iVar9 == 0) {
      iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x100),*(undefined4 *)(iVar9 + 0x104),0x14,8,0);
    }
    else {
      iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x100),*(undefined4 *)(iVar9 + 0x104),0x11,0xfffffff8,
                      0);
    }
  }
  iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
  iVar9 = *(int *)(iVar10 + 400);
  if (iVar9 == 0) goto LAB_0c843cdc;
  func_0x0c596e18(acStack_1a8,0,0x80);
  if ((cVar14 == '\0') || (*(short *)(iStack_224 + 0x88c) == 0)) {
LAB_0c843c1e:
    iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
    func_0x0c596cf0(iVar9,1);
    if (*(int *)(iVar10 + 0x184) == 0) {
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 != 0) goto LAB_0c843c4c;
      iVar9 = *(int *)(iVar10 + 0x18c);
      if (iVar9 != 0) goto LAB_0c844030;
      if (*(int *)(iVar10 + 0x188) != 0) {
        cVar15 = '\0';
        goto LAB_0c843c8a;
      }
      iVar9 = *(int *)(uVar11 * 0x210 + iVar12 + 0x108);
      if (iVar9 == 0) goto LAB_0c843cdc;
    }
    else {
      func_0x0c597290(*(int *)(iVar10 + 0x184),2,0,0x82);
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar10 + 0x18c);
        if (iVar9 == 0) {
          acStack_1a8[0] = '\0';
          goto LAB_0c843c7e;
        }
LAB_0c844030:
        cVar15 = '\0';
      }
      else {
LAB_0c843c4c:
        uVar6 = 0x101;
        cVar15 = '\0';
LAB_0c843c54:
        func_0x0c597290(iVar9,2,0,uVar6);
        iVar9 = *(int *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x18c);
        acStack_1a8[0] = cVar15;
        if (iVar9 == 0) goto LAB_0c843c7e;
        if (cVar15 != '\0') goto LAB_0c843c72;
      }
      uVar6 = 0x12d;
LAB_0c843c76:
      func_0x0c597290(iVar9,2,0,uVar6);
      acStack_1a8[0] = cVar15;
LAB_0c843c7e:
      cVar15 = acStack_1a8[0];
      if (*(int *)(iVar12 + (uVar13 + uVar11) * 0x10 + 0x188) != 0) {
LAB_0c843c8a:
        func_0x0c9081b0(auStack_128);
        iVar9 = func_0x0c597140(auStack_128,_DAT_0c843d9c);
        if (iVar9 == 0) {
          iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x188),*(undefined4 *)(iVar9 + 0x184),0x10,0,0xc);
        }
        else {
          iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x188),*(undefined4 *)(iVar9 + 0x184),0x13,0,0xc);
        }
      }
      iVar9 = *(int *)(iVar12 + (uVar11 + uVar13) * 0x10 + 0x108);
      if (iVar9 == 0) goto LAB_0c843cdc;
      if (cVar15 != '\0') goto LAB_0c843cd0;
    }
    uVar6 = 0x1a1;
  }
  else {
    uVar6 = func_0x0ca41974(_DAT_0c8440e8);
    func_0x0ca46938(acStack_1a8,0x80,uVar6,iStack_224 + 0xa8e,iStack_224 + 0xaae);
    iVar9 = *(int *)(iVar10 + 400);
    if (acStack_1a8[0] == '\0') goto LAB_0c843c1e;
    func_0x0c5964b8(iVar9,1);
    if (*(int *)(iVar10 + 0x194) != 0) {
      iVar9 = func_0x0c90820c();
      if (iVar9 == 0) {
        func_0x0c597290(*(undefined4 *)(iVar10 + 0x194),7,0);
      }
      else {
        func_0x0c597290(*(undefined4 *)(iVar10 + 0x194),8,0);
      }
    }
    iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
    if (*(int *)(iVar9 + 0x198) == 0) {
LAB_0c843f14:
      iVar10 = *(int *)(iVar9 + 0x184);
      if (iVar10 == 0) goto LAB_0c84412c;
LAB_0c843f1e:
      func_0x0c597290(iVar10,2,0,0x6e);
      iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
      iVar9 = *(int *)(iVar10 + 0x84);
      if (iVar9 != 0) goto LAB_0c843f38;
      iVar9 = *(int *)(iVar10 + 0x18c);
      if (iVar9 != 0) goto LAB_0c843c72;
      goto LAB_0c843c7e;
    }
    func_0x0c5964c0(*(int *)(iVar9 + 0x198),_DAT_0c8440ec);
    func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x198),0);
    func_0x0c5973b8(*(undefined4 *)(iVar9 + 0x198),_DAT_0c8440f0,acStack_1a8);
    func_0x0c5974f0(*(undefined4 *)(iVar9 + 0x198));
    iVar10 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x198));
    if (0x101 < iVar10) {
      func_0x0c5964c0(*(undefined4 *)(iVar9 + 0x198),0x101);
      func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x198),1);
    }
    iVar9 = func_0x0c90820c();
    if (iVar9 != 0) {
      iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x198),*(undefined4 *)(iVar9 + 0x194),0x11,0xfffffff8,
                      0);
      goto LAB_0c843f14;
    }
    iVar9 = iVar12 + (uVar13 + uVar11) * 0x10;
    func_0x0c596ac8(*(undefined4 *)(iVar9 + 0x198),*(undefined4 *)(iVar9 + 0x194),0x14,8,0);
    iVar10 = *(int *)(iVar9 + 0x184);
    if (iVar10 != 0) goto LAB_0c843f1e;
LAB_0c84412c:
    iVar9 = *(int *)(iVar9 + 0x84);
    if (iVar9 != 0) {
LAB_0c843f38:
      uVar6 = 0xed;
      cVar15 = acStack_1a8[0];
      goto LAB_0c843c54;
    }
    iVar10 = iVar12 + (uVar13 + uVar11) * 0x10;
    iVar9 = *(int *)(iVar10 + 0x18c);
    if (iVar9 != 0) {
LAB_0c843c72:
      uVar6 = 0x119;
      cVar15 = acStack_1a8[0];
      goto LAB_0c843c76;
    }
    cVar15 = acStack_1a8[0];
    if (*(int *)(iVar10 + 0x188) != 0) goto LAB_0c843c8a;
    iVar9 = *(int *)(uVar11 * 0x210 + iVar12 + 0x108);
    if (iVar9 == 0) goto LAB_0c843cdc;
LAB_0c843cd0:
    uVar6 = 0x166;
  }
  func_0x0c597290(iVar9,2,0,uVar6);
LAB_0c843cdc:
  iVar9 = *piVar2;
  if (*(int *)(iVar9 + 0x14b0) != 0) {
    iVar9 = func_0x0c596490(*(int *)(iVar9 + 0x14b0),1);
    if (iVar9 == 0) {
      return;
    }
    iVar9 = *piVar2;
  }
  if (*(int *)(iVar9 + 0x14ac) != 0) {
    func_0x0c596e18(auStack_128,0,0x80);
    (**(code **)(*(int *)(*_DAT_0c843da0 + 4) + 0x78))
              (*(int *)(*_DAT_0c843da0 + 4),auStack_128,0x80);
    if (piStack_214 == (int *)0x0) {
      puVar8 = _DAT_0c843d84;
    }
    else {
      puVar8 = auStack_128;
    }
    func_0x0c595c20(*(undefined4 *)(*piVar2 + 0x14ac),puVar8);
    func_0x0c597290(*(undefined4 *)(*piVar2 + 0x14ac),2,0,0x46);
  }
  return;
}


