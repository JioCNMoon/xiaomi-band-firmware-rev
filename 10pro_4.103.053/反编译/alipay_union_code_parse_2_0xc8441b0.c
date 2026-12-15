// alipay_union_code_parse_2 @ 0xc8441b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_parse_2(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  short sStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  uint uStack_228;
  uint uStack_224;
  uint uStack_220;
  int *piStack_21c;
  undefined1 auStack_218 [4];
  int *piStack_214;
  undefined4 uStack_210;
  short sStack_20c;
  short sStack_208;
  undefined2 uStack_204;
  short sStack_1cc;
  undefined1 auStack_1ca [27];
  byte bStack_1af;
  char acStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  uVar14 = (uint)bRam20116100;
  if (uVar14 == 0) {
    return;
  }
  if (iRam20116104 == 0) {
    return;
  }
  if (iRam20116108 == 0) {
    return;
  }
  if (*(int *)(iRam20116108 + 8) == 0) {
    return;
  }
  if (*(int *)(iRam20116108 + 4) == 0) {
    return;
  }
  if (*(int *)(iRam20116104 + 0x14a4) == 0) {
    return;
  }
  uRam200ea290 = 0;
  bVar1 = FUN_0c895cec();
  iVar4 = iRam20116108;
  if ((byte)(bVar1 - 1) < 9) {
    uVar11 = (uint)bVar1;
    uStack_224 = *(uint *)(iRam20116108 + 8);
    uVar12 = uVar11 << 5;
    uStack_228 = uVar11 * 0x210;
    iStack_22c = uStack_228 + 4;
  }
  else {
    uVar8 = *(uint *)(iRam20116108 + 4);
    uStack_224 = *(uint *)(iRam20116108 + 8);
    if ((uVar8 == 0) || (uVar8 = *(uint *)(iRam20116108 + 0x2c), uVar8 == 0)) {
      iStack_22c = 4;
      uVar11 = uVar8;
      uVar12 = uVar8;
      uStack_228 = uVar8;
    }
    else {
      if (uVar8 != uStack_224) {
        *(uint *)(iRam20116108 + 8) = uVar8;
      }
      iStack_22c = 4;
      uStack_228 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uStack_224 = uVar8;
    }
  }
  if (*(int *)(iVar4 + 0x34) == 0) {
    func_0x0c596e18(auStack_218,0,0x70);
    iVar10 = iRam20116104 + (uVar12 + uVar11) * 0x10;
    iVar4 = *(int *)(iVar10 + 0x184);
    piStack_21c = (int *)0x0;
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar10 + 0x18c);
      iVar10 = iRam20116104;
      if (iVar4 == 0) {
        uStack_220 = 0;
        goto LAB_0c844072;
      }
LAB_0c843a8c:
      iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
      func_0x0c5973b8(iVar4,0x2ccbb458);
      FUN_0c89d674(*(undefined4 *)(iVar9 + 0x18c));
      uVar8 = *(uint *)(iVar9 + 0x84);
      uStack_220 = uVar8;
      if (uVar8 == 0) goto LAB_0c843ac8;
      uStack_220 = 0;
      goto LAB_0c843ab2;
    }
    sStack_234 = 0;
    uStack_230._0_2_ = 0;
