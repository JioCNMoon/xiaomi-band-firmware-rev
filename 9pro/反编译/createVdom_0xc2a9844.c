// createVdom @ 0xc2a9844  (thumb)

undefined4 createVdom(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  
  func_0x0c1f0074();
  func_0x0c43401c();
  func_0x0c1c2f2a();
  func_0x0c1c96dc();
  func_0x0c1c2f4a();
  func_0x0c1c2faa();
  func_0x0c1bafe2();
  func_0x0c1be9ee();
  func_0x0c1bbaba();
  uVar2 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar2,0x2c6d123c);
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200c90a8,0xff);
  func_0x0c1b913a(uVar2,0xe6);
  func_0x0c1e44d8(uVar2,3);
  uVar3 = func_0x0c0645e0(0x2c6cdc2a);
  func_0x0c1e3e08(uVar2,uVar3);
  uVar2 = func_0x0c1bf09c(*unaff_r5);
  func_0x0c1c2f3a(uVar2,0xffffffff);
  func_0x0c1c2f4a(uVar2,0x33);
  func_0x0c1c2faa(uVar2);
  func_0x0c1c309a(uVar2);
  func_0x0c1baf58(uVar2,0x128,1);
  func_0x0c1bafe2(uVar2,2);
  if (*(char *)(*unaff_r6 + 2) == '\0') {
    uVar2 = func_0x0c1debbc(*unaff_r5);
    func_0x0c2eee14(uVar2,0x200c90b8,0x99,0);
    func_0x0c1b913a(uVar2,0x128);
    func_0x0c1e44d8(uVar2,0);
    uVar3 = func_0x0c0645e0(0x2c6cdc3e);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1bc8b8(uVar2);
  }
  else {
    iRam200ceefc = func_0x0c071170(0x28);
    if (iRam200ceefc == 0) {
      func_0x0c06b0e8(3,0x2c6d1264,0x2c6d02ce,0x2c6d1c08);
    }
    else {
      func_0x0c066740(iRam200ceefc,0x28);
      iVar7 = *unaff_r6;
      if (iVar7 != 0) {
        uVar2 = func_0x0c1bf09c(*unaff_r5);
        func_0x0c1baf58(uVar2,0x128,0x27d1);
        func_0x0c1f0074(uVar2);
        func_0x0c1c2f4a(uVar2);
        func_0x0c1c2faa(uVar2);
        func_0x0c1c309a(uVar2);
        func_0x0c1bc8b8(uVar2);
        func_0x0c1be9ee(uVar2);
        func_0x0c1bbaba(uVar2,0x10);
        *(int *)(unaff_r7 + 0xc) = unaff_r8;
        do {
          if (*(char *)(iVar7 + 0x129) != '\0') {
            uVar3 = func_0x0c1bf09c(uVar2);
            func_0x0c1baf58(uVar3,0x128,0x27d1);
            func_0x0c1f0074(uVar3,0);
            func_0x0c43401c(uVar3,0xfffffffd);
            func_0x0c1c2f2a(uVar3,8,0);
            func_0x0c1c96dc(uVar3,0,2);
            func_0x0c1c2f4a(uVar3,0);
            func_0x0c1c2faa(uVar3,0);
            func_0x0c1c309a(uVar3,0);
            func_0x0c1bafe2(uVar3,2,0,(int)(short)((short)*(undefined4 *)(unaff_r7 + 0xc) * 0x70));
            func_0x0c1be9ee(uVar3,0);
            func_0x0c1bbaba(uVar3,0x10);
            iVar6 = iRam200ceefc;
            uVar4 = func_0x0c1deba0(uVar3);
            *(int *)(unaff_r7 + 8) = unaff_r8 << 2;
            iVar8 = iRam200ceefc;
            *(undefined4 *)(iVar6 + unaff_r8 * 4 + 4) = uVar4;
            *(int *)(unaff_r7 + 4) = iVar8;
            uVar4 = func_0x0c1debbc(uVar3);
            iVar6 = unaff_r8 + 6;
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar6 * 4 + 4) = uVar4;
            iVar8 = iVar6 * 4;
            func_0x0c2eee14(*(undefined4 *)(iRam200ceefc + iVar6 * 4 + 4),0x200ca520,0x99,0);
            func_0x0c1b913a(*(undefined4 *)(iRam200ceefc + iVar8 + 4),0x114);
            func_0x0c1e44d8(*(undefined4 *)(iRam200ceefc + iVar8 + 4),3);
            cVar1 = *(char *)(iVar7 + 0x128);
            if (cVar1 == '\x01') {
              uVar5 = 0x2c6cdc4b;
              uVar4 = *(undefined4 *)(iRam200ceefc + iVar8 + 4);
LAB_0c2a9b2a:
              uVar5 = func_0x0c0645e0(uVar5);
              func_0x0c1e3e08(uVar4,uVar5);
            }
            else {
              uVar4 = *(undefined4 *)(iRam200ceefc + iVar8 + 4);
              if (cVar1 == '\x02') {
                uVar5 = 0x2c6cdc60;
                goto LAB_0c2a9b2a;
              }
              if (cVar1 == '\x03') {
                uVar5 = 0x2c6cdc72;
                goto LAB_0c2a9b2a;
              }
            }
            uVar4 = *unaff_r5;
            iVar6 = iRam200ceefc + *(int *)(unaff_r7 + 8);
            *(uint *)(*(int *)(iVar6 + 0x1c) + 0x10) = (uint)*(byte *)(iVar7 + 0x128);
            uVar4 = func_0x0c1debbc(uVar4);
            *(undefined4 *)(iVar6 + 0x10) = uVar4;
            iVar6 = unaff_r8 + 4;
            func_0x0c2eee14(*(undefined4 *)(iRam200ceefc + iVar6 * 4),0x200c90a8,0xff,0);
            func_0x0c1b913a(*(undefined4 *)(iRam200ceefc + iVar6 * 4),0x128);
            func_0x0c1e44d8(*(undefined4 *)(iRam200ceefc + iVar6 * 4),3);
            func_0x0c1c306a(*(undefined4 *)(iRam200ceefc + iVar6 * 4),2,0);
            if (*(char *)(iVar7 + 0x128) == '\x02') {
              func_0x0c1e17d8(*(undefined4 *)(iRam200ceefc + *(int *)(unaff_r7 + 8) + 4),0x2c6cee51)
              ;
              *(undefined4 *)(unaff_r7 + 0x18) = 0;
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              uVar4 = func_0x0c0645e0(0x2c6cd695);
              func_0x0c068350(unaff_r7 + 0x18,8,uVar4,*(undefined4 *)(iVar7 + 0x110));
              func_0x0c1e3e08(*(undefined4 *)(iRam200ceefc + iVar6 * 4),unaff_r7 + 0x18);
            }
            else {
              if (*(char *)(iVar7 + 0x128) == '\x01') {
                uVar4 = 0x2c6cedda;
              }
              else {
                uVar4 = 0x2c6cee19;
              }
              func_0x0c1e17d8(*(undefined4 *)(iRam200ceefc + *(int *)(unaff_r7 + 8) + 4),uVar4);
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              *(undefined4 *)(unaff_r7 + 0x18) = 0;
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              uVar4 = func_0x0c0645e0(0x2c6cd695);
              func_0x0c068350(unaff_r7 + 0x10,8,uVar4,*(undefined4 *)(iVar7 + 0x110));
              uVar4 = func_0x0c0645e0(0x2c6cd695);
              func_0x0c068350(unaff_r7 + 0x18,8,uVar4,*(undefined4 *)(iVar7 + 0x118));
              func_0x0c1e4450(*(undefined4 *)(iRam200ceefc + (unaff_r8 + 4) * 4),0x2c695611);
            }
            func_0x0c1bc8b8(*(undefined4 *)(iRam200ceefc + (unaff_r8 + 4) * 4),uVar3,0xd,0);
            *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
          }
          unaff_r8 = unaff_r8 + 1;
          iVar7 = iVar7 + 0x1c;
        } while (unaff_r8 != 3);
      }
    }
  }
  return *unaff_r5;
}


