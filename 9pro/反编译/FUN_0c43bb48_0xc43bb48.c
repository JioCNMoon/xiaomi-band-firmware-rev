//  @ 0xc43bb48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bb48(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  int unaff_r7;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  func_0x0c1c303a();
  func_0x0c2eee14();
  func_0x0c2272b8();
  func_0x0c1c2eca();
  func_0x0c1bc8b8();
  if (1 < *unaff_r11 - 3) {
    func_0x0c1bc8b8();
    goto LAB_0c43be18;
  }
  iVar1 = func_0x0c434888(**(undefined4 **)(unaff_r11 + 0xc));
  if (iVar1 != 0) {
    unaff_r5 = func_0x0c1debbc();
    func_0x0c1e3e08(unaff_r5,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c2eee14(unaff_r5,0x200ba28c,0xff,0);
    uVar2 = func_0x0c2272a0(*(int *)(unaff_r11 + 0xc) + 5);
    func_0x0c1c303a(unaff_r5,uVar2,0);
    func_0x0c2272b8(unaff_r5,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c1c2eca(unaff_r5,0x120,0);
    func_0x0c1bc8b8(unaff_r5);
  }
  if (unaff_r11[0x10] == 0) goto LAB_0c43be18;
  uVar2 = func_0x0c1bf09c();
  func_0x0c1f0074(uVar2,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1baf58(uVar2,0x138,0x18);
  func_0x0c1bbaba(uVar2,0x10);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  func_0x0c1bc8b8(uVar2,unaff_r5,0xe,0);
  uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  unaff_d8 = CONCAT44(uVar3,0xffffffff);
  if (unaff_r11[0x13] == 0) {
    if (*(char *)(*(int *)(unaff_r11 + 0xc) + 4) != '\0') {
      pbVar4 = (byte *)(*(int *)(unaff_r11 + 0xc) + 5);
      goto LAB_0c43bc5c;
    }
  }
  else {
    pbVar4 = unaff_r11 + 0x14;
LAB_0c43bc5c:
    uVar5 = func_0x0c2272a0(pbVar4);
    unaff_d8 = CONCAT44(uVar3,uVar5);
  }
  *(uint *)(unaff_r7 + 4) = (uint)unaff_r11[0x12];
  uVar3 = (undefined4)unaff_d8;
  if (unaff_r11[0x11] == 2) {
    iVar1 = **(int **)(unaff_r11 + 4);
    if (iVar1 != 0) {
      uVar5 = func_0x0c434888(0x2c6a019b);
      iVar1 = func_0x0c066608(iVar1,0x2c6a019b,uVar5);
      if (iVar1 == 0) {
        uVar3 = 0xff0d84ff;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar1 == 0) {
        uVar5 = 100;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
    }
    uVar5 = func_0x0c3c8430(uVar2);
    func_0x0c1baf58(uVar5,0x86,0x14);
    func_0x0c1dbc78(uVar5,0,100);
    func_0x0c1dbc38(uVar5,0);
    func_0x0c1c2f3a(uVar5,0xff222222,0);
    func_0x0c1c2f4a(uVar5,0xff,0);
    uVar3 = (undefined4)unaff_d8;
    func_0x0c1c2f3a(uVar5,uVar3,0x20000);
    func_0x0c1c309a(uVar5,10,0);
    func_0x0c1c309a(uVar5,10,0x20000);
    func_0x0c1bafe2(uVar5,7,0);
    uVar6 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar6,0x2c76f5da);
    func_0x0c44f130(uVar6,0xff);
    func_0x0c44f140(uVar6,0xff222222);
    func_0x0c1bc8b8(uVar6,uVar5,0x14,6);
    uVar7 = func_0x0c3c8430(uVar2);
    func_0x0c1baf58(uVar7,100,0x14);
    func_0x0c1dbc78(uVar7,0,100);
    func_0x0c1dbc38(uVar7,0,0);
    func_0x0c1c2f3a(uVar7,0xff222222,0);
    func_0x0c1c2f4a(uVar7,0xff,0);
    func_0x0c1c2f3a(uVar7,uVar3,0x20000);
    func_0x0c1c309a(uVar7,10,0);
    func_0x0c1c309a(uVar7,10,0x20000);
    func_0x0c1bc8b8(uVar7,uVar6,0x14,6);
    uVar2 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar2,0x2c76f602);
    func_0x0c44f130(uVar2,0xff);
    func_0x0c44f140(uVar2,0xff222222);
    func_0x0c1bc8b8(uVar2,uVar7,0x14,6);
    if (*(int *)(unaff_r7 + 4) < 0x32) {
      func_0x0c1dbc38(uVar5,*(int *)(unaff_r7 + 4) << 1,0);
      func_0x0c1e17d8(uVar6,0x2c76f602);
    }
    else {
      if (*(int *)(unaff_r7 + 4) == 0x32) {
        func_0x0c1dbc38(uVar5,100,0);
        uVar5 = 0x2c76f62b;
      }
      else {
        if (99 < *(int *)(unaff_r7 + 4)) {
          if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
          func_0x0c1dbc38(uVar5,100,0);
          func_0x0c1dbc38(uVar7,*(undefined4 *)(unaff_r7 + 4),0);
          func_0x0c1e17d8(uVar6,0x2c76f5da);
          func_0x0c44f140(uVar6,uVar3);
          func_0x0c1e17d8(uVar2,0x2c76f62b);
          goto LAB_0c43bee2;
        }
        func_0x0c1dbc38(uVar5,100,0);
        func_0x0c1dbc38(uVar7,(*(int *)(unaff_r7 + 4) + -0x32) * 2,0);
        uVar5 = 0x2c76f5da;
      }
      func_0x0c1e17d8(uVar6,uVar5);
      func_0x0c44f140(uVar6,uVar3);
    }
    func_0x0c1e17d8(uVar2,0x2c76f602);
  }
  else {
    if (unaff_r11[0x11] != 1) goto LAB_0c43be18;
    uVar5 = func_0x0c3c8430(uVar2);
    func_0x0c1baf58(uVar5,0x17a,0x14);
    func_0x0c1dbc78(uVar5,0,100);
    func_0x0c1dbc38(uVar5,0);
    func_0x0c1c2f3a(uVar5,0xff222222,0);
    func_0x0c1c2f4a(uVar5,0xff,0);
    func_0x0c1c2f3a(uVar5,uVar3,0x20000);
    func_0x0c1bafe2(uVar5,7,0);
    uVar2 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar2,0x2c76f602);
    func_0x0c44f130(uVar2,0xff);
    func_0x0c44f140(uVar2,0xff222222);
    func_0x0c1bc8b8(uVar2,uVar5,0x14,7);
    if (*(int *)(unaff_r7 + 4) < 100) {
      func_0x0c1dbc38(uVar5,*(int *)(unaff_r7 + 4),0);
      func_0x0c1e17d8(uVar2,0x2c76f602);
      uVar3 = 0xff222222;
    }
    else {
      if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
      func_0x0c1dbc38(uVar5,100,0);
      func_0x0c1e17d8(uVar2,0x2c76f62b);
    }
LAB_0c43bee2:
    func_0x0c44f140(uVar2,uVar3);
  }
LAB_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44((int)((ulonglong)unaff_d8 >> 0x20),1);
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar2 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar2);
  return;
}