LAB_0c843dc2:
    iVar10 = iRam20116104;
    func_0x0c5973b8(iVar4,0x2cbd9654);
    iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
    FUN_0c89d674(*(undefined4 *)(iVar9 + 0x184));
    if (*(int *)(iVar9 + 0x188) != 0) {
      func_0x0c596cf0(*(int *)(iVar9 + 0x188),1);
      uStack_220 = 0;
LAB_0c843982:
      FUN_0c9081b0(auStack_128);
      iVar4 = func_0x0c597140(auStack_128,0x2cc5cea0);
      if (iVar4 == 0) {
        iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
        func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x188),*(undefined4 *)(iVar4 + 0x184),0x10,0,0xc);
      }
      else {
        iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
        func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x188),*(undefined4 *)(iVar4 + 0x184),0x13,0,0xc);
      }
      goto LAB_0c8439b4;
    }
    iVar4 = *(int *)(iVar9 + 0x18c);
    if (iVar4 != 0) goto LAB_0c843a8c;
    uVar8 = *(uint *)(iVar9 + 0x84);
    uStack_220 = uVar8;
    if (uVar8 != 0) {
      uStack_220 = 0;
      goto LAB_0c843ab2;
    }
  }
  else {
    func_0x0c595e30();
    piStack_21c = piStack_214;
    iVar10 = iRam20116104;
    uStack_220 = (uint)bStack_1af;
    iVar9 = iRam20116104 + (uVar12 + uVar11) * 0x10;
    iVar4 = *(int *)(iVar9 + 0x184);
    uStack_230._0_2_ = sStack_20c;
    sStack_234 = sStack_208;
    if (iVar4 == 0) {
LAB_0c8439b4:
      iVar4 = *(int *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x18c);
      if (iVar4 != 0) {
        if (uStack_220 == 0) goto LAB_0c843a8c;
LAB_0c8439cc:
        FUN_0c9081b0(auStack_128);
        iVar9 = func_0x0c597140(auStack_128,0x2cc5cea0);
        if (iVar9 == 0) {
          if (sStack_234 < 0) {
            iVar9 = -(int)sStack_234;
            if ((short)uStack_230 < 0) {
              func_0x0c5973b8(iVar4,0x2ccbb44c,iVar9,-(int)(short)uStack_230);
            }
            else {
              func_0x0c5973b8(iVar4,0x2ccbb440,iVar9);
            }
          }
          else {
            func_0x0c5973b8(iVar4,_FUN_0c8441a8);
          }
          func_0x0c597700(iVar4,0);
        }
        else {
          func_0x0c5973b8(iVar4,0x2cca8b44);
          FUN_0c9081b0(auStack_128);
          iVar9 = func_0x0c597140(auStack_128,0x2cc5cea8);
          if (iVar9 == 0) {
            func_0x0c597700(iVar4,0);
          }
        }
        iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
        FUN_0c89d674(*(undefined4 *)(iVar4 + 0x18c));
        uVar8 = *(uint *)(iVar4 + 0x84);
        uStack_220 = uVar14;
        goto joined_r0x0c843a2c;
      }
LAB_0c844072:
      uVar8 = *(uint *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x84);
      if (uVar8 == 0) goto LAB_0c843ac8;
      if (uStack_220 == 0) goto LAB_0c843ab2;
    }
    else {
      if (uStack_220 == 0) goto LAB_0c843dc2;
      func_0x0c5973b8(iVar4,0x2cc8e008,uStack_210);
      FUN_0c89d674(*(undefined4 *)(iVar9 + 0x184));
      if (*(int *)(iVar9 + 0x188) != 0) {
        func_0x0c5964b8(*(int *)(iVar9 + 0x188),1);
        goto LAB_0c843982;
      }
      iVar4 = *(int *)(iVar9 + 0x18c);
      if (iVar4 != 0) goto LAB_0c8439cc;
      uVar8 = *(uint *)(iVar9 + 0x84);
joined_r0x0c843a2c:
      if (uVar8 == 0) goto LAB_0c843ac8;
    }
    uStack_220 = uVar14;
    if (piStack_21c == (int *)0x0) {
LAB_0c843ab2:
      func_0x0c5973b8(uVar8,0x2cbd9654);
    }
    else {
      FUN_0c842280(uStack_204);
      uVar5 = FUN_0ca41974();
      func_0x0c5973b8(uVar8,0x2cbe8de4,uVar5);
      FUN_0c84d4ec(*(undefined4 *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x84),0x106,
                   uStack_228 + 0x88 + iVar10,0);
    }
    FUN_0c89d674(*(undefined4 *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x84));
  }
LAB_0c843ac8:
  iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
  if ((*(int *)(iVar4 + 4) != 0) && (*(int *)(iVar4 + 0x80) != 0)) {
    if ((piStack_214 == (int *)0x0) || ((uStack_220 == 0 && ((char)piStack_214[1] != '\0')))) {
LAB_0c843b58:
      if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
LAB_0c843f68:
        FUN_0ca4ef40(6,0,0x2ccbb478,0x2ccbb310,0x2cdef80c);
        func_0x0c597290(*(undefined4 *)(iVar4 + 4),2,0xfffffff0,0x18);
        func_0x0c596cf0(*(undefined4 *)(iVar4 + 4),2);
        func_0x0c595e50(*(undefined4 *)(iVar4 + 4),0xc842e91,7,0);
        iVar6 = iVar10 + (uVar12 + uVar11) * 0x10;
        func_0x0c5964b8(*(undefined4 *)(iVar6 + 0x80),1);
        func_0x0c596ac8(*(undefined4 *)(iVar6 + 0x80),*(undefined4 *)(iVar4 + 4),0x14,0,0);
        iVar9 = FUN_0c90820c();
        if (iVar9 != 0) {
          func_0x0c5974f0(*(undefined4 *)(iVar4 + 4));
          func_0x0c5974f0(*(undefined4 *)(iVar6 + 0x80));
          sVar2 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x80));
          sVar3 = func_0x0c596de8(*(undefined4 *)(iVar4 + 4));
          func_0x0c597290(*(undefined4 *)(iVar6 + 0x80),1,(0x150 - (short)(sVar2 + sVar3)) / 2,0x18)
          ;
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar6 + 0x80),0x14,0,0);
        }
        goto LAB_0c843b9c;
      }
    }
    else {
      iVar9 = *piStack_214;
      if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
        if (iVar9 != 0) {
          uStack_230 = 0x106;
          goto LAB_0c843b10;
        }
        goto LAB_0c843f68;
      }
      if (iVar9 != 0) {
        uStack_230 = 0x130;
LAB_0c843b10:
        iVar6 = func_0x0c5971a8();
        if ((iVar6 == 0) || (iVar6 = func_0x0c597140(iVar6,iVar9), iVar6 != 0)) {
          func_0x0c596ca0(*(undefined4 *)(iVar4 + 4),0);
          func_0x0c5964c0(*(undefined4 *)(iVar4 + 4),0x200007d1);
          func_0x0c5973b8(*(undefined4 *)(iVar4 + 4),0x2cbe8de4,iVar9);
          FUN_0c89d674(*(undefined4 *)(iVar4 + 4));
          FUN_0c84d4ec(*(undefined4 *)(iVar4 + 4),uStack_230,uStack_228 + 8 + iVar10,0);
        }
        goto LAB_0c843b58;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccbb460,0x2ccbb310,0x2cdef80c);
    func_0x0c597290(*(undefined4 *)(iVar4 + 4),2,0,0x18);
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 4),2);
    func_0x0c596cf0(*(undefined4 *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x80),1);
  }
