//  @ 0xc2a9798  (thumb)

undefined4 FUN_0c2a9798(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6d1207,0x2c6923b3,0x2c6d1c08);
    uVar3 = 0;
  }
  else if (*(char *)(iRam200cf018 + 0x10c) == '\0') {
    uRam200cee78 = func_0x0c1bf09c();
    func_0x0c43401c(uRam200cee78,0x10);
    func_0x0c434002(uRam200cee78,0x18);
    func_0x0c1c2f3a(uRam200cee78,0xff222222,0);
    func_0x0c1c2faa(uRam200cee78,0,0);
    func_0x0c1c309a(uRam200cee78,0x18,0);
    func_0x0c1baf58(uRam200cee78,0x148,0x27d1);
    func_0x0c1be9ee(uRam200cee78,0);
    func_0x0c1bbaba(uRam200cee78,0x10);
    func_0x0c1bafe2(uRam200cee78,2,0,0x1e4);
    uVar2 = func_0x0c1bf09c(uRam200cee78);
    func_0x0c1baf58(uVar2,0x128,0x27d1);
    func_0x0c1f0074(uVar2,0,0);
    func_0x0c43401c(uVar2,0xfffffffc);
    func_0x0c1c2f2a(uVar2,10,0);
    func_0x0c1c96dc(uVar2,0,2);
    func_0x0c1c2f4a(uVar2,0,0);
    func_0x0c1c2faa(uVar2,0,0);
    func_0x0c1bafe2(uVar2,2,0,0);
    func_0x0c1be9ee(uVar2,0);
    func_0x0c1bbaba(uVar2,0x10);
    uVar3 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar3,0x2c6d123c);
    uVar3 = func_0x0c1debbc(uVar2);
    func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
    func_0x0c1b913a(uVar3,0xe6);
    func_0x0c1e44d8(uVar3,3);
    uVar4 = func_0x0c0645e0(0x2c6cdc2a);
    func_0x0c1e3e08(uVar3,uVar4);
    uVar3 = func_0x0c1bf09c(uRam200cee78);
    func_0x0c1c2f3a(uVar3,0xffffffff,0);
    func_0x0c1c2f4a(uVar3,0x33,0);
    func_0x0c1c2faa(uVar3,0,0);
    func_0x0c1c309a(uVar3,0,0);
    func_0x0c1baf58(uVar3,0x128,1);
    func_0x0c1bafe2(uVar3,2,0,0x51);
    if (*(char *)(iRam200cf018 + 2) == '\0') {
      uVar3 = func_0x0c1debbc(uRam200cee78);
      func_0x0c2eee14(uVar3,0x200c90b8,0x99,0);
      func_0x0c1b913a(uVar3,0x128);
      func_0x0c1e44d8(uVar3,0);
      uVar4 = func_0x0c0645e0(0x2c6cdc3e);
      func_0x0c1e3e08(uVar3,uVar4);
      func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x26);
      uVar3 = uRam200cee78;
    }
    else {
      iRam200ceefc = func_0x0c071170(0x28);
      if (iRam200ceefc == 0) {
        func_0x0c06b0e8(3,0x2c6d1264,0x2c6d02ce,0x2c6d1c08);
        uVar3 = uRam200cee78;
      }
      else {
        func_0x0c066740(iRam200ceefc,0x28);
        iVar9 = iRam200cf018;
        uVar3 = uRam200cee78;
        if (iRam200cf018 != 0) {
          uVar4 = func_0x0c1bf09c(uRam200cee78);
          func_0x0c1baf58(uVar4,0x128,0x27d1);
          func_0x0c1f0074(uVar4,0,0);
          func_0x0c1c2f4a(uVar4,0,0);
          func_0x0c1c2faa(uVar4,0,0);
          func_0x0c1c309a(uVar4,0,0);
          func_0x0c1bc8b8(uVar4,uVar2,0xe,0,0x26);
          func_0x0c1be9ee(uVar4,0);
          func_0x0c1bbaba(uVar4,0x10);
          iVar10 = 0;
          sVar7 = 0;
          do {
            if (*(char *)(iVar9 + 0x129) != '\0') {
              uVar3 = func_0x0c1bf09c(uVar4);
              func_0x0c1baf58(uVar3,0x128,0x27d1);
              func_0x0c1f0074(uVar3,0);
              func_0x0c43401c(uVar3,0xfffffffd);
              func_0x0c1c2f2a(uVar3,8,0);
              func_0x0c1c96dc(uVar3,0,2);
              func_0x0c1c2f4a(uVar3,0);
              func_0x0c1c2faa(uVar3,0);
              func_0x0c1c309a(uVar3,0);
              func_0x0c1bafe2(uVar3,2,0,(int)(short)(sVar7 * 0x70));
              func_0x0c1be9ee(uVar3,0);
              func_0x0c1bbaba(uVar3,0x10);
              iVar6 = iRam200ceefc;
              uVar2 = func_0x0c1deba0(uVar3);
              iVar11 = iRam200ceefc;
              iVar8 = iVar10 * 4;
              *(undefined4 *)(iVar6 + iVar10 * 4 + 4) = uVar2;
              uVar2 = func_0x0c1debbc(uVar3);
              iVar6 = iVar10 + 6;
              *(undefined4 *)(iVar11 + iVar6 * 4 + 4) = uVar2;
              iVar11 = iVar6 * 4;
              func_0x0c2eee14(*(undefined4 *)(iRam200ceefc + iVar6 * 4 + 4),0x200ca520,0x99,0);
              func_0x0c1b913a(*(undefined4 *)(iRam200ceefc + iVar11 + 4),0x114);
              func_0x0c1e44d8(*(undefined4 *)(iRam200ceefc + iVar11 + 4),3);
              cVar1 = *(char *)(iVar9 + 0x128);
              if (cVar1 == '\x01') {
                uVar5 = 0x2c6cdc4b;
                uVar2 = *(undefined4 *)(iRam200ceefc + iVar11 + 4);
LAB_0c2a9b2a:
                uVar5 = func_0x0c0645e0(uVar5);
                func_0x0c1e3e08(uVar2,uVar5);
              }
              else {
                uVar2 = *(undefined4 *)(iRam200ceefc + iVar11 + 4);
                if (cVar1 == '\x02') {
                  uVar5 = 0x2c6cdc60;
                  goto LAB_0c2a9b2a;
                }
                if (cVar1 == '\x03') {
                  uVar5 = 0x2c6cdc72;
                  goto LAB_0c2a9b2a;
                }
              }
              uVar2 = uRam200cee78;
              iVar6 = iRam200ceefc + iVar8;
              *(uint *)(*(int *)(iVar6 + 0x1c) + 0x10) = (uint)*(byte *)(iVar9 + 0x128);
              uVar2 = func_0x0c1debbc(uVar2);
              *(undefined4 *)(iVar6 + 0x10) = uVar2;
              iVar6 = iVar10 + 4;
              func_0x0c2eee14(*(undefined4 *)(iRam200ceefc + iVar6 * 4),0x200c90a8,0xff,0);
              func_0x0c1b913a(*(undefined4 *)(iRam200ceefc + iVar6 * 4),0x128);
              func_0x0c1e44d8(*(undefined4 *)(iRam200ceefc + iVar6 * 4),3);
              func_0x0c1c306a(*(undefined4 *)(iRam200ceefc + iVar6 * 4),2,0);
              if (*(char *)(iVar9 + 0x128) == '\x02') {
                func_0x0c1e17d8(*(undefined4 *)(iRam200ceefc + iVar8 + 4),0x2c6cee51);
                uStack_30 = 0;
                uStack_2c = 0;
                uVar2 = func_0x0c0645e0(0x2c6cd695);
                func_0x0c068350(&uStack_30,8,uVar2,*(undefined4 *)(iVar9 + 0x110),
                                *(undefined4 *)(iVar9 + 0x114));
                func_0x0c1e3e08(*(undefined4 *)(iRam200ceefc + iVar6 * 4),&uStack_30);
              }
              else {
                if (*(char *)(iVar9 + 0x128) == '\x01') {
                  uVar2 = 0x2c6cedda;
                }
                else {
                  uVar2 = 0x2c6cee19;
                }
                func_0x0c1e17d8(*(undefined4 *)(iRam200ceefc + iVar8 + 4),uVar2);
                uStack_38 = 0;
                uStack_34 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
                uVar2 = func_0x0c0645e0(0x2c6cd695);
                func_0x0c068350(&uStack_38,8,uVar2,*(undefined4 *)(iVar9 + 0x110),
                                *(undefined4 *)(iVar9 + 0x114));
                uVar2 = func_0x0c0645e0(0x2c6cd695);
                func_0x0c068350(&uStack_30,8,uVar2,*(undefined4 *)(iVar9 + 0x118),
                                *(undefined4 *)(iVar9 + 0x11c));
                func_0x0c1e4450(*(undefined4 *)(iRam200ceefc + (iVar10 + 4) * 4),0x2c695611);
              }
              func_0x0c1bc8b8(*(undefined4 *)(iRam200ceefc + (iVar10 + 4) * 4),uVar3,0xd,0,4);
              sVar7 = sVar7 + 1;
            }
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 0x1c;
            uVar3 = uRam200cee78;
          } while (iVar10 != 3);
        }
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


