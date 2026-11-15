//  @ 0xc43bafc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bafc(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r7;
  int unaff_r9;
  undefined4 uVar8;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  func_0x0c1bafe2();
  uVar1 = func_0x0c1debbc();
  uVar8 = 0xffffffff;
  if ((int)((uint)*unaff_r11 << 0x1f) < 0) {
    piVar2 = *(int **)(unaff_r11 + 8);
    iVar3 = *piVar2;
    if (*piVar2 != 0) goto LAB_0c43bb2e;
    piVar2 = *(int **)(unaff_r11 + 0xc);
    iVar3 = *piVar2;
    if (*piVar2 != 0) goto LAB_0c43bb2e;
  }
  else {
    piVar2 = *(int **)(unaff_r11 + 4);
    iVar3 = *piVar2;
LAB_0c43bb2e:
    unaff_r9 = iVar3;
    if ((char)piVar2[1] != '\0') {
      uVar8 = func_0x0c2272a0((int)piVar2 + 5);
    }
  }
  func_0x0c1e3e08(uVar1,unaff_r9);
  func_0x0c1c303a(uVar1,uVar8,0);
  func_0x0c2eee14(uVar1,0x200c90b8,0xff,0);
  func_0x0c2272b8(uVar1,unaff_r9);
  func_0x0c1c2eca(uVar1,0x120,0);
  func_0x0c1bc8b8(uVar1);
  if (1 < *unaff_r11 - 3) {
    func_0x0c1bc8b8();
    goto LAB_0c43be18;
  }
  iVar3 = func_0x0c434888(**(undefined4 **)(unaff_r11 + 0xc));
  uVar8 = uVar1;
  if (iVar3 != 0) {
    uVar8 = func_0x0c1debbc();
    func_0x0c1e3e08(uVar8,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c2eee14(uVar8,0x200ba28c,0xff,0);
    uVar4 = func_0x0c2272a0(*(int *)(unaff_r11 + 0xc) + 5);
    func_0x0c1c303a(uVar8,uVar4,0);
    func_0x0c2272b8(uVar8,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c1c2eca(uVar8,0x120,0);
    func_0x0c1bc8b8(uVar8,uVar1,0xe,0);
  }
  if (unaff_r11[0x10] == 0) goto LAB_0c43be18;
  uVar1 = func_0x0c1bf09c();
  func_0x0c1f0074(uVar1,0);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c1baf58(uVar1,0x138,0x18);
  func_0x0c1bbaba(uVar1,0x10);
  uVar4 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar1,uVar4,0);
  func_0x0c1bc8b8(uVar1,uVar8,0xe,0);
  uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  unaff_d8 = CONCAT44(uVar8,0xffffffff);
  if (unaff_r11[0x13] == 0) {
    if (*(char *)(*(int *)(unaff_r11 + 0xc) + 4) != '\0') {
      pbVar5 = (byte *)(*(int *)(unaff_r11 + 0xc) + 5);
      goto LAB_0c43bc5c;
    }
  }
  else {
    pbVar5 = unaff_r11 + 0x14;
LAB_0c43bc5c:
    uVar4 = func_0x0c2272a0(pbVar5);
    unaff_d8 = CONCAT44(uVar8,uVar4);
  }
  *(uint *)(unaff_r7 + 4) = (uint)unaff_r11[0x12];
  uVar8 = (undefined4)unaff_d8;
  if (unaff_r11[0x11] == 2) {
    iVar3 = **(int **)(unaff_r11 + 4);
    if (iVar3 != 0) {
      uVar4 = func_0x0c434888(0x2c6a019b);
      iVar3 = func_0x0c066608(iVar3,0x2c6a019b,uVar4);
      if (iVar3 == 0) {
        uVar8 = 0xff0d84ff;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar3 == 0) {
        uVar4 = 100;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
    }
    uVar4 = func_0x0c3c8430(uVar1);
    func_0x0c1baf58(uVar4,0x86,0x14);
    func_0x0c1dbc78(uVar4,0,100);
    func_0x0c1dbc38(uVar4,0);
    func_0x0c1c2f3a(uVar4,0xff222222,0);
    func_0x0c1c2f4a(uVar4,0xff,0);
    uVar8 = (undefined4)unaff_d8;
    func_0x0c1c2f3a(uVar4,uVar8,0x20000);
    func_0x0c1c309a(uVar4,10,0);
    func_0x0c1c309a(uVar4,10,0x20000);
    func_0x0c1bafe2(uVar4,7,0);
    uVar6 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar6,0x2c76f5da);
    func_0x0c44f130(uVar6,0xff);
    func_0x0c44f140(uVar6,0xff222222);
    func_0x0c1bc8b8(uVar6,uVar4,0x14,6);
    uVar7 = func_0x0c3c8430(uVar1);
    func_0x0c1baf58(uVar7,100,0x14);
    func_0x0c1dbc78(uVar7,0,100);
    func_0x0c1dbc38(uVar7,0,0);
    func_0x0c1c2f3a(uVar7,0xff222222,0);
    func_0x0c1c2f4a(uVar7,0xff,0);
    func_0x0c1c2f3a(uVar7,uVar8,0x20000);
    func_0x0c1c309a(uVar7,10,0);
    func_0x0c1c309a(uVar7,10,0x20000);
    func_0x0c1bc8b8(uVar7,uVar6,0x14,6);
    uVar1 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar1,0x2c76f602);
    func_0x0c44f130(uVar1,0xff);
    func_0x0c44f140(uVar1,0xff222222);
    func_0x0c1bc8b8(uVar1,uVar7,0x14,6);
    if (*(int *)(unaff_r7 + 4) < 0x32) {
      func_0x0c1dbc38(uVar4,*(int *)(unaff_r7 + 4) << 1,0);
      func_0x0c1e17d8(uVar6,0x2c76f602);
    }
    else {
      if (*(int *)(unaff_r7 + 4) == 0x32) {
        func_0x0c1dbc38(uVar4,100,0);
        uVar4 = 0x2c76f62b;
      }
      else {
        if (99 < *(int *)(unaff_r7 + 4)) {
          if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
          func_0x0c1dbc38(uVar4,100,0);
          func_0x0c1dbc38(uVar7,*(undefined4 *)(unaff_r7 + 4),0);
          func_0x0c1e17d8(uVar6,0x2c76f5da);
          func_0x0c44f140(uVar6,uVar8);
          func_0x0c1e17d8(uVar1,0x2c76f62b);
          goto LAB_0c43bee2;
        }
        func_0x0c1dbc38(uVar4,100,0);
        func_0x0c1dbc38(uVar7,(*(int *)(unaff_r7 + 4) + -0x32) * 2,0);
        uVar4 = 0x2c76f5da;
      }
      func_0x0c1e17d8(uVar6,uVar4);
      func_0x0c44f140(uVar6,uVar8);
    }
    func_0x0c1e17d8(uVar1,0x2c76f602);
  }
  else {
    if (unaff_r11[0x11] != 1) goto LAB_0c43be18;
    uVar4 = func_0x0c3c8430(uVar1);
    func_0x0c1baf58(uVar4,0x17a,0x14);
    func_0x0c1dbc78(uVar4,0,100);
    func_0x0c1dbc38(uVar4,0);
    func_0x0c1c2f3a(uVar4,0xff222222,0);
    func_0x0c1c2f4a(uVar4,0xff,0);
    func_0x0c1c2f3a(uVar4,uVar8,0x20000);
    func_0x0c1bafe2(uVar4,7,0);
    uVar1 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar1,0x2c76f602);
    func_0x0c44f130(uVar1,0xff);
    func_0x0c44f140(uVar1,0xff222222);
    func_0x0c1bc8b8(uVar1,uVar4,0x14,7);
    if (*(int *)(unaff_r7 + 4) < 100) {
      func_0x0c1dbc38(uVar4,*(int *)(unaff_r7 + 4),0);
      func_0x0c1e17d8(uVar1,0x2c76f602);
      uVar8 = 0xff222222;
    }
    else {
      if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
      func_0x0c1dbc38(uVar4,100,0);
      func_0x0c1e17d8(uVar1,0x2c76f62b);
    }
LAB_0c43bee2:
    func_0x0c44f140(uVar1,uVar8);
  }
LAB_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44((int)((ulonglong)unaff_d8 >> 0x20),1);
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar1 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar1);
  return;
}