LAB_0c843b9c:
  iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
  if ((*(int *)(iVar4 + 0x100) != 0) && (*(int *)(iVar4 + 0x104) != 0)) {
    if (uStack_220 == 0) {
      func_0x0c5973b8(*(int *)(iVar4 + 0x100),0x2cbd9654);
      func_0x0c5963e8(*(undefined4 *)(iVar4 + 0x104),0x2ccbb244);
    }
    else {
      FUN_0c842f18(iStack_22c + iVar10,(int)sStack_1cc,auStack_1ca);
    }
    iVar4 = FUN_0c90820c();
    if (iVar4 == 0) {
      iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x100),*(undefined4 *)(iVar4 + 0x104),0x14,8,0);
    }
    else {
      iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x100),*(undefined4 *)(iVar4 + 0x104),0x11,0xfffffff8,
                      0);
    }
  }
  iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
  iVar4 = *(int *)(iVar9 + 400);
  if (iVar4 == 0) goto LAB_0c843cdc;
  func_0x0c596e18(acStack_1a8,0,0x80);
  if ((uStack_220 == 0) || (*(short *)(uStack_224 + 0x88c) == 0)) {
LAB_0c843c1e:
    iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
    func_0x0c596cf0(iVar4,1);
    if (*(int *)(iVar9 + 0x184) == 0) {
      iVar4 = *(int *)(iVar9 + 0x84);
      if (iVar4 != 0) goto LAB_0c843c4c;
      iVar4 = *(int *)(iVar9 + 0x18c);
      if (iVar4 != 0) goto LAB_0c844030;
      if (*(int *)(iVar9 + 0x188) != 0) {
        cVar13 = '\0';
        goto LAB_0c843c8a;
      }
      iVar4 = *(int *)(uVar11 * 0x210 + iVar10 + 0x108);
      if (iVar4 == 0) goto LAB_0c843cdc;
    }
    else {
      func_0x0c597290(*(int *)(iVar9 + 0x184),2,0,0x82);
      iVar4 = *(int *)(iVar9 + 0x84);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar9 + 0x18c);
        if (iVar4 == 0) {
          acStack_1a8[0] = '\0';
          goto LAB_0c843c7e;
        }
LAB_0c844030:
        cVar13 = '\0';
      }
      else {
LAB_0c843c4c:
        uVar5 = 0x101;
        cVar13 = '\0';
LAB_0c843c54:
        func_0x0c597290(iVar4,2,0,uVar5);
        iVar4 = *(int *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x18c);
        acStack_1a8[0] = cVar13;
        if (iVar4 == 0) goto LAB_0c843c7e;
        if (cVar13 != '\0') goto LAB_0c843c72;
      }
      uVar5 = 0x12d;
LAB_0c843c76:
      func_0x0c597290(iVar4,2,0,uVar5);
      acStack_1a8[0] = cVar13;
