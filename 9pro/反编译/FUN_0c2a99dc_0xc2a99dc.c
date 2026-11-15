//  @ 0xc2a99dc  (thumb)

undefined4 FUN_0c2a99dc(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  
  func_0x0c1baf58();
  func_0x0c1f0074();
  func_0x0c1c2f4a();
  func_0x0c1c2faa();
  func_0x0c1c309a();
  func_0x0c1bc8b8();
  func_0x0c1be9ee();
  func_0x0c1bbaba();
  *(int *)(unaff_r7 + 0xc) = unaff_r8;
  do {
    if (*(char *)(unaff_r6 + 0x129) != '\0') {
      uVar2 = func_0x0c1bf09c();
      func_0x0c1baf58(uVar2,0x128,0x27d1);
      func_0x0c1f0074(uVar2,0);
      func_0x0c43401c(uVar2,0xfffffffd);
      func_0x0c1c2f2a(uVar2,8,0);
      func_0x0c1c96dc(uVar2,0,2);
      func_0x0c1c2f4a(uVar2,0);
      func_0x0c1c2faa(uVar2,0);
      func_0x0c1c309a(uVar2,0);
      func_0x0c1bafe2(uVar2,2,0,(int)(short)((short)*(undefined4 *)(unaff_r7 + 0xc) * 0x70));
      func_0x0c1be9ee(uVar2,0);
      func_0x0c1bbaba(uVar2,0x10);
      iVar6 = *unaff_r4;
      uVar3 = func_0x0c1deba0(uVar2);
      *(int *)(unaff_r7 + 8) = unaff_r8 << 2;
      iVar5 = *unaff_r4;
      *(undefined4 *)(iVar6 + unaff_r8 * 4 + 4) = uVar3;
      *(int *)(unaff_r7 + 4) = iVar5;
      uVar3 = func_0x0c1debbc(uVar2);
      iVar5 = unaff_r8 + 6;
      *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar5 * 4 + 4) = uVar3;
      iVar6 = iVar5 * 4;
      func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + iVar5 * 4 + 4),0x200ca520,0x99,0);
      func_0x0c1b913a(*(undefined4 *)(*unaff_r4 + iVar6 + 4),0x114);
      func_0x0c1e44d8(*(undefined4 *)(*unaff_r4 + iVar6 + 4),3);
      cVar1 = *(char *)(unaff_r6 + 0x128);
      if (cVar1 == '\x01') {
        uVar4 = 0x2c6cdc4b;
        uVar3 = *(undefined4 *)(*unaff_r4 + iVar6 + 4);
LAB_0c2a9b2a:
        uVar4 = func_0x0c0645e0(uVar4);
        func_0x0c1e3e08(uVar3,uVar4);
      }
      else {
        uVar3 = *(undefined4 *)(*unaff_r4 + iVar6 + 4);
        if (cVar1 == '\x02') {
          uVar4 = 0x2c6cdc60;
          goto LAB_0c2a9b2a;
        }
        if (cVar1 == '\x03') {
          uVar4 = 0x2c6cdc72;
          goto LAB_0c2a9b2a;
        }
      }
      uVar3 = *unaff_r5;
      iVar5 = *unaff_r4 + *(int *)(unaff_r7 + 8);
      *(uint *)(*(int *)(iVar5 + 0x1c) + 0x10) = (uint)*(byte *)(unaff_r6 + 0x128);
      uVar3 = func_0x0c1debbc(uVar3);
      *(undefined4 *)(iVar5 + 0x10) = uVar3;
      iVar5 = unaff_r8 + 4;
      func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x200c90a8,0xff,0);
      func_0x0c1b913a(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x128);
      func_0x0c1e44d8(*(undefined4 *)(*unaff_r4 + iVar5 * 4),3);
      func_0x0c1c306a(*(undefined4 *)(*unaff_r4 + iVar5 * 4),2,0);
      if (*(char *)(unaff_r6 + 0x128) == '\x02') {
        func_0x0c1e17d8(*(undefined4 *)(*unaff_r4 + *(int *)(unaff_r7 + 8) + 4),0x2c6cee51);
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        uVar3 = func_0x0c0645e0(0x2c6cd695);
        func_0x0c068350(unaff_r7 + 0x18,8,uVar3,*(undefined4 *)(unaff_r6 + 0x110));
        func_0x0c1e3e08(*(undefined4 *)(*unaff_r4 + iVar5 * 4),unaff_r7 + 0x18);
      }
      else {
        if (*(char *)(unaff_r6 + 0x128) == '\x01') {
          uVar3 = 0x2c6cedda;
        }
        else {
          uVar3 = 0x2c6cee19;
        }
        func_0x0c1e17d8(*(undefined4 *)(*unaff_r4 + *(int *)(unaff_r7 + 8) + 4),uVar3);
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        uVar3 = func_0x0c0645e0(0x2c6cd695);
        func_0x0c068350(unaff_r7 + 0x10,8,uVar3,*(undefined4 *)(unaff_r6 + 0x110));
        uVar3 = func_0x0c0645e0(0x2c6cd695);
        func_0x0c068350(unaff_r7 + 0x18,8,uVar3,*(undefined4 *)(unaff_r6 + 0x118));
        func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + (unaff_r8 + 4) * 4),0x2c695611);
      }
      func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + (unaff_r8 + 4) * 4),uVar2,0xd,0);
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r6 = unaff_r6 + 0x1c;
    if (unaff_r8 == 3) {
      return *unaff_r5;
    }
  } while( true );
}


