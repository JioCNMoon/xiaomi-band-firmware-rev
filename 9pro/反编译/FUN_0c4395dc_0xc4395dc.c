//  @ 0xc4395dc  (thumb)

void FUN_0c4395dc(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  func_0x0c1bba44(uRam200cc170,1);
  func_0x0c1bbaba(uRam200cc158,1);
  func_0x0c1bba44(uRam200cc128,1);
  func_0x0c1c2eea(uRam200cc158,0);
  func_0x0c1c2efa(uRam200cc158,0x78,0);
  uVar3 = uRam200cc158;
  if (iRam200cc15c == 0) {
    uVar2 = func_0x0c0645e0(0x2c76dded);
    iRam200cc15c = FUN_0c4340b0(uVar3,uVar2,1,0);
  }
  iVar4 = iRam200cc134;
  iVar10 = *(int *)(iRam200cc134 + 4);
  if (bRam200cc130 == 0) {
    if (iVar10 != 0) {
      func_0x0c1bba44(iVar10,1);
    }
    func_0x0c2404c0();
    iVar4 = 0x86;
  }
  else {
    if (iVar10 == 0) {
      uVar3 = func_0x0c1debbc(uRam200cc158);
      *(undefined4 *)(iVar4 + 4) = uVar3;
      func_0x0c2eee14(*(undefined4 *)(iRam200cc134 + 4),0x200c90a0,0xff,0);
      func_0x0c1c303a(*(undefined4 *)(iRam200cc134 + 4),0xff666666,0);
    }
    func_0x0c1baf58(*(undefined4 *)(iRam200cc134 + 4),0x172,0x28);
    uVar2 = *(undefined4 *)(iRam200cc134 + 4);
    uVar3 = func_0x0c0645e0(0x2c76f2cc);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1c308a(*(undefined4 *)(iRam200cc134 + 4),2,0);
    func_0x0c1e44d8(*(undefined4 *)(iRam200cc134 + 4),0);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cc134 + 4),2,0,0x86);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cc134 + 4),1);
    func_0x0c2404c0();
    if (*(char *)(iRam200cc12c + 0x46) != '\x02') {
      iVar4 = iRam200cc12c;
      for (iVar10 = 1; iVar7 = iVar4 + 0x47, iVar10 < (int)(uint)bRam200cc130; iVar10 = iVar10 + 1)
      {
        if (*(char *)(iVar4 + 0x8d) == '\x02') {
          func_0x0c24044c(0x200cc430);
          func_0x0c24044c(iRam200cc12c,iVar7);
          func_0x0c24044c(iVar7,0x200cc430);
          break;
        }
        iVar4 = iVar7;
      }
    }
    iVar4 = 0;
    while (iVar4 < (int)(uint)bRam200cc130) {
      iVar7 = iVar4 + 2;
      iVar10 = iVar4 * 0x47 + iRam200cc12c;
      iVar11 = iVar4 * 4;
      if (*(int *)(iRam200cc134 + iVar7 * 4) != 0) {
        func_0x0c1c2784();
        iVar9 = iRam200cc134 + iVar11;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0x30) = 0;
        *(undefined4 *)(iVar9 + 0x58) = 0;
      }
      iVar9 = iRam200cc134;
      uVar3 = func_0x0c1f02b4(uRam200cc158);
      iVar12 = iRam200cc134;
      *(undefined4 *)(iVar9 + iVar7 * 4) = uVar3;
      func_0x0c1baf58(*(undefined4 *)(iVar12 + iVar7 * 4),0x1a2,0x78);
      func_0x0c2eee14(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0x200c90a8,0xff,0x90000);
      func_0x0c1f5ad4(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0x2c6a5a74,iVar10 + 6,0,0,0,0);
      func_0x0c1bafe2(*(undefined4 *)(*(int *)(iRam200cc134 + iVar7 * 4) + 0x48),1,0x18,0x1c);
      func_0x0c24995c(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xeb);
      func_0x0c1c11e4(*(undefined4 *)(iRam200cc134 + iVar7 * 4),&UNK_0c2c3979);
      func_0x0c1c1158(*(undefined4 *)(iRam200cc134 + iVar7 * 4),&UNK_0c2c3979,7,iVar4);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar7 * 4),1);
      iVar12 = iVar4 + 0xc;
      iVar9 = iRam200cc134 + iVar11;
      if (*(int *)(iVar9 + 0x30) == 0) {
        uVar3 = func_0x0c3bda64(*(undefined4 *)(iVar9 + 8));
        *(undefined4 *)(iVar9 + 0x30) = uVar3;
        func_0x0c1c2f4a(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0);
        func_0x0c1baf58(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0x30);
      }
      func_0x0c1c11e4(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c2c048d);
      func_0x0c1c1158(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c2c048d,7,iVar4);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar12 * 4),1);
      iVar12 = iVar4 + 0x16;
      iVar9 = *(int *)(iRam200cc134 + iVar12 * 4);
      if (iVar9 != 0) {
        func_0x0c1bba44(iVar9,1);
        func_0x0c1d8710(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c26f575);
      }
      cVar1 = *(char *)(iVar10 + 0x46);
      if (cVar1 == '\x02') {
        alarm_time_to_tp(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xff0d84ff);
        uVar3 = 0x2c76f2e2;
LAB_0c4399de:
        func_0x0c3bda96(*(undefined4 *)(iRam200cc134 + (iVar4 + 0xc) * 4),uVar3);
        uVar13 = 0x24;
        uVar2 = *(undefined4 *)(iRam200cc134 + iVar11 + 8);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar11 + 0x30);
      }
      else {
        if (cVar1 != '\x01') {
          alarm_time_to_tp(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xff222222);
          uVar3 = 0x2c6a8e76;
          goto LAB_0c4399de;
        }
        func_0x0c1bba44(*(undefined4 *)(iRam200cc134 + (iVar4 + 0xc) * 4));
        iVar10 = iRam200cc134 + iVar11;
        if (*(int *)(iVar10 + 0x58) == 0) {
          uVar3 = func_0x0c1f0478(*(undefined4 *)(iVar10 + 8));
          *(undefined4 *)(iVar10 + 0x58) = uVar3;
        }
        func_0x0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar12 * 4),1);
        func_0x0c1f041c(*(undefined4 *)(iRam200cc134 + iVar12 * 4));
        func_0x0c44f130(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0x99);
        iVar10 = *(int *)(iRam200cc134 + iVar12 * 4);
        iVar9 = (int)*(short *)(iVar10 + 0x2c);
        if (iVar9 != 0) {
          func_0x0c1def2c(iVar10,0x2400 / iVar9 & 0xffff);
        }
        uVar13 = 0x1c;
        uVar2 = *(undefined4 *)(iRam200cc134 + iVar11 + 8);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar11 + 0x58);
      }
      func_0x0c1bc8b8(uVar3,uVar2,1,0x15a,uVar13);
      if (iVar4 == 0) {
        uVar13 = 10;
        uVar2 = *(undefined4 *)(iRam200cc134 + 4);
        uVar3 = *(undefined4 *)(iRam200cc134 + 8);
      }
      else {
        uVar13 = 8;
        uVar2 = *(undefined4 *)(iRam200cc134 + (iVar4 + 1) * 4);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar7 * 4);
      }
      func_0x0c1bc8b8(uVar3,uVar2,0xe,0,uVar13);
      iVar4 = iVar4 + 1;
    }
    iVar4 = (int)(short)((ushort)bRam200cc130 * 0x80 + 0xce);
  }
  func_0x0c2404e4(iVar4);
  if (cRam200cc368 != '\0') {
    if (iRam200cc160 == 0) {
      iRam200cc160 = func_0x0c1bf09c(uRam200cc158);
      func_0x0c1c2f4a(iRam200cc160,0,0);
      func_0x0c1baf58(iRam200cc160,0x27d1,0x40);
      func_0x0c1c2faa(iRam200cc160,0,0);
      func_0x0c1f0074(iRam200cc160,0,0);
    }
    if (iRam200cc164 == 0) {
      iRam200cc164 = func_0x0c1f0478(iRam200cc160);
    }
    if (iRam200cc160 != 0) {
      func_0x0c1bbaba(iRam200cc160,1);
    }
    if (iRam200cc16c != 0) {
      func_0x0c1bba44(iRam200cc16c,1);
    }
    func_0x0c44f130(iRam200cc164,0x99);
    if (bRam200cc130 == 0) {
      sVar6 = (ushort)bRam200cc13c * 0x80 + 0xb8;
    }
    else {
      uVar8 = bRam200cc130 - 1 & 0xffff;
      if (bRam200cc13c == 0) {
        iVar4 = uVar8 + (uint)bRam200cc130 * 0xf + 0x18;
      }
      else {
        iVar4 = uVar8 + (uint)bRam200cc130 * 0xf + (uint)bRam200cc13c * 0x10 + 0x21;
      }
      sVar6 = (short)(iVar4 << 3);
    }
    func_0x0c1bafe2(iRam200cc160,2,0,(int)sVar6);
    if (*(short *)(iRam200cc164 + 0x2c) != 0) {
      func_0x0c1def2c(iRam200cc164,0x2400 / (int)*(short *)(iRam200cc164 + 0x2c) & 0xffff);
    }
    if (iRam200cc168 == 0) {
      iRam200cc168 = func_0x0c1debbc(iRam200cc160);
    }
    iVar4 = iRam200cc168;
    uVar3 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(iVar4,uVar3,0);
    FUN_0c4336a0(iRam200cc168);
    func_0x0c1baf58(iRam200cc168,0x27d1);
    func_0x0c1c308a(iRam200cc168,2,0);
    iVar4 = iRam200cc168;
    uVar3 = func_0x0c0645e0(0x2c6b8643);
    func_0x0c1e3e08(iVar4,uVar3);
    func_0x0c1c303a(iRam200cc168,0xffaaaaaa,0);
    func_0x0c1bc8b8(iRam200cc168,iRam200cc164,0x14,0xfffffffc,0);
    goto LAB_0c43982e;
  }
  if (iRam200cc16c == 0) {
    iRam200cc16c = func_0x0c3bda64(uRam200cc158);
    func_0x0c1c1158(iRam200cc16c,&UNK_0c2c67d9,7,0);
  }
  if (iRam200cc160 != 0) {
    func_0x0c1bba44(iRam200cc160,1);
  }
  if (iRam200cc16c != 0) {
    func_0x0c1bbaba(iRam200cc16c,1);
  }
  iVar4 = iRam200cc16c;
  uVar3 = func_0x0c0645e0(0x2c76f311);
  func_0x0c3bdb78(iVar4,0x2c64bb12,uVar3);
  func_0x0c1baf58(iRam200cc16c,0xf0,0x5a);
  func_0x0c3bdaba(iRam200cc16c,0xff222222);
  bVar5 = bRam200cc13c;
  if (bRam200cc130 == 0) {
    if (bRam200cc13c != 0) {
      sVar6 = (ushort)bRam200cc13c * 0x80 + 0xc0;
      goto LAB_0c439b48;
    }
    iVar4 = 0xc3;
  }
  else if (bRam200cc13c == 0) {
    iVar4 = (int)(short)(((bRam200cc130 - 1) + (ushort)bRam200cc130 * 0xf + 0x19) * 8);
  }
  else {
    sVar6 = ((bRam200cc130 - 1) + (ushort)bRam200cc130 * 0xf + (ushort)bRam200cc13c * 0xf +
             (ushort)bRam200cc13c + 0x22) * 8;
LAB_0c439b48:
    iVar4 = (int)sVar6;
    bVar5 = 0;
  }
  func_0x0c1bafe2(iRam200cc16c,2,bVar5,iVar4);
  uVar3 = func_0x0c1c13ec();
  func_0x0c3bdb30(iRam200cc16c,uVar3);
  iVar4 = iRam200cc16c;
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c3bdb54(iVar4,uVar3);
LAB_0c43982e:
  func_0x0c1bc880(uRam200cc158);
  func_0x0c1c2ca0(uRam200cc158,0,1);
  return;
}