LAB_0c843c7e:
      cVar13 = acStack_1a8[0];
      if (*(int *)(iVar10 + (uVar12 + uVar11) * 0x10 + 0x188) != 0) {
LAB_0c843c8a:
        FUN_0c9081b0(auStack_128);
        iVar4 = func_0x0c597140(auStack_128,0x2cc5cea0);
        if (iVar4 == 0) {
          iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x188),*(undefined4 *)(iVar4 + 0x184),0x10,0,0xc);
        }
        else {
          iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x188),*(undefined4 *)(iVar4 + 0x184),0x13,0,0xc);
        }
      }
      iVar4 = *(int *)(iVar10 + (uVar11 + uVar12) * 0x10 + 0x108);
      if (iVar4 == 0) goto LAB_0c843cdc;
      if (cVar13 != '\0') goto LAB_0c843cd0;
    }
    uVar5 = 0x1a1;
  }
  else {
    uVar5 = FUN_0ca41974(0x2ccbb490);
    FUN_0ca46938(acStack_1a8,0x80,uVar5,uStack_224 + 0xa8e,uStack_224 + 0xaae);
    iVar4 = *(int *)(iVar9 + 400);
    if (acStack_1a8[0] == '\0') goto LAB_0c843c1e;
    func_0x0c5964b8(iVar4,1);
    if (*(int *)(iVar9 + 0x194) != 0) {
      iVar4 = FUN_0c90820c();
      if (iVar4 == 0) {
        func_0x0c597290(*(undefined4 *)(iVar9 + 0x194),7,0);
      }
      else {
        func_0x0c597290(*(undefined4 *)(iVar9 + 0x194),8,0);
      }
    }
    iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
    if (*(int *)(iVar4 + 0x198) == 0) {
LAB_0c843f14:
      iVar9 = *(int *)(iVar4 + 0x184);
      if (iVar9 == 0) goto LAB_0c84412c;
LAB_0c843f1e:
      func_0x0c597290(iVar9,2,0,0x6e);
      iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
      iVar4 = *(int *)(iVar9 + 0x84);
      if (iVar4 != 0) goto LAB_0c843f38;
      iVar4 = *(int *)(iVar9 + 0x18c);
      if (iVar4 != 0) goto LAB_0c843c72;
      goto LAB_0c843c7e;
    }
    func_0x0c5964c0(*(int *)(iVar4 + 0x198),0x200007d1);
    func_0x0c596ca0(*(undefined4 *)(iVar4 + 0x198),0);
    func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x198),0x2cbe8de4,acStack_1a8);
    func_0x0c5974f0(*(undefined4 *)(iVar4 + 0x198));
    iVar9 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0x198));
    if (0x101 < iVar9) {
      func_0x0c5964c0(*(undefined4 *)(iVar4 + 0x198),0x101);
      func_0x0c596ca0(*(undefined4 *)(iVar4 + 0x198),1);
    }
    iVar4 = FUN_0c90820c();
    if (iVar4 != 0) {
      iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
      func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x198),*(undefined4 *)(iVar4 + 0x194),0x11,0xfffffff8,
                      0);
      goto LAB_0c843f14;
    }
    iVar4 = iVar10 + (uVar12 + uVar11) * 0x10;
    func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x198),*(undefined4 *)(iVar4 + 0x194),0x14,8,0);
    iVar9 = *(int *)(iVar4 + 0x184);
    if (iVar9 != 0) goto LAB_0c843f1e;
LAB_0c84412c:
    iVar4 = *(int *)(iVar4 + 0x84);
    if (iVar4 != 0) {
LAB_0c843f38:
      uVar5 = 0xed;
      cVar13 = acStack_1a8[0];
      goto LAB_0c843c54;
    }
    iVar9 = iVar10 + (uVar12 + uVar11) * 0x10;
    iVar4 = *(int *)(iVar9 + 0x18c);
    if (iVar4 != 0) {
LAB_0c843c72:
      uVar5 = 0x119;
      cVar13 = acStack_1a8[0];
      goto LAB_0c843c76;
    }
    cVar13 = acStack_1a8[0];
    if (*(int *)(iVar9 + 0x188) != 0) goto LAB_0c843c8a;
    iVar4 = *(int *)(uVar11 * 0x210 + iVar10 + 0x108);
    if (iVar4 == 0) goto LAB_0c843cdc;
LAB_0c843cd0:
    uVar5 = 0x166;
  }
  func_0x0c597290(iVar4,2,0,uVar5);
LAB_0c843cdc:
  if (((*(int *)(iRam20116104 + 0x14b0) == 0) ||
      (iVar4 = func_0x0c596490(*(int *)(iRam20116104 + 0x14b0),1), iVar4 != 0)) &&
     (*(int *)(iRam20116104 + 0x14ac) != 0)) {
    puVar7 = auStack_128;
    func_0x0c596e18(puVar7,0,0x80);
    (**(code **)(*(int *)(iRam20116108 + 4) + 0x78))(*(int *)(iRam20116108 + 4),puVar7,0x80);
    if (piStack_214 == (int *)0x0) {
      puVar7 = (undefined1 *)0x2cbd9654;
    }
    func_0x0c595c20(*(undefined4 *)(iRam20116104 + 0x14ac),puVar7);
    func_0x0c597290(*(undefined4 *)(iRam20116104 + 0x14ac),2,0,0x46);
  }
  return;
}


