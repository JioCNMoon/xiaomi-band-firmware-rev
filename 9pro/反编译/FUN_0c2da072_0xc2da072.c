//  @ 0xc2da072  (thumb)

void FUN_0c2da072(void)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int aiStack_70 [6];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [8];
  
  func_0x0c06b0e8(7,0x2c6e36cb);
  iVar2 = iRam0000000c;
  if (*(char *)(iRam0000000c + 0xb4) == '\0') {
    if (*(char *)(iRam0000000c + 0x128) == '\0') {
      return;
    }
    func_0x0c06b0e8(7,0x2c6e36dd,(int)*(char *)(iRam0000000c + 0x130));
    func_0x0c06b0e8(7,0x2c6e3922,(int)*(char *)(iVar2 + 0x131));
    FUN_0c2d8f2c(*(char *)(iVar2 + 0x131) == '\0');
    func_0x0c066740(0x200d0648,8);
    if (*(char *)(iVar2 + 0x130) == '\0') {
      uRam200d0648 = 0x28;
    }
    else {
      if (*(char *)(iVar2 + 0x130) != '\x02') {
        uRam200d064c = 0;
        return;
      }
      uRam200d0648 = 0x26;
    }
LAB_0c2da71e:
    uRam200d064c = 0;
    func_0x0c428df0();
  }
  else {
    func_0x0c06b0e8(7,0x2c6e36dd,(int)*(char *)(iRam0000000c + 0xbc));
    func_0x0c06b0e8(7,0x2c6e36ee,*(undefined4 *)(iVar2 + 0xb8));
    func_0x0c06b0e8(7,0x2c6e36fd,*(undefined4 *)(iVar2 + 0xc0));
    func_0x0c06b0e8(7,0x2c6e3712,*(undefined4 *)(iVar2 + 200));
    func_0x0c06b0e8(7,0x2c6e372b,(int)*(char *)(iVar2 + 0xc5));
    func_0x0c06b0e8(7,0x2c6e3749,*(undefined4 *)(iVar2 + 0xcc));
    func_0x0c06b0e8(7,0x2c6e375c,*(undefined4 *)(iVar2 + 0xd0));
    iVar9 = iRam200cb8ec;
    cVar1 = *(char *)(iVar2 + 0xbc);
    if (cVar1 == '\x01') {
      uVar3 = func_0x0c1d7f7a(0x200a28ac);
      iVar9 = iRam200d06ac;
      if (uVar3 < 0x14) {
        iVar6 = func_0x0c1c075e(iRam200d06ac);
        uVar4 = func_0x0c1bf09c(iVar9);
        func_0x0c1f0074(uVar4,0);
        func_0x0c1bbaba(uVar4,0x10);
        uVar8 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar4,uVar8,0);
        func_0x0c1c2f4a(uVar4,0x19,0);
        func_0x0c1c2faa(uVar4,0);
        func_0x0c1c309a(uVar4,0x18,0);
        func_0x0c1baf58(uVar4,0x144,0x7c);
        uVar8 = func_0x0c1c073c(iRam200d06ac,iVar6 + -2);
        func_0x0c1bc8b8(uVar4,uVar8,0xe,0);
        func_0x0c269448(uVar4);
        puVar7 = (undefined2 *)func_0x0c071170(0x30);
        func_0x0c4349c0(puVar7,0,0x30);
        iVar9 = func_0x0c434888(*(undefined4 *)(iVar2 + 0xd0));
        uVar8 = func_0x0c1d78e8(iVar9 + 1);
        *(undefined4 *)(puVar7 + 8) = uVar8;
        if (*(int *)(iVar2 + 0xd0) == 0) {
          iVar9 = func_0x0c434888();
          func_0x0c0675c0(uVar8,0x2c6e3829,iVar9 + 1);
        }
        else {
          iVar9 = func_0x0c434888();
          func_0x0c068350(uVar8,iVar9 + 1,0x2c64bb12,*(undefined4 *)(iVar2 + 0xd0));
        }
        uVar8 = func_0x0c1deba0(uVar4);
        func_0x0c1e17d8(uVar8,0x2c6e3836);
        func_0x0c1bafe2(uVar8,1,10,0x26);
        uVar8 = func_0x0c1debbc(uVar4);
        func_0x0c44f0b8();
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar8,uVar5,0);
        func_0x0c1c304a(uVar8,0xff,0);
        func_0x0c1baf58(uVar8,0xf0,0x2a);
        func_0x0c1bafe2(uVar8,1,0x4b,0x10);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1e3e08(uVar8,*(undefined4 *)(puVar7 + 8));
        func_0x0c4349c0(&iStack_58,0,0x2c);
        func_0x0c0674b4(*(undefined4 *)(iVar2 + 0xc0),0x2c6e37ae,auStack_44,&uStack_48);
        func_0x0c06b0e8(7,0x2c6e385b,auStack_44[0],uStack_48);
        uVar4 = func_0x0c1debbc(uVar4);
        func_0x0c4349c0(aiStack_70,0,0x16);
        if (iStack_50 < 0xd) {
          uVar8 = 0x2c6e3895;
        }
        else {
          uVar8 = 0x2c6e388e;
        }
        func_0x0c068350(aiStack_70,0x16,0x2c6c1b8a,uVar8);
        func_0x0c06b0e8(7,0x2c6e389c,aiStack_70);
        func_0x0c44f0b8(uVar4);
        func_0x0c1c303a(uVar4,0xff999999,0);
        func_0x0c1c304a(uVar4,0xff,0);
        func_0x0c1baf58(uVar4,0xf0,0x2a);
        func_0x0c1bafe2(uVar4,1,0x4b,0x42);
        func_0x0c1c308a(uVar4,1,0);
        func_0x0c1e3e08(uVar4,aiStack_70);
        *puVar7 = (undefined2)auStack_44[0];
        *(undefined1 *)(puVar7 + 1) = (undefined1)uStack_48;
        *(undefined1 *)((int)puVar7 + 3) = uStack_4c;
        *(undefined1 *)(puVar7 + 2) = (undefined1)iStack_50;
        *(char *)((int)puVar7 + 5) = (char)iStack_54;
        *(undefined1 *)(puVar7 + 6) = 0;
        *(char *)((int)puVar7 + 7) = (char)iStack_58;
        puVar7[0xb] = 0x301;
        puVar7[0x14] = 0;
        puVar7[0xc] = 0x101;
        isUndefined(puVar7,1);
        FUN_0c2d3b58(1);
        func_0x0c1d8498(*(undefined4 *)(puVar7 + 8));
        func_0x0c1d8498(puVar7);
        func_0x0c066740(0x200d0648,8);
        uRam200d0648 = 0x3c;
        goto LAB_0c2da71e;
      }
      if (iRam200d06ac == 0) {
        func_0x0c06b0e8(3,0x2c6e3190);
        return;
      }
      uVar4 = func_0x0c1c073c(iRam200d06ac,1);
      uVar8 = 0x2c6e37fc;
    }
    else {
      if (cVar1 == '\x02') {
        func_0x0c06b0e8(7,0x2c6e379d,*(undefined4 *)(iVar2 + 0xcc));
        func_0x0c0674b4(*(undefined4 *)(iVar2 + 0xcc),0x2c6e38b0,&iStack_78,&iStack_74);
        iStack_58 = iStack_78 * 0xe10 + iStack_74 * 0x3c + aiStack_70[0];
        iStack_54 = iStack_58 >> 0x1f;
        if (iStack_54 < (int)(uint)(iStack_58 == 0)) {
          uVar4 = 0x2c6e38c0;
LAB_0c2da780:
          func_0x0c06b0e8(4,uVar4,0x2c6e38ba,0x2c6e4e24);
        }
        else {
          if (cRam200cac14 != '\0') {
            uVar4 = 0x2c6e38eb;
            goto LAB_0c2da780;
          }
          iRam200cac00 = iStack_58;
          iRam200cac04 = iStack_54;
          func_0x0c45fde8(&iStack_58);
          func_0x0c214468();
        }
        func_0x0c066740(0x200d0648,8);
        uRam200d0648 = 0x26;
        goto LAB_0c2da71e;
      }
      if (cVar1 != '\0') {
        return;
      }
      func_0x0c06b0e8(7,0x2c6e376e,iRam200cb8ec);
      if (iVar9 < 10) {
        func_0x0c4349c0(&iStack_58,0,0x2c);
        func_0x0c1c2cf2(iRam200d06ac);
        uVar4 = func_0x0c1debbc(iRam200d06ac);
        func_0x0c44f0b8();
        uVar8 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar4,uVar8,0);
        func_0x0c1c304a(uVar4,0x99,0);
        func_0x0c1e44d8(uVar4,0);
        func_0x0c1b913a(uVar4,0x130);
        func_0x0c1c308a(uVar4,1,0);
        func_0x0c1bafe2(uVar4,1,10,0x18);
        func_0x0c1e3e08(uVar4,0x200d0364);
        uVar8 = func_0x0c1debbc(iRam200d06ac);
        func_0x0c44f0b8();
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar8,uVar5,0);
        func_0x0c1c304a(uVar8,0xff,0);
        func_0x0c1e44d8(uVar8,0);
        func_0x0c1b913a(uVar8,0x130);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1bc8b8(uVar8,uVar4,0xe,0);
        func_0x0c1e3e08(uVar8,uRam200d06a4);
        uVar4 = func_0x0c1bf09c(iRam200d06ac);
        func_0x0c1f0074(uVar4,0,0);
        func_0x0c1bbaba(uVar4,0x10);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar4,uVar5,0);
        func_0x0c1c2f4a(uVar4,0x19,0);
        func_0x0c1c2faa(uVar4,0,0);
        func_0x0c1c309a(uVar4,0x18,0);
        func_0x0c1baf58(uVar4,0x144,0x74);
        func_0x0c1bc8b8(uVar4,uVar8,0xe,0);
        func_0x0c269448(uVar4);
        uVar8 = func_0x0c1bef90(0x2c68daf8,uVar4);
        func_0x0c1be908();
        func_0x0c1baf58(uVar8,0x50,0x30);
        func_0x0c1bafe2(uVar8,8,0xfffffff6,0);
        func_0x0c1bef54(uVar8,1);
        func_0x0c1c1158(uVar8,&UNK_0c3572c9,0,0);
        uVar8 = func_0x0c1debbc(uVar4);
        func_0x0c4349c0(aiStack_70,0,6);
        func_0x0c4349f0(aiStack_70,*(int *)(iVar2 + 0xc0) + 0xb,5);
        func_0x0c4336a0(uVar8);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar8,uVar5,0);
        func_0x0c1c304a(uVar8,0xff,0);
        func_0x0c1baf58(uVar8,0xd8,0x2a);
        func_0x0c1bafe2(uVar8,1,10,0xc);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1e3e08(uVar8,aiStack_70);
        uVar4 = func_0x0c1debbc(uVar4);
        func_0x0c42a2f4();
        func_0x0c1c303a(uVar4,0xff999999,0);
        func_0x0c1baf58(uVar4,0xd8,0x2a);
        func_0x0c1bafe2(uVar4,1,10,0x3e);
        func_0x0c1c308a(uVar4,1,0);
        func_0x0c1e3e08(uVar4,*(undefined4 *)((*(char *)(iVar2 + 0xc5) + 1) * 4 + 0x2c6e53f8));
        func_0x0c06b0e8(7,0x2c6e379d,*(undefined4 *)(iVar2 + 0xc0));
        func_0x0c0674b4(*(undefined4 *)(iVar2 + 0xc0),0x2c6e37ae,auStack_44,&uStack_48);
        iStack_78 = -1;
        iStack_74 = -1;
        func_0x0c4349c0(0x200d0328,0);
        iRam200d032c = iStack_50;
        iRam200d0328 = iStack_54;
        uRam200d0330 = 1;
        iVar9 = (int)*(char *)(iVar2 + 0xc5);
        if (iVar9 == 6) {
          func_0x0c0674b4(*(undefined4 *)(iVar2 + 200),0x2c6e37c1,&uStack_88,auStack_84);
          func_0x0c06b0e8(7,0x2c6e37d7,uStack_88,auStack_84[0]);
          if (iStack_78 == -1) {
            iStack_78 = 0;
          }
          if (iStack_74 == -1) {
            iStack_74 = 0;
          }
          iRam200d033c = *(int *)(iStack_7c * 4 + 0x2c6e5090) + *(int *)(iStack_78 * 4 + 0x2c6e5090)
                         + *(int *)(iStack_74 * 4 + 0x2c6e5090);
        }
        else if (iVar9 == 5) {
          iRam200d033c = 0x60;
        }
        else {
          iRam200d033c = *(int *)((iVar9 + 1) * 4 + 0x2c6e4e8c);
        }
        func_0x0c23d610(0x200d0328);
        FUN_0c2d85e8(iRam200d06ac);
        return;
      }
      uVar4 = func_0x0c1c073c(iRam200d06ac,1);
      uVar8 = 0x2c6e3784;
    }
    func_0x0c1e3e08(uVar4,uVar8);
  }
  return;
}


